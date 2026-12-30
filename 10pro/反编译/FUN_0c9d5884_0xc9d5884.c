// FUN_0c9d5884 @ 0xc9d5884  (thumb)

int FUN_0c9d5884(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  uint uStack_ac;
  undefined1 auStack_a8 [132];
  
  iVar6 = param_2 + 8;
  func_0x0ca00c08(auStack_a8,0,0x80);
  iVar1 = FUN_0c9b95f8(iVar6,auStack_a8,0x80);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2ccb481c,0x2cb8991c,0x2cdbf10c);
  }
  else {
    iVar1 = FUN_0c9d51ec(auStack_a8);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2ccb4848,0x2cb8991c,0x2cdbf10c);
    }
    else {
      iVar2 = ecdhFactor();
      iVar3 = FUN_0c9c763c(param_1,iVar6,iVar1,iVar2);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb4874,0x2cb8991c,0x2cdbf10c);
      }
      else {
        FUN_0c9c77dc(iVar3,param_3,param_4);
        if (param_3 < *(uint *)(param_2 + 0x9c)) {
          iVar4 = *(int *)(param_2 + 0xa0);
          if (iVar4 == 0) {
            param_3 = 0;
          }
          else if (-1 < (int)param_3) {
            iVar5 = param_3 * 0x41 + iVar4;
            do {
              if (*(char *)(iVar5 + 0x40) != '\0') {
                param_3 = param_3 - 1;
              }
              bVar7 = iVar5 != iVar4;
              iVar5 = iVar5 + -0x41;
            } while (bVar7);
          }
        }
        else {
          param_3 = 0;
        }
        uStack_ac = param_3;
        OPEN_SPORTS(iVar3,&uStack_ac);
        iVar4 = async_complete_screen_state_change(1,0x54);
        if (iVar4 != 0) {
          FUN_0c12a8bc(iVar4,0x40,0x2cb417c4,iVar6);
          *(int *)(iVar4 + 0x40) = param_2;
          *(undefined4 *)(iVar4 + 0x44) = param_1;
          *(int *)(iVar4 + 0x48) = iVar1;
          *(int *)(iVar4 + 0x4c) = iVar3;
          *(int *)(iVar4 + 0x50) = iVar2;
          return iVar4;
        }
        FUN_0c130d20(3,0x2ccb2568,0x2cb8991c,0x2cdbf10c);
        FUN_0c9c77b8(iVar3);
      }
      FUN_0c9d5274(iVar1);
      if (iVar2 != 0) {
        FUN_0c9c1224(iVar2);
      }
    }
  }
  return 0;
}


