// FUN_0c2e9984 @ 0xc2e9984  (thumb)

void FUN_0c2e9984(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 < 0) {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      uVar1 = FUN_0c21e1b4(param_2);
      FUN_0c130d20(3,0x2cb5294c,0x2ccfe6e4,uVar1);
    }
  }
  else {
    iVar2 = *param_1;
    *(undefined1 *)(iVar2 + 0x24c) = 0;
    iVar3 = *param_1;
    iVar4 = *(int *)(iVar3 + 0x250);
    if (iVar4 == 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb52970,0x2ccfe6c8);
      }
    }
    else {
      iVar2 = FUN_0c22178c(param_1[1],iVar3,0,iVar2,param_4);
      if (iVar2 == 0) {
        *(byte *)(iVar3 + 0x24d) = *(byte *)(iVar3 + 0x24d) | 1;
        iVar2 = FUN_0c220838(param_1,iVar3);
        if (iVar2 == 0) {
          if (*(code **)(iVar4 + 0x30) != (code *)0x0) {
            (**(code **)(iVar4 + 0x30))(iVar3,param_2,*(undefined4 *)(iVar4 + 0x34));
          }
          *(undefined4 *)(iVar3 + 0x250) = 0;
          aod_alarm_cb(iVar4);
        }
        else {
          iVar3 = FUN_0c3042a4(3);
          if (iVar3 != 0) {
            uVar1 = FUN_0c21e1b4(iVar2);
            FUN_0c130d20(3,0x2cb529b4,0x2ccfe6c8,uVar1);
          }
        }
      }
      else {
        iVar3 = FUN_0c3042a4(3);
        if (iVar3 != 0) {
          uVar1 = FUN_0c21e1b4(iVar2);
          FUN_0c130d20(3,0x2cb5298c,0x2ccfe6c8,uVar1);
        }
      }
    }
  }
  return;
}


