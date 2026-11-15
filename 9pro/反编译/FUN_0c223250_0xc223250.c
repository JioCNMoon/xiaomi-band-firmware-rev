//  @ 0xc223250  (thumb)

void FUN_0c223250(void)

{
  int iVar1;
  short sVar2;
  undefined4 in_r3;
  uint uVar3;
  int unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  char in_ZR;
  bool bVar4;
  
  if ((in_ZR == '\0') || (*unaff_r6 != '\0')) {
    func_0x0c1c2784(in_r3);
    if (unaff_r5 != 0) {
      func_0x0c1c2784();
    }
    FUN_0c223174();
    FUN_0c221ab4();
    *unaff_r8 = 0;
    *unaff_r6 = '\0';
  }
  else {
    func_0x0c1c2840();
    if (unaff_r5 != 0) {
      func_0x0c1c2840();
    }
    if (unaff_r9 != 0) {
      func_0x0c1c2840();
    }
  }
  iVar1 = iRam200cb4c0;
  func_0x0c1d8710(iRam200cb4c0,&UNK_0c29f687);
  uVar3 = *(uint *)(iVar1 + 0x880) & 0xfffeffff;
  bVar4 = uVar3 != 2;
  if (bVar4) {
    uVar3 = 0x49;
  }
  sVar2 = (short)uVar3;
  if (!bVar4) {
    sVar2 = 100;
  }
  sVar2 = *(short *)(iVar1 + 0x5a) * sVar2;
  *(byte *)(iVar1 + 0x88e) = *(byte *)(iVar1 + 0x88e) | 4;
  *(short *)(iVar1 + 0x88a) = sVar2;
  func_0x0c1d9218(unaff_r7 + 4);
  *(undefined **)(unaff_r7 + 0x14) = &UNK_0c29ebd5;
  *(undefined4 *)(unaff_r7 + 0x30) = 300;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(int *)(unaff_r7 + 0x24) = (int)sVar2;
  *(int *)(unaff_r7 + 0x28) = (int)sVar2;
  *(int *)(unaff_r7 + 4) = iVar1;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c29f687;
  func_0x0c1dbb58(unaff_r7 + 4);
  return;
}


