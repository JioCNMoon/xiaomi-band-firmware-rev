// FUN_0c7dd320 @ 0xc7dd320  (thumb)

undefined4 FUN_0c7dd320(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x88);
  if (piVar1 == (int *)0x0) goto LAB_0c7dd4be;
  pcVar5 = *(code **)(*piVar1 + 0x6c);
  if (pcVar5 != (code *)&UNK_0c898889) goto LAB_0c7dd4e4;
  iVar2 = piVar1[0x1b];
  while( true ) {
    piVar1 = (int *)FUN_0c862014(iVar2,0x2cc9692c);
    if (piVar1 == (int *)0x0) {
      return 4;
    }
    (**(code **)(*piVar1 + 0x44))();
    puVar3 = (undefined4 *)FUN_0c689664(0x34);
    iVar2 = *(int *)(param_1 + 4);
    if (puVar3 == (undefined4 *)0x0) break;
    if (*(int *)(iVar2 + 0x88) != 0) {
      puVar3[3] = *(int *)(iVar2 + 0x88);
      uVar6 = *(undefined4 *)(param_1 + 8);
      puVar3[4] = piVar1;
      puVar3[5] = uVar6;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      *(undefined1 *)(puVar3 + 1) = 0;
      puVar3[0xb] = 0;
      puVar3[6] = puVar3 + 7;
      puVar3[2] = iVar2;
      puVar3[0xc] = 1;
      *puVar3 = 0x2cda6a34;
      break;
    }
LAB_0c7dd4be:
    pcVar5 = (code *)0xe3;
    FUN_0c85475c(3,0x2cc960e0,0x2cc96884,0xe3,0x2cc968e0,0x2cc968a8,0x2cb343d8,0x2cc96894);
    FUN_0c124180(0x2cc9683c,0xe3,0);
LAB_0c7dd4e4:
    iVar2 = (*pcVar5)();
  }
  piVar4 = (int *)FUN_0c689664(0xc);
  piVar4[1] = iVar2 + 0xc;
  piVar4[2] = (int)puVar3;
  iVar7 = *(int *)(iVar2 + 0xc);
  *piVar4 = iVar7;
  *(int **)(iVar7 + 4) = piVar4;
  *(int **)(iVar2 + 0xc) = piVar4;
  *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
  (**(code **)(*piVar1 + 0x38))(piVar1,puVar3,0);
  puVar3[0xc] = puVar3[0xc] + 1;
  (**(code **)(*piVar1 + 0x78))(piVar1,0x112,0x2cba9bc8);
  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 8) != 0) {
    (**(code **)(*piVar1 + 0x78))(piVar1,0xfa1);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (*(int *)(iVar2 + 4) != 0) {
    (**(code **)(*piVar1 + 0x78))(piVar1,0xfa3);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    (**(code **)(*piVar1 + 0x78))(piVar1,0xfa4);
    iVar2 = *(int *)(param_1 + 0xc);
  }
  uVar6 = 0x2cb96a90;
  if (*(char *)(iVar2 + 0x10) != '\0') {
    uVar6 = 0x2cbab0a0;
  }
  (**(code **)(*piVar1 + 0x78))(piVar1,0xfa5,uVar6);
  FUN_0c7de6ac(puVar3,0x4000000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14));
  (**(code **)(*piVar1 + 0x94))(piVar1,*(code **)(*piVar1 + 0x94),0x4000000,0,&UNK_0c89da39);
  FUN_0c7de6ac(puVar3,0x8000000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18));
  (**(code **)(*piVar1 + 0x94))(piVar1,*(code **)(*piVar1 + 0x94),0x8000000,0,&UNK_0c89da39);
  FUN_0c7de6ac(puVar3,0x10000000,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x1c));
  (**(code **)(*piVar1 + 0x94))(piVar1,*(code **)(*piVar1 + 0x94),0x10000000,0,&UNK_0c89da39);
  iVar2 = *(int *)(param_1 + 0xc);
  puVar3[9] = *(undefined4 *)(iVar2 + 0x20);
  puVar3[10] = *(undefined4 *)(iVar2 + 0x24);
  puVar3[0xb] = *(undefined4 *)(iVar2 + 0x28);
  (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cb40904);
  FUN_0c7b4234(*(undefined4 *)(param_1 + 0xc));
  return 0;
}


