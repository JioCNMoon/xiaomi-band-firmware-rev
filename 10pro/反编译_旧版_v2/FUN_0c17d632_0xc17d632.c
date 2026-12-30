// FUN_0c17d632 @ 0xc17d632  (FUN_0c3a2658)

undefined4 FUN_0c17d632(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_2c = param_4;
  uStack_28 = param_4;
  uStack_24 = param_4;
  uStack_20 = param_4;
  uStack_1c = param_4;
  if (param_2 < 3) {
    if ((param_2 != 2) || (uStack_28 = FUN_0c12bcd8(param_3[1]), uStack_28 < 2)) {
      uStack_2c = 4;
      dnKcJnI(0xff05,&uStack_2c);
      uVar3 = uStack_24;
      uStack_2c = 6;
      dnKcJnI(0xff05,&uStack_2c);
      (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e474,uVar3,uStack_24);
      uVar1 = func_0x0c17e1a8(param_1,*param_3,0x2cb2e494,&UNK_0c23d575,*param_3);
      return uVar1;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb1e8,param_3[1]);
  }
  else if (param_2 < 5) {
    if ((param_2 != 4) || (uStack_28 = FUN_0c12bcd8(param_3[3]), uStack_28 < 2)) {
      uVar1 = param_3[1];
      iVar2 = func_0x0c4c9518(uVar1,0x2cb2e4a0);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = func_0x0c4c9518(uVar1,0x2cb2e4a8);
        uVar3 = 2;
        if (iVar2 != 0) {
          (**(code **)(param_1 + 0x1c))(param_1,0x2ccdb208,uVar1);
          return 0xffffffff;
        }
      }
      uVar1 = param_3[2];
      uStack_2c = uVar3;
      iVar2 = func_0x0c4c9518(uVar1,0x2ccb08a0);
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      else {
        iVar2 = func_0x0c4c9518(uVar1,0x2cb24f00);
        if (iVar2 == 0) {
          uVar4 = 1;
        }
        else {
          iVar2 = func_0x0c4c9518(uVar1,0x2cb24f08);
          if (iVar2 == 0) {
            uVar4 = 2;
          }
          else {
            iVar2 = func_0x0c4c9518(uVar1,0x2cbde740);
            uVar4 = 3;
            if (iVar2 != 0) {
              (**(code **)(param_1 + 0x1c))(param_1,0x2ccdb208,uVar1);
              return 0xffffffff;
            }
          }
        }
      }
      uStack_24 = uVar4;
      dnKcJnI(0xff05,&uStack_2c);
      return 0;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb1e8,param_3[3]);
  }
  else {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb190,*param_3);
  }
  return 0xffffffff;
}


