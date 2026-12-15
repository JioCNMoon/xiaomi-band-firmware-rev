// FUN_0c8fdb04 @ 0xc8fdb04  (thumb)

undefined4 FUN_0c8fdb04(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  
  iVar2 = norflash_calib_seq_pattern_valid_4();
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
    iVar2 = FUN_0ca2a76c(uVar3,0x2ccef414,1,iVar2,in_r3);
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


