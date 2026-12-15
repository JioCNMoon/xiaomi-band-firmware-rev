// FUN_0cb23c30 @ 0xcb23c30  (thumb)

int FUN_0cb23c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5,int param_6,uint *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [16];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar2 = (param_5 & 0xfffffff0) + 0x10;
  if ((param_6 == 0) || (*param_7 < uVar2)) {
    iVar3 = -0x7e2ff3fc;
    *param_7 = uVar2;
  }
  else {
    uStack_74 = 0;
    iVar3 = FUN_0cb249ac(&uStack_74,0x110a,2);
    if (iVar3 == 0) {
      uVar1 = FUN_0cb2478c();
      iVar3 = FUN_0cb23f1c(uVar1,param_1,param_2,auStack_50);
      if (iVar3 == 0) {
        FUN_0cb257a0(auStack_50,0x10,&uStack_40);
        uStack_60 = uStack_40;
        uStack_5c = uStack_3c;
        uStack_58 = uStack_38;
        uStack_54 = uStack_34;
        uStack_70 = uStack_40;
        uStack_6c = uStack_3c;
        uStack_68 = uStack_38;
        uStack_64 = uStack_34;
        iVar3 = FUN_0cb24ac0(uStack_74,&uStack_60,0x10,&uStack_70,0x10,param_4,param_5,param_6,
                             param_7);
      }
      FUN_0cb255a6(&uStack_74);
    }
  }
  return iVar3;
}


