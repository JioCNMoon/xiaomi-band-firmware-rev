// FUN_0c550968 @ 0xc550968  (thumb)

void FUN_0c550968(void)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r10;
  
  func_0x0c4c8d60();
  uVar4 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar4,0x2010d00c,0xff);
  FUN_0c543ccc(uVar4,(int)sRam2011ae40,(int)sRam2011ae42);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x18),0);
  uVar1 = func_0x0c4c7ff0(uVar4);
  *(uint *)(unaff_r7 + 8) = (uint)uVar1;
  uVar2 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar2,0x2010d00c,0xff,0);
  func_0x0c4c8d60(uVar2,0x2cbbd668,(int)sRam2011ae46);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x1c),0);
  uVar1 = func_0x0c4c7ff0(uVar2);
  uVar6 = 0x14b;
  if (unaff_r5 < 3) {
    uVar6 = 0x140;
  }
  if (unaff_r5 < 3) {
    iVar8 = 0x10;
  }
  else {
    iVar8 = 5;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar6;
  iVar3 = func_0x0c4c7ff0(uVar2);
  func_0x0c4c9188(uVar2,1,*(int *)(unaff_r7 + 4) - iVar3,0x1b);
  uVar6 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar6,0x2cbd3144);
  func_0x0c4c8ef0(uVar6,uVar2,0x11,0xfffffffc);
  iVar7 = *(int *)(unaff_r7 + 0xc);
  iVar5 = *(int *)(unaff_r7 + 8);
  iVar3 = func_0x0c4c7ff0();
  if ((int)(0x150 - (iVar8 + (uint)uVar1 + iVar5 + iVar7 + 0x22 & 0xffff)) < iVar3) {
    func_0x0c4c8420();
    func_0x0c4c8bf8();
  }
  else {
    func_0x0c4c7ff0();
    func_0x0c4c8420();
  }
  func_0x0c4c8090();
  func_0x0c4c9188();
  iVar8 = func_0x0c4c8100();
  func_0x0c4c9188(uVar4,1,iVar8 + 1 + unaff_r10,0x1b);
  return;
}


