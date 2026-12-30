// FUN_0c3707fc @ 0xc3707fc  (thumb)

bool FUN_0c3707fc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined1 auStack_34 [24];
  
  uStack_38 = 0;
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0x868);
  FUN_0c70fcec(&uStack_38,0x2cd9a76c,param_2);
  uVar1 = FUN_0c689664(uStack_38);
  FUN_0c70f540(auStack_34,uVar1,uStack_38);
  iVar2 = FUN_0c70fc74(auStack_34,0x2cd9a76c,param_2);
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar4 + 0x18);
    if (param_3 == (undefined4 *)0x0) {
      iVar2 = FUN_0c9fdc5c(uVar3,10,uVar1,uStack_38,&UNK_0c430499,param_1);
    }
    else {
      iVar2 = car_ctrl_set_heartrate_sw(uVar3,10,uVar1,uStack_38,*param_3,&UNK_0c430499,param_1);
    }
    FUN_0c688860(uVar1);
    return iVar2 == 0;
  }
  FUN_0c130d20(3,0x2cb71be0,0x2cb71b50,uStack_38);
  FUN_0c688860(uVar1);
  return false;
}


