// FUN_0c5f5674 @ 0xc5f5674  (thumb)

uint * FUN_0c5f5674(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 == (uint *)0x0) || (*param_1 < 0x1c)) {
    FUN_0ca4ef40(3,0,0x2cc44918,0x2cc44910,0x2cdc42d4);
  }
  else {
    puVar1 = (uint *)FUN_0ca58054();
    if (puVar1 != (uint *)0x0) {
      uVar3 = param_1[1];
      uVar2 = param_1[2];
      *puVar1 = *param_1;
      puVar1[1] = uVar3;
      puVar1[3] = (uint)(puVar1 + 3);
      puVar1[4] = (uint)(puVar1 + 3);
      puVar1[2] = uVar2;
      puVar1[5] = 0;
      *(undefined2 *)(puVar1 + 6) = 0;
      if ((code *)puVar1[1] == (code *)0x0) {
        return puVar1;
      }
      (*(code *)puVar1[1])(puVar1,param_2);
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc44938,0x2cc44910,0x2cdc42d4);
  }
  return (uint *)0x0;
}


