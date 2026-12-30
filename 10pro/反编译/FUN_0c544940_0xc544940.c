// FUN_0c544940 @ 0xc544940  (thumb)

undefined4 FUN_0c544940(void)

{
  short sVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  float fVar3;
  undefined8 uVar4;
  
  sVar1 = FUN_0c67e40c();
  *unaff_r8 = (int)sVar1;
  if (*(short *)(unaff_r5 + 0x17c) == 0) {
    iVar2 = (int)*(short *)(unaff_r5 + 0xca);
  }
  else {
    iVar2 = (int)*(short *)(unaff_r5 + 0x182);
    if ((int)*(short *)(unaff_r5 + 0x182) < (int)*(short *)(unaff_r5 + 0x184)) {
      iVar2 = (int)*(short *)(unaff_r5 + 0x184);
    }
  }
  if ((unaff_r6 == 0) || (*(char *)(unaff_r6 + 8) != '\0')) {
    fVar3 = ((float)(longlong)iVar2 * 9.0) / 5.0 + 32.0;
    uVar4 = FUN_0c67ddfc(fVar3);
    if (fVar3 == 0.0 || fVar3 < 0.0 != NAN(fVar3)) {
      FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      sVar1 = FUN_0c67e40c();
      iVar2 = (int)sVar1;
    }
    else {
      fusion_center_subscribe_all();
      sVar1 = FUN_0c67e40c();
      iVar2 = (int)sVar1;
    }
  }
  *unaff_r4 = iVar2;
  return 0;
}


