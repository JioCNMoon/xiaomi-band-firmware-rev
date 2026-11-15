//  @ 0xc2ce95c  (thumb)

void FUN_0c2ce95c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r7;
  int *unaff_r9;
  
  if (*unaff_r9 == 0) {
    return;
  }
  func_0x0c1c2cf2();
  func_0x0c1bc880(*unaff_r9);
  uVar2 = func_0x0c1bf09c(*unaff_r9);
  func_0x0c2f3a00();
  func_0x0c1baf58(uVar2,0x150,0x174);
  func_0x0c1bbaba(uVar2,0x10);
  func_0x0c1bafe2(uVar2,2,0,8);
  iVar3 = FUN_0c2cd078(uRam200d0290,uRam200d01b4);
  uVar4 = func_0x0c1bf09c(uVar2);
  func_0x0c1ba638();
  func_0x0c1baf58(uVar4,0x27d1);
  func_0x0c1bbaba(uVar4,0x10);
  iVar5 = func_0x0c1debbc(uVar4);
  func_0x0c2eee14(iVar5,0x200ba28c,0xff,0);
  uVar6 = func_0x0c1c13ec();
  func_0x0c1c303a(iVar5,uVar6,0);
  func_0x0c1baf58(iVar5,0x130,0x27d1);
  func_0x0c1c308a(iVar5,2,0);
  func_0x0c1e44d8(iVar5,0);
  *(undefined4 *)(unaff_r7 + 8) = 0;
  func_0x0c4349c0(unaff_r7 + 0xc,0,0x92);
  func_0x0c4349c0(unaff_r7 + 8,0,0x96);
  func_0x0c06b0e8(6,0x2c6ddfe1,0x2c6e4987,0x2c6e0e4e);
  uVar8 = (uint)bRam200d020f;
  *(uint *)(unaff_r7 + 4) = uVar8;
  if (uVar8 == 0) {
    uVar6 = *(undefined4 *)(iVar3 + 0x18);
    if ((*(char *)(iVar3 + 0x1c) != '\0') && (*(char *)(iVar3 + 0x1d) != '\0')) {
      func_0x0c068350(unaff_r7 + 8,0x96,0x2c76bb12,uVar6);
      iVar7 = func_0x0c434888(unaff_r7 + 8);
      *(char *)(iVar7 + unaff_r7 + 8) = (char)*(undefined4 *)(unaff_r7 + 4);
      goto LAB_0c2cea92;
    }
  }
  else {
    iVar7 = iRam200d02bc * 0xc + *(int *)(iVar3 + 0x34);
    uVar6 = *(undefined4 *)(iVar7 + 4);
    if ((*(char *)(iVar7 + 8) != '\0') && (*(char *)(iVar7 + 9) != '\0')) {
      func_0x0c068350(unaff_r7 + 8,0x96,0x2c76bb12,uVar6);
      iVar7 = func_0x0c434888(unaff_r7 + 8);
      *(undefined1 *)(iVar7 + unaff_r7 + 8) = 0;
      goto LAB_0c2cea92;
    }
  }
  func_0x0c068350(unaff_r7 + 8,0x96,0x2c64bb12,uVar6);
LAB_0c2cea92:
  func_0x0c1e3e08(iVar5,unaff_r7 + 8);
  func_0x0c1bafe2(iVar5,2,0);
  if (*(char *)(iVar3 + 0x14) != '\x0f') {
    func_0x0c46abd8(uVar4,iVar5,iVar3);
  }
  func_0x0c1efff6(uVar4);
  func_0x0c1bc880(iVar5);
  if (0x174 < (short)((*(short *)(iVar5 + 0x1a) + 1) - *(short *)(iVar5 + 0x16))) {
    func_0x0c1bba44(uVar2,0x10);
    func_0x0c1bafe2(uVar4,2,0);
  }
  uVar2 = func_0x0c3bda64(*unaff_r9);
  func_0x0c1c2f3a(uVar2,0xff222222,0);
  func_0x0c1baf58(uVar2,0x144,0x50);
  if (bRam200d020f == 0) {
    cVar1 = *(char *)(iVar3 + 0x21);
  }
  else {
    cVar1 = *(char *)(iRam200d02bc * 0xc + *(int *)(iVar3 + 0x34) + 1);
  }
  if (cVar1 == '\x01') {
    uVar4 = 0x2c6de002;
  }
  else {
    uVar4 = 0x2c6de000;
  }
  uVar4 = func_0x0c0645e0(uVar4);
  func_0x0c3bdb78(uVar2,uVar4);
  uVar4 = func_0x0c3bda80(uVar2);
  uVar6 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar6,0);
  func_0x0c1c303a(uVar4,0xff277af7,0);
  func_0x0c1c1158(uVar2,&UNK_0c354635,7,0);
  func_0x0c1bafe2(uVar2,5,0,0xfffffffc);
  return;
}


