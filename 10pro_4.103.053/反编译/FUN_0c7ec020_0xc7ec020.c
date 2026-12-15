// FUN_0c7ec020 @ 0xc7ec020  (thumb)

undefined4 FUN_0c7ec020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c596e18(&uStack_48,0,0x28);
  uVar2 = FUN_0c77df48(param_1,param_3,uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,
                       uStack_30,uStack_2c,uStack_28,uStack_24,0);
  puVar1 = puRam20112310;
  if (puRam20112310[4] == 0) {
    FUN_0c77df90(param_1);
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(puRam20112310[4] + 4) = uVar2;
    *(undefined4 *)puVar1[4] = param_4;
    *puVar1 = param_2;
    *(undefined1 *)(puVar1 + 1) = 1;
    puVar1[3] = param_3;
    uStack_4c = 1;
    uStack_58 = 0;
    uStack_50 = 0;
    uStack_54 = param_3;
    (**(code **)(puVar1[5] + 0xa8))(puVar1[5],&uStack_54,&uStack_58);
    FUN_0c7ebe30(param_2);
    uVar2 = 0;
  }
  return uVar2;
}


