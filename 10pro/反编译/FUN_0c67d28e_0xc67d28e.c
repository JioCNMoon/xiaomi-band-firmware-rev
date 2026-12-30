// FUN_0c67d28e @ 0xc67d28e  (thumb)

void FUN_0c67d28e(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uStack_a8;
  int iStack_a4;
  uint uStack_a0;
  int iStack_9c;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_68 [68];
  
  *param_2 = param_4;
  iRam20128efc = screen_init(0x40001);
  if (iRam20128efc == 0) {
    return;
  }
  iVar1 = FUN_0c141fe0(1,&uStack_a0);
  if (iVar1 == 0) {
    uStack_7c = 1;
    iVar1 = 0;
    uStack_80 = param_1;
    while (iVar3 = FUN_0c141fe0(1,&uStack_90), iVar2 = iRam20128efc, iVar3 == 0) {
      if (((int)(uint)(uStack_90 - uStack_a0 < 0x15) <=
           (int)((iStack_8c - iStack_9c) - (uint)(uStack_90 < uStack_a0))) || (0x3ffff < iVar1)) {
        iVar3 = FUN_0c13083c(iRam20128efc,0x2cc1e5d4);
        if (iVar3 == 0) goto LAB_0c67d396;
        goto LAB_0c67d336;
      }
      iVar2 = FUN_0c110d1c(&uStack_80,1,3000);
      if (iVar2 < 0) break;
      if (iStack_78 << 0x1f < 0) {
        iVar2 = 0x40000 - iVar1;
        if (0xfff < iVar2) {
          iVar2 = 0x1000;
        }
        iVar2 = FUN_0c11129c(param_1,iRam20128efc + iVar1,iVar2);
        if (0 < iVar2) {
          iVar1 = iVar1 + iVar2;
        }
      }
    }
  }
  iVar1 = *param_2;
  goto LAB_0c67d306;
  while (hostname(auStack_68), iVar3 != 8) {
LAB_0c67d336:
    iVar3 = FUN_0c67d130(0x2cb60edc,0x2cbd4e4c,auStack_68,0x40,&uStack_a8,8);
    if (iVar3 < 8) break;
  }
  FUN_0c12a8bc(auStack_68,0x40,0x2cc1e5e8,0x2cb60edc,uStack_a8 + 1,iStack_a4 + (uint)(0xfffffffe < uStack_a8))
  ;
  iVar3 = FUN_0c110a98(auStack_68,0x616,0x1a4);
  if (-1 < iVar3) {
    iVar2 = FUN_0c112640(iVar3,iVar2,iVar1);
    if (iVar1 == iVar2) {
      FUN_0c112a7c(iVar3);
      FUN_0c0f9e48(iVar3);
    }
    else {
      FUN_0c0f9e48();
    }
  }
LAB_0c67d396:
  *param_2 = iVar1;
LAB_0c67d306:
  if (iVar1 == 0) {
    aod_alarm_cb(iRam20128efc);
    iRam20128efc = 0;
  }
  return;
}


