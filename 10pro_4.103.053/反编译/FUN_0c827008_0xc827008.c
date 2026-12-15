// FUN_0c827008 @ 0xc827008  (thumb)

uint * FUN_0c827008(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = FUN_0c824978();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45bc8,0x2ccb1358,0x2cdecd10);
    return (uint *)0x0;
  }
  if (uRam2cdecd20 < 0xc) {
    FUN_0ca4ef40(3,0,0x2cc449c0,0x2cc44910,0x2cdc4298);
  }
  else {
    puVar3 = (uint *)FUN_0ca58054();
    uVar2 = uRam2cdecd28;
    uVar1 = uRam2cdecd20;
    if (puVar3 != (uint *)0x0) {
      puVar3[1] = uRam2cdecd24;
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


