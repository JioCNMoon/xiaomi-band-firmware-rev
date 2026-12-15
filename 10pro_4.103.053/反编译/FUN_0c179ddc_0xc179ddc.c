// FUN_0c179ddc @ 0xc179ddc  (thumb)

int * FUN_0c179ddc(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_2 + 0xc) & 0xf;
  if (bVar3 != 2) {
    FUN_0c175ce8(2,0x2cbe09b0,0x1fe,0x2cd86d3c,0x2cbe0ab8,bVar3);
    return (int *)0x0;
  }
  func_0x0c195b4c(param_1,0x1c065911,0x21,param_2);
  if ((*(byte *)(param_2 + 0xc) & 0xf) == 0) {
    FUN_0c175ce8(2,0x2cbe09b0,0x13c,0x2cd86d80,0x2cbe0a70);
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_0c1759fc(param_2);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  FUN_0c17a1f8(piVar1,0,0x14);
  pcVar2 = (code *)0x1c0651dd;
  piVar1[2] = param_1;
  piVar1[3] = 0;
  *piVar1 = param_2;
  piVar1[1] = 0x1c0651dd;
  *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) | 4;
  if (param_1 != 0) {
    func_0x0c195b4c(param_1,0x1c065231,0x27,piVar1);
    pcVar2 = (code *)piVar1[1];
    if (pcVar2 == (code *)0x0) goto LAB_0c179e38;
  }
  (*pcVar2)(piVar1,param_2);
LAB_0c179e38:
  if ((*(byte *)(param_2 + 0xc) & 0xf) == 0) {
    return (int *)0x0;
  }
  return piVar1;
}


