// FUN_0c446520 @ 0xc446520  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c446520(void)

{
  code *pcVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  uVar3 = FUN_0c9a7260();
  iVar4 = func_0x0c4c86e0(uVar3,0xffffffff);
  if (iVar4 != 0) {
    *(undefined2 *)(unaff_r7 + 6) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
    func_0x0c4c8a70(iVar4,unaff_r7[6]);
  }
  func_0x0c4c91b0(uVar3,0x10);
  uVar3 = FUN_0c9a7244();
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c83f8(uVar3,0xff,0);
  func_0x0c4c84c8(uVar3,0xc);
  func_0x0c4c89c0(uVar3,0);
  func_0x0c4c7c60(uVar3,0);
  func_0x0c4c80a0(uVar3,0);
  func_0x0c4c93c0(uVar3,0);
  uVar5 = func_0x0c4c8f30(uVar3);
  *unaff_r7 = uVar5;
  *(undefined4 *)(unaff_r9 + 0xc) = uVar5;
  func_0x0c4c8628(uVar5,0x130,0x2a);
  uVar6 = FUN_0c125c38(0x2cb96ed8);
  func_0x0c4c9490(uVar5,uVar6);
  uVar6 = Keyboard(_FUN_0c4466f8);
  func_0x0c4c8e78(uVar5,uVar6,0);
  func_0x0c4c9188(uVar5,2,0,10);
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0xaa;
  *(undefined2 *)(unaff_r7 + 3) = 0xaaaa;
  func_0x0c4c8a70(uVar5,unaff_r7[3],0);
  func_0x0c4c8830(uVar5,2,0);
  FUN_0c448114(uVar5);
  puVar9 = *(ushort **)(unaff_r9 + 0x10);
  if ((puVar9 == (ushort *)0x0) || (uVar2 = *puVar9, uVar2 == 0)) {
    return;
  }
  unaff_r7[1] = uVar3;
  iVar10 = 0;
  iVar4 = 0;
  do {
    if ((int)(uint)*puVar9 <= iVar10) break;
    iVar11 = *(int *)(puVar9 + 2) + iVar10 * 0x18;
    iVar7 = FUN_0c408514(unaff_r7[1]);
    FUN_0c408560(iVar7,0x2cb97100,*(undefined4 *)(iVar11 + 0x10),0);
    iVar8 = FUN_0c408ae0(iVar7);
    if (iVar8 != 0) {
      FUN_0c448114();
    }
    if (iVar4 == 0) {
      func_0x0c4c8ef0(iVar7,*unaff_r7,0xe,0);
      func_0x0c4c83f0(iVar7,&UNK_0c506051,7,iVar11);
    }
    else {
      func_0x0c4c8ef0(iVar7,iVar4,0xe,0);
      func_0x0c4c83f0(iVar7,&UNK_0c506051,7,iVar11);
    }
    if (iVar10 + 1U == (uint)uVar2) {
      return;
    }
    iVar10 = iVar10 + 1;
    puVar9 = *(ushort **)(unaff_r9 + 0x10);
    iVar4 = iVar7;
  } while (puVar9 != (ushort *)0x0);
  FUN_0c408514(unaff_r7[1]);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc4467ae);
  (*pcVar1)();
}


