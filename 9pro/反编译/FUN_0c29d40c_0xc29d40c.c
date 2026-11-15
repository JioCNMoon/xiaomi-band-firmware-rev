//  @ 0xc29d40c  (thumb)

void FUN_0c29d40c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r6;
  
  uVar3 = *(undefined4 *)(unaff_r6 + 8);
  uVar4 = *(undefined4 *)(unaff_r6 + 0x18);
  func_0x0c06b0e8(6,0x2c6cce4b,0x2c6ccdd8,0x2c6cf717,uVar3,uVar4);
  iVar1 = FUN_0c29b60c();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *piRam200b9684;
  if (*piRam200b9684 == 0) {
    func_0x0c06b0e8(6,0x2c6c8f88,0x2c6ccdd8,0x2c6cf717,uVar3,uVar4);
    *piRam200b9684 = piRam200b9684[1];
    iRam200cefd8 = *piRam200b9684;
    iVar1 = iRam200cefd8;
    if (iRam200cefd8 == 0) {
      uVar2 = 0x2c6cce65;
      goto LAB_0c29d478;
    }
  }
  iRam200cefd8 = iVar1;
  func_0x0c06b0e8(6,0x2c6cce85,0x2c6ccdd8,0x2c6cf717,uVar3,uVar4);
  func_0x0c3b466c(0x210003,0,1);
  uVar2 = 0x2c6cce9b;
LAB_0c29d478:
  func_0x0c06b0e8(6,uVar2,0x2c6ccdd8,0x2c6cf717,uVar3,uVar4);
  return;
}


