// FUN_0c7f69d8 @ 0xc7f69d8  (thumb)

uint * FUN_0c7f69d8(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  if (uRam2cde9a88 < 0xc) {
    FUN_0ca4ef40(3,0,0x2cc449c0,0x2cc44910,0x2cdc4298);
  }
  else {
    puVar3 = (uint *)FUN_0ca58054();
    uVar2 = uRam2cde9a90;
    uVar1 = uRam2cde9a88;
    if (puVar3 != (uint *)0x0) {
      puVar3[1] = uRam2cde9a8c;
      *puVar3 = uVar1;
      puVar3[2] = uVar2;
      if ((code *)puVar3[1] == (code *)0x0) {
        return puVar3;
      }
      (*(code *)puVar3[1])(puVar3,0);
      return puVar3;
    }
    FUN_0ca4ef40(3,0,0x2cc449dc,0x2cc44910,0x2cdc4298);
  }
  return (uint *)0x0;
}


