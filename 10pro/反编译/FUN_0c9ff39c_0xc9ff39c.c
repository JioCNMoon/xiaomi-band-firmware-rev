// FUN_0c9ff39c @ 0xc9ff39c  (thumb)

undefined4 FUN_0c9ff39c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_222;
  undefined1 auStack_220 [516];
  
  FUN_0c130d20(6,0x2cc1b7b8,0x2cdc4050);
  iVar1 = FUN_0c9ffe40(2,0);
  uVar3 = 0;
  FUN_0c9ffddc(iVar1,param_1,param_2,param_3,param_4);
  uStack_222 = 0;
  func_0x0ca00c08(auStack_220,0,0x200);
  iVar2 = (*pcRam20128d54)(*(undefined4 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x1c),0x200,
                           auStack_220,&uStack_222,1000,1);
  FUN_0c130d20(6,0x2ccbd5a4,0x2cdc4050,0x144,iVar2,uStack_222);
  car_ctrl_navi_on_vibrate_end(iVar1);
  if (iVar2 == 0) {
    uVar3 = FUN_0c9ffe40(3,auStack_220,uStack_222);
    FUN_0c130d20(6,0x2cc19f90,0x2cdc4050);
  }
  return uVar3;
}


