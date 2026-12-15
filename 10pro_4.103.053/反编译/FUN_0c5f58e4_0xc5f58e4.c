// FUN_0c5f58e4 @ 0xc5f58e4  (thumb)

uint * FUN_0c5f58e4(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if ((param_1 == (uint *)0x0) || (*param_1 < 0xc)) {
    FUN_0ca4ef40(3,0,0x2cc449c0,0x2cc44910,0x2cdc4298);
  }
  else {
    puVar1 = (uint *)FUN_0ca58054();
    if (puVar1 != (uint *)0x0) {
      uVar3 = *param_1;
      uVar2 = param_1[2];
      puVar1[1] = param_1[1];
      *puVar1 = uVar3;
      puVar1[2] = uVar2;
      if ((code *)puVar1[1] == (code *)0x0) {
        return puVar1;
      }
      (*(code *)puVar1[1])(puVar1,param_2);
      return puVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc449dc,0x2cc44910,0x2cdc4298);
  }
  return (uint *)0x0;
}


