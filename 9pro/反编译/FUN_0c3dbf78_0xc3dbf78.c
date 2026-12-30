// FUN_0c3dbf78 @ 0xc3dbf78  (thumb)

undefined4
FUN_0c3dbf78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 == 0) {
    uVar3 = 0x2c758aa5;
    uVar2 = 0x2c6c56db;
  }
  else {
    puVar4 = *(undefined4 **)(param_1 + 4);
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = 0x2c758076;
      uVar2 = 0x2c754d46;
    }
    else {
      iVar1 = FUN_0c3dbe54(*puVar4,param_3);
      if (iVar1 != 0) {
        puVar4 = puVar4 + 1;
      }
      puVar4 = (undefined4 *)*puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        iVar1 = FUN_0c3dbf30(puVar4,param_2);
        if (iVar1 < 0) {
          return 0xffffffff;
        }
        uVar2 = (**(code **)(puVar4[1] + 0x3c))(*puVar4,puVar4[3] + 0xc,param_3,param_4,param_5);
        return uVar2;
      }
      uVar3 = 0x2c7581a4;
      uVar2 = 0x2c6c56f5;
    }
  }
  FUN_0c06b0e8(3,uVar2,0x2c69dc67,uVar3);
  return 0xffffffff;
}


