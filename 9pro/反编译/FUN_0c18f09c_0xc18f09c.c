// FUN_0c18f09c @ 0xc18f09c  (thumb)

int FUN_0c18f09c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  func_0x0c4349c0(param_1,0,0x10,param_4,param_4);
  puVar1 = (undefined4 *)(param_1 + 2);
  puVar3 = (undefined4 *)0x2c674094;
  do {
    puVar4 = puVar3 + 1;
    puVar2 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar1 = puVar2;
    puVar3 = puVar4;
  } while (puVar4 != (undefined4 *)0x2c6740a0);
  *(undefined2 *)puVar2 = uRam2c6740a0;
  return param_1;
}


