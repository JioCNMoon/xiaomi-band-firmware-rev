// FUN_0c7e7134 @ 0xc7e7134  (thumb)

void FUN_0c7e7134(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uStack_38;
  int aiStack_34 [4];
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9d188,0x2cc966e4,0x2cde790c);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cca49a4,0x2cc966e4,0x2cde790c);
  if (piRam201122cc == (int *)0x0) {
    piVar2 = (int *)func_0x0c596910(0x14);
    piRam201122cc = piVar2;
    if (piVar2 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc966e4,0x2cde790c);
      return;
    }
    iVar1 = func_0x0c596660(0xc);
    piVar2[4] = iVar1;
    piVar2 = piRam201122cc;
    if (piRam201122cc[4] == 0) {
      FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc966e4,0x2cde790c);
      if (piRam201122cc != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam201122cc = (int *)0x0;
      return;
    }
    iVar1 = FUN_0c7a5a3c(piRam201122cc[3],0);
    piVar4 = piRam201122cc;
    piVar2[3] = iVar1;
    iVar1 = piVar4[3];
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cca48d8,0x2cc966e4,0x2cde790c);
      if (piRam201122cc[4] != 0) {
        func_0x0c596b38();
      }
      piVar2 = piRam201122cc;
      piRam201122cc[4] = 0;
      func_0x0c596b38(piVar2);
      piRam201122cc = (int *)0x0;
      return;
    }
  }
  else {
    iVar1 = piRam201122cc[3];
    piVar4 = piRam201122cc;
  }
  *piVar4 = param_1;
  piVar4[1] = param_2;
  piVar4[2] = param_3;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  uStack_38 = 0;
  aiStack_34[0] = piVar4[2];
  (**(code **)(iVar1 + 0xa8))(iVar1,aiStack_34,&uStack_38);
  piVar2 = piRam201122cc;
  *(undefined4 *)(piRam201122cc[4] + 4) = uStack_38;
  puVar3 = (undefined4 *)piVar2[4];
  if (puVar3[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cca49c4,0x2cc966e4,0x2cde790c);
  }
  else {
    *puVar3 = 0x54;
    *(int *)(param_1 + 0x44) = piVar2[4];
  }
  return;
}


