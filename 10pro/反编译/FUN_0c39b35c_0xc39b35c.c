// FUN_0c39b35c @ 0xc39b35c  (thumb)

void FUN_0c39b35c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  if (0 < *(int *)(param_1 + 0x180)) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_27 = 0;
    uStack_26 = 0;
    uStack_24 = 0;
    uStack_22 = 0;
    FUN_0c36f560();
    iVar1 = FUN_0c36f580();
    if (param_2 == 0) {
      uStack_30._1_3_ = (undefined3)(iVar1 + -0xe100);
      uStack_2c._1_3_ = (undefined3)(iVar1 + 0x7080);
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)((uint)(iVar1 + -0xe100) >> 0x18));
      uStack_28 = (undefined1)((uint)(iVar1 + 0x7080) >> 0x18);
      uStack_27 = (undefined1)param_3;
      uStack_26 = 0;
      uStack_24 = 0;
      uStack_22 = 0;
      FUN_0c130d20(6,0x2cb77b10,0x2cb777d8,param_3);
      FUN_0c110524(*(undefined4 *)(param_1 + 0x180),extraout_r1,0,0,0);
      iVar1 = 0xe;
    }
    else {
      if (param_3 == 3) {
        param_3 = FUN_0c31afe0(0x2cb77ac4,0);
        param_3 = param_3 & 0xff;
        FUN_0c130d20(6,0x2cb77ae8,0x2cb777d8,param_3);
      }
      uStack_30._1_3_ = (undefined3)(iVar1 + -0xe100);
      uStack_2c._1_3_ = (undefined3)(iVar1 + 0x7080);
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)((uint)(iVar1 + -0xe100) >> 0x18));
      uStack_28 = (undefined1)((uint)(iVar1 + 0x7080) >> 0x18);
      uStack_27 = (undefined1)param_3;
      uStack_26 = 0;
      uStack_24 = 0;
      uStack_22 = 0;
      FUN_0c130d20(6,0x2cb77b10,0x2cb777d8,param_3);
      FUN_0c110524(*(undefined4 *)(param_1 + 0x180),extraout_r1_00,0,0,0);
      iVar1 = 0x10;
    }
    iVar2 = FUN_0c36741c(param_1 + 0x17c,&uStack_30);
    if (iVar2 != iVar1) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb77afc,0x2cb777d8,*puVar3);
    }
    FUN_0c366bd4(param_1 + 0x17c);
    return;
  }
  FUN_0c130d20(3,0x2cb77aac,0x2cb777d8);
  return;
}


