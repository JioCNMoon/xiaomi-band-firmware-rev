// FUN_0c8f4a24 @ 0xc8f4a24  (thumb)

undefined4 FUN_0c8f4a24(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint auStack_20 [2];
  undefined4 uStack_18;
  
  uVar3 = FUN_0c9005fc(auStack_20,0xd);
  uVar4 = (auStack_20[0] << 0xb) >> 0x1f;
  if (bRam2011898d == uVar4) {
    return uVar3;
  }
  FUN_0ca4ef40(6,0,0x2ccd3a18,0x2ccd3170,0x2ce03ca4,0x2ccd3438,uVar4);
  bRam2011898d = (byte)((auStack_20[0] << 0xb) >> 0x1f);
  if ((auStack_20[0] & 0x100000) == 0) {
    FUN_0c8f4948();
  }
  uRam2011898e = 1;
  uStack_18 = 0x2011898e;
  if (iRam20118988 != 0) {
    return 0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar3 = *(undefined4 *)(iRam2011894c + 0x144);
  do {
    iVar1 = FUN_0ca2a76c(uVar3,0x2ccef414,1);
    if (iVar1 != -1) {
      if (iVar1 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
         (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return 0;
}


