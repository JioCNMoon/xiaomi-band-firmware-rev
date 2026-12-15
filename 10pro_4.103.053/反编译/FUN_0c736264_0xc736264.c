// FUN_0c736264 @ 0xc736264  (thumb)

uint FUN_0c736264(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  uint uVar5;
  
  if (bRam200eb410 != param_2) {
    uVar3 = 0x2ccd3170;
    uVar5 = param_2;
    FUN_0ca4ef40(6,0,0x2ccd43d0,0x2ccd3170,0x2ce03a9c,0x2ccd3438,param_2);
    iVar2 = FUN_0c8f3e80(param_2);
    if (-1 < iVar2) {
      bRam200eb410 = (byte)param_2;
      FUN_0c54c618(0x2ccd3b2c,(int)(char)bRam200eb410);
      if (param_2 == 0) {
        uVar3 = 0x2ccd3170;
        FUN_0ca4ef40(6,0,0x2ccd4420,0x2ccd3170,0x2ce03a9c,0x2ccd3438,uVar5);
        FUN_0c8f4948();
      }
      if (iRam20118988 != 0) {
        return 0;
      }
      iRam20118960 = iRam20118960 + 1;
      iRam20118988 = 1;
      uVar4 = *(undefined4 *)(iRam2011894c + 0x144);
      iVar2 = iRam2011894c;
      do {
        iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar2,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,
                             in_lr);
        if (iVar2 != -1) {
          if (iVar2 != 1) goto LAB_0c27ea96;
          goto LAB_0c27ea5e;
        }
        piVar1 = (int *)FUN_0ca40254();
        iVar2 = *piVar1;
      } while (iVar2 == 4);
      while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
             (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
        FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
      }
LAB_0c27ea5e:
      iRam20118960 = iRam20118960 + -1;
      return 0;
    }
    param_2 = FUN_0ca4ef40(3,0,0x2ccd43f4,0x2ccd3170,0x2ce03a9c,0x2ccd3438,uVar5);
  }
  return param_2;
}


