// FUN_0c636e54 @ 0xc636e54  (thumb)

undefined4 FUN_0c636e54(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  int iStack_30;
  undefined8 uStack_28;
  int iStack_20;
  
  uStack_3c = 0;
  uStack_44 = 0x7a;
  puStack_40 = &UNK_0c6f6185;
  iVar2 = 1000;
  uStack_48 = 2;
  uStack_38 = FUN_0c67e758(param_3,param_4,1000,0);
  iStack_30 = iVar2 * 1000;
  iStack_20 = iStack_30;
  uStack_28 = uStack_38;
  if (*param_1 == 0) {
    iVar2 = FUN_0c149a4c(0,&uStack_48,param_1);
    if (iVar2 == 0) {
      iVar2 = FUN_0c149c28(*param_1,0,&uStack_38);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cc0bf5c,0x2cd48cd4);
        goto LAB_0c636ea8;
      }
      FUN_0c130d20(3,0x2cc0bf34,0x2cd48cd4,iVar2);
    }
    else {
      FUN_0c130d20(3,0x2cc0bf0c,0x2cd48cd4,iVar2);
    }
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0c130d20(3,0x2cc0bee8,0x2cd48cd4);
LAB_0c636ea8:
    uVar1 = 0;
  }
  return uVar1;
}


