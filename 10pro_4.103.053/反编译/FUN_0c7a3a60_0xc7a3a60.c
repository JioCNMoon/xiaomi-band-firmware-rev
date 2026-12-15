// FUN_0c7a3a60 @ 0xc7a3a60  (thumb)

undefined4 FUN_0c7a3a60(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar4 = param_2[3];
    if (iVar4 != 0) {
      if (*(code **)(iVar4 + 8) != (code *)0x0) {
        (**(code **)(iVar4 + 8))(1);
      }
      uVar1 = param_2[1];
      uVar2 = param_2[2];
      uVar3 = param_2[3];
      *(undefined4 *)(iVar4 + 0x198) = *param_2;
      *(undefined4 *)(iVar4 + 0x19c) = uVar1;
      *(undefined4 *)(iVar4 + 0x1a0) = uVar2;
      *(undefined4 *)(iVar4 + 0x1a4) = uVar3;
      func_0x0c596140(iVar4 + 0xf8,(undefined4 *)(iVar4 + 0x198));
    }
    return 0;
  }
  return 0xffffffff;
}


