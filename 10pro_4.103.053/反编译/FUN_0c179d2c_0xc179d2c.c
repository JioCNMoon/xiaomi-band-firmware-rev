// FUN_0c179d2c @ 0xc179d2c  (thumb)

int * FUN_0c179d2c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  uVar2 = *(byte *)(param_2 + 0xc) & 0xf;
  if (param_3 == 0) {
    if (-1 < (int)((0x48U >> uVar2) << 0x1f)) {
      uVar3 = 0x1e9;
      goto LAB_0c179d54;
    }
  }
  else if (-1 < (int)((0x4cU >> uVar2) << 0x1f)) {
    uVar3 = 0x1f0;
LAB_0c179d54:
    FUN_0c175ce8(2,0x2cbe09b0,uVar3,0x2cd86d50,0x2cbe0ab8,*(byte *)(param_2 + 0xc) & 0xf);
    return (int *)0x0;
  }
  piVar1 = (int *)FUN_0c1759fc(param_2);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  FUN_0c17a1f8(piVar1,0,0x14);
  pcVar4 = (code *)0x1c0651f1;
  piVar1[2] = param_1;
  piVar1[3] = param_3;
  *piVar1 = param_2;
  piVar1[1] = 0x1c0651f1;
  *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) | 4;
  if (param_1 != 0) {
    func_0x0c195b4c(param_1,0x1c065231,0x27,piVar1);
    pcVar4 = (code *)piVar1[1];
    if (pcVar4 == (code *)0x0) goto LAB_0c179db0;
  }
  (*pcVar4)(piVar1,param_2);
LAB_0c179db0:
  if ((*(byte *)(param_2 + 0xc) & 0xf) == 0) {
    return (int *)0x0;
  }
  return piVar1;
}


