// FUN_0c3cc140 @ 0xc3cc140  (thumb)

void FUN_0c3cc140(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 auStack_1c [2];
  
  FUN_0c3cc054();
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  store_demo(param_1,0x2cd1133c,0,0,0);
  store_demo(param_1,0x2cd464bc,0,0,0);
  store_demo(param_1,0x2cd11344,0,0,0);
  store_demo(param_1,0x2cd112fc,0,0,1);
  store_demo(param_1,0x2cdc3088,0,0,0);
  auStack_1c[0] = 0;
  uVar1 = FUN_0c22965c(0x2cd4643c,0,auStack_1c,5,0);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  auStack_1c[0] = 0;
  uVar2 = FUN_0c22965c(0x2cd11374,0,auStack_1c,1,0);
  uVar4 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x30) = uVar2;
  if ((int)(uVar4 | uVar2) < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb7d67c,0x2cb7ce68,uVar4,uVar2,*puVar3);
  }
  if ((*(int *)(param_1 + 0x44) != 0) && (*(int *)(param_1 + 0x48) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x44),1,4200000,0,0,0,1);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
  }
  if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(param_1 + 0x54) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x50),2,30000,0,0,0,2);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
  }
  if ((*(int *)(param_1 + 0x5c) != 0) && (*(int *)(param_1 + 0x60) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x5c),3,5000,0,0,0,3);
    *(undefined4 *)(param_1 + 0x60) = uVar1;
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0x6c) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x68),4,5000,0,0,0,4);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
  }
  if ((*(int *)(param_1 + 0x74) != 0) && (*(int *)(param_1 + 0x78) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x74),5,5000,0,0,0,5);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
  }
  if ((*(int *)(param_1 + 0x80) != 0) && (*(int *)(param_1 + 0x84) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x80),9,5000,0,0,0,9);
    *(undefined4 *)(param_1 + 0x84) = uVar1;
  }
  if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(param_1 + 0x9c) == 0)) {
    uVar1 = FUN_0c360f10(*(int *)(param_1 + 0x98),8,1000,0,0,0,8);
    *(undefined4 *)(param_1 + 0x9c) = uVar1;
  }
  return;
}


