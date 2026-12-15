// contactless @ 0xc802f2b  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void contactless(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  int *unaff_r4;
  undefined4 uVar5;
  int unaff_r7;
  
  func_0x0c5963e8(*(undefined4 *)(param_3 + 0x18),_DAT_0c802f88);
  iVar3 = *unaff_r4;
  bVar4 = *(char *)(iVar3 + 0xe2) - 1;
  *(byte *)(iVar3 + 0xe2) = bVar4;
  *(undefined1 *)(iVar3 + (uint)bVar4 + 0xbc) = 0;
  func_0x0c8002b4();
  if (*(char *)(*unaff_r4 + 0xe2) != '\0') {
    return;
  }
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x24),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x20),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x1c),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x18),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x14),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 0x10),1);
  func_0x0c5964b8(*(undefined4 *)(*unaff_r4 + 0xc),1);
  func_0x0c596cf0(*(undefined4 *)(*unaff_r4 + 8),1);
  uVar1 = (**(code **)(*(int *)(_DAT_0c802f70 + 0x1c) + 0xb4))(_DAT_0c802f78,_DAT_0c802f74,0);
  uVar2 = func_0x0c1ff808(uVar1,_DAT_0c802f7c);
  iVar3 = func_0x0c200264();
  *(undefined4 *)(unaff_r7 + 4) = *_DAT_0c802f80;
  if (iVar3 == 0) {
    func_0x0c1feff0(uVar1);
  }
  else {
    iVar3 = func_0x0c200248(uVar2);
    func_0x0c1feff0(uVar1);
    if (iVar3 != 0) {
      uVar1 = *_DAT_0c802fac;
      goto LAB_0c802dee;
    }
  }
  uVar1 = _DAT_0c802f84;
LAB_0c802dee:
  uVar1 = func_0x0ca41974(uVar1);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x28) = uVar1;
  uVar5 = *(undefined4 *)(iVar3 + 0xc);
  uVar2 = func_0x0ca41974();
  func_0x0c595c20(uVar5,uVar2);
  *(undefined2 *)(unaff_r7 + 0xc) = 0xaaaa;
  *(undefined1 *)(unaff_r7 + 0xe) = 0xaa;
  iVar3 = func_0x0c597140(uVar1,*(undefined4 *)(unaff_r7 + 4));
  if (iVar3 == 0) {
    *(undefined2 *)(unaff_r7 + 0xc) = 0x2424;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xf2;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5966a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5966a4)(*(undefined4 *)(*unaff_r4 + 0xc),*(undefined4 *)(unaff_r7 + 0xc),0);
  return;
}


