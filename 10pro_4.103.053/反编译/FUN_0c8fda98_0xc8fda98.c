// FUN_0c8fda98 @ 0xc8fda98  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fda98(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  char cVar5;
  
  if (uRam20119180 == 0xffffffff) {
    return 0x20119180;
  }
  uVar4 = 10000;
  cVar5 = SBORROW4(uRam20119180,10000);
  if (10000 < uRam20119180) {
    uRam20119180 = uRam20119180 - 10000;
    uVar4 = FUN_0ca6c144(0,0x20119188,0xc8fda99,0,100000);
    return uVar4;
  }
  FUN_0c9251d4(1);
  uVar3 = 0x2cbbc434;
  iVar2 = FUN_0ca3dfe4(0x2ccd62cc,0x4f9);
  *(short *)(unaff_r4 + 0xd) = (short)iVar2;
  if (cVar5 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_r4 = uVar3;
  unaff_r4[1] = unaff_r4;
  unaff_r4[2] = unaff_r5;
  *(undefined4 **)(iVar2 + 0x2c) = unaff_r4;
  iVar2 = norflash_calib_seq_pattern_valid_4(0x11);
  if (iVar2 == 0) {
    return 0;
  }
  if (iRam201191e0 != 0) {
    return 0;
  }
  iRam201191b8 = iRam201191b8 + 1;
  iRam201191e0 = 1;
  uVar3 = *(undefined4 *)(iRam201191a4 + 0x144);
  iVar2 = iRam201191a4;
  do {
    iVar2 = FUN_0ca2a76c(uVar3,0x2ccef414,1,iVar2,uVar4);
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
  iRam201191b8 = iRam201191b8 + -1;
  return 0;
}


