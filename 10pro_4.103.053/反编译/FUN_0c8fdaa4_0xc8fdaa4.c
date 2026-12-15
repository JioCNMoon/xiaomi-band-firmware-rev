// FUN_0c8fdaa4 @ 0xc8fdaa4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fdaa4(int *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  char cVar4;
  
  cVar4 = SBORROW4(param_2,param_4);
  if (param_4 < param_2) {
    *param_1 = param_2 - 10000;
    uVar2 = FUN_0ca6c144(0,0x20119188,0xc8fda99,0,100000);
    return uVar2;
  }
  FUN_0c9251d4(1);
  uVar2 = 0x2cbbc434;
  iVar3 = FUN_0ca3dfe4(0x2ccd62cc,0x4f9);
  *(short *)(unaff_r4 + 0xd) = (short)iVar3;
  if (cVar4 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r4 = uVar2;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  *(undefined4 **)(iVar3 + 0x2c) = unaff_r4;
  iVar3 = norflash_calib_seq_pattern_valid_4(0x11);
  if (iVar3 == 0) {
    return 0;
  }
  if (iRam201191e0 != 0) {
    return 0;
  }
  iRam201191b8 = iRam201191b8 + 1;
  iRam201191e0 = 1;
  uVar2 = *(undefined4 *)(iRam201191a4 + 0x144);
  iVar3 = iRam201191a4;
  do {
    iVar3 = FUN_0ca2a76c(uVar2,0x2ccef414,1,iVar3,param_4);
    if (iVar3 != -1) {
      if (iVar3 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar1 = (int *)FUN_0ca40254();
    iVar3 = *piVar1;
  } while (iVar3 == 4);
  while ((piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb &&
         (piVar1 = (int *)FUN_0ca40254(), *piVar1 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam201191b8 = iRam201191b8 + -1;
  return 0;
}


