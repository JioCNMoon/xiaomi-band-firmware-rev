// FUN_0c6d752c @ 0xc6d752c  (thumb)

void FUN_0c6d752c(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  FUN_0ca4ef40(6,0,0x2cc6ee44,0x2cc6f35c,0x2cdd2a8c);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc6f35c,0x2cdd2a8c);
    return;
  }
  piVar2 = (int *)func_0x0c596910(0x28);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc6f35c,0x2cdd2a8c);
    return;
  }
  iVar3 = FUN_0c6d6a84();
  piVar2[7] = iVar3;
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc6f35c,0x2cdd2a8c);
    *piVar2 = param_2;
    func_0x0c5964b8(param_2,0x10);
    FUN_0c6d848c(param_2);
    (*(code *)0x1c066089)(piVar2);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6ee60,0x2cc6f35c,0x2cdd2a8c,piVar2);
  *piVar2 = param_2;
  func_0x0c5964b8(param_2,0x10);
  *(int **)(param_1 + 0x44) = piVar2;
  puVar6 = (undefined4 *)*param_3;
  if (puVar6 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0ca57fd4(0x18);
    uVar5 = puVar6[1];
    *puVar4 = *puVar6;
    puVar4[1] = uVar5;
    uVar5 = puVar6[3];
    puVar4[2] = puVar6[2];
    puVar4[3] = uVar5;
    uVar5 = FUN_0ca4e878(puVar6[4]);
    puVar4[4] = uVar5;
  }
  piVar2[2] = (int)puVar4;
  piVar2[6] = param_3[3];
  (**(code **)(piVar2[7] + 0x20))(piVar2[7],param_3[1]);
  (**(code **)(piVar2[7] + 0x48))(piVar2[7],0xc6d73e1,param_2,piVar2);
  (**(code **)(piVar2[7] + 0x4c))(piVar2[7],&UNK_0c6d7a19,param_2,piVar2);
  (**(code **)(piVar2[7] + 0x54))(piVar2[7],&UNK_0c6d7955,param_2,piVar2);
  (**(code **)(piVar2[7] + 0x58))(piVar2[7],0xc6d7395,param_2,piVar2);
  *(undefined1 *)(piVar2 + 9) = 1;
  if (piVar2[8] == 0) {
    FUN_0c6d7310(piVar2,piVar2[2]);
  }
  else {
    if (*(short *)(piVar2[8] + 8) != 0) {
      FUN_0c6d7408(piVar2);
      cVar1 = *(char *)(param_3 + 2);
      goto joined_r0x0c6d762a;
    }
    FUN_0c6d8784(param_2);
  }
  cVar1 = *(char *)(param_3 + 2);
joined_r0x0c6d762a:
  if (cVar1 == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6ee9c,0x2cc6f35c,0x2cdd2a8c);
  (*(code *)0x1c05f925)(0xc6d6bb1,0);
  return;
}


