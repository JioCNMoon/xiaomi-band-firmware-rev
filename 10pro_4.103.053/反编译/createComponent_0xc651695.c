// createComponent @ 0xc651695  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c651216) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 createComponent(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar5;
  int unaff_r7;
  int unaff_r9;
  uint uStack00000000;
  int iStack00000004;
  
  uStack00000000 = *(uint *)(unaff_r7 + 0x14);
  if (uStack00000000 < 0x11) {
    iStack00000004 = *(int *)(_LAB_0c651458 + *(int *)(unaff_r7 + 0x14) * 4);
  }
  else {
    iStack00000004 = _LAB_0c651444;
  }
  func_0x0ca4ef40(6,0,_LAB_0c65144c,_LAB_0c651448);
  uVar5 = (uint)(ushort)(*(short *)(unaff_r9 + 4) + 6);
  if (0x207 < uVar5) {
    func_0x0ca4ef40(3,0,_DAT_0c651974,_DAT_0c651970);
    return 2;
  }
  *(undefined1 *)(unaff_r9 + 6) = 1;
  uVar1 = func_0x0c64eae0(*(short *)(unaff_r9 + 4) + 3);
  *(undefined2 *)(unaff_r9 + 1) = uVar1;
  uVar1 = func_0x0c64eae0(*(undefined2 *)(unaff_r9 + 4));
  *(undefined2 *)(unaff_r9 + 4) = uVar1;
  if (unaff_r4 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c651a94,_DAT_0c651a90);
LAB_0c651a3e:
    uVar2 = 0xffffffff;
  }
  else {
    uVar3 = unaff_r5[1];
    uVar2 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    *(undefined2 *)(unaff_r7 + 0x24) = *(undefined2 *)(unaff_r5 + 2);
    puVar4 = (undefined4 *)unaff_r4[2];
    *puVar4 = uVar2;
    puVar4[1] = uVar3;
    uVar1 = *(undefined2 *)(unaff_r5 + 2);
    *(undefined1 *)((int)puVar4 + 10) = 1;
    *(undefined2 *)(puVar4 + 2) = uVar1;
    if (uVar5 != 0) {
      iStack00000004 = unaff_r7 + 0x1d;
      uStack00000000 = uVar5;
      uStack00000000 = func_0x0c65109c();
      if ((int)uStack00000000 < 1) {
        func_0x0ca4ef40(3,0,_DAT_0c651a98,_DAT_0c651a90);
        goto LAB_0c651a3e;
      }
    }
    uStack00000000 = *unaff_r4;
    uVar2 = (*(code *)unaff_r4[3])();
  }
  return uVar2;
}


