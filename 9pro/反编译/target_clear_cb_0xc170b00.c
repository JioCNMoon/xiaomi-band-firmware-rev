// target_clear_cb @ 0xc170b00  (thumb)

undefined4
target_clear_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  uint *puVar3;
  undefined4 *unaff_r7;
  int unaff_r11;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_4,param_3);
  while (iVar2 = FUN_0c4865a8(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20)),
        puVar3 = unaff_r6, iVar2 != 0) {
    while( true ) {
      iVar2 = FUN_0c14e608(unaff_r7 + 2,unaff_r4);
      if (iVar2 != 0) goto LAB_0c170aac;
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r11 <= unaff_r5) {
        uVar1 = FUN_0c14efb0(unaff_r7 + 2);
        return uVar1;
      }
      unaff_r6 = puVar3 + 2;
      unaff_r4 = *unaff_r6;
      if (puVar3[3] != 0) break;
      puVar3 = unaff_r6;
      if (0x10ffff < unaff_r4) goto LAB_0c170aa4;
    }
    iVar2 = FUN_0c153df4();
    if (iVar2 != 0) goto LAB_0c170aac;
    param_1 = *unaff_r7;
    param_2 = unaff_r7[1];
    iVar2 = FUN_0c4865bc(param_1,param_2,0,0);
    if ((iVar2 != 0) || (iVar2 = FUN_0c4865f8(param_1,param_2,0,0x4130ffff), iVar2 != 0)) break;
    unaff_r4 = FUN_0c486638(param_1,param_2);
    uVar4 = FUN_0c486004();
  }
LAB_0c170aa4:
  FUN_0c14d9ea();
LAB_0c170aac:
  FUN_0c14b038(unaff_r7 + 2);
  return 0;
}


