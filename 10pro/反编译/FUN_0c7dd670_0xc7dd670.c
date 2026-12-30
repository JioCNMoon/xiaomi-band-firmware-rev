// FUN_0c7dd670 @ 0xc7dd670  (thumb)

undefined4 * FUN_0c7dd670(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x88);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 0x6c) == (code *)&UNK_0c898889) {
      iVar2 = piVar1[0x1b];
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x6c))();
    }
    piVar1 = (int *)FUN_0c862014(iVar2,0x2cc9692c);
    if (((piVar1 == (int *)0x0) || (*(int *)(param_1 + 4) == 0)) || (*(int *)(param_1 + 8) == 0)) {
      return (undefined4 *)0x4;
    }
    (**(code **)(*piVar1 + 0x44))();
    puVar3 = (undefined4 *)FUN_0c689664(0x34);
    iVar2 = *(int *)(param_1 + 4);
    if (puVar3 != (undefined4 *)0x0) {
      if (*(int *)(iVar2 + 0x88) == 0) goto LAB_0c7dd79e;
      puVar3[3] = *(int *)(iVar2 + 0x88);
      uVar5 = *(undefined4 *)(param_1 + 8);
      puVar3[4] = piVar1;
      puVar3[5] = uVar5;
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
    }
    piVar4 = (int *)FUN_0c689664(0xc);
    piVar4[1] = iVar2 + 0xc;
    piVar4[2] = (int)puVar3;
    iVar6 = *(int *)(iVar2 + 0xc);
    *piVar4 = iVar6;
    *(int **)(iVar6 + 4) = piVar4;
    *(int **)(iVar2 + 0xc) = piVar4;
    *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    (**(code **)(*piVar1 + 0x38))(piVar1,puVar3,0);
    puVar3[0xc] = puVar3[0xc] + 1;
    (**(code **)(*piVar1 + 0x78))(piVar1,0x112,0x2cb88b0c);
    if ((int)((uint)*(byte *)(param_1 + 0xc) << 0x1f) < 0) {
      iVar2 = *(int *)(param_1 + 0x14);
    }
    else {
      iVar2 = param_1 + 0xd;
    }
    (**(code **)(*piVar1 + 0x78))(piVar1,0xfa1,iVar2);
    (**(code **)(*piVar1 + 0x80))(piVar1,0xfa2,*(undefined4 *)(param_1 + 0x18));
    (**(code **)(*piVar1 + 0x78))(piVar1,0xfa6,0x2cc853e0);
    (**(code **)(*piVar1 + 0x94))(piVar1,*(code **)(*piVar1 + 0x94),0x10000000,0,&UNK_0c89da39);
    (**(code **)(*piVar1 + 0xa8))(piVar1,0x2cb40904);
    return (undefined4 *)0x0;
  }
LAB_0c7dd79e:
  FUN_0c85475c(3,0x2cc960e0,0x2cc96884,0xe3,0x2cc968e0,0x2cc968a8,0x2cb343d8,0x2cc96894);
  iVar6 = 0;
  iVar2 = FUN_0c124180(0x2cc9683c,0xe3);
  *(short *)(&stack0xffffffe8 + uRam00000018) = (short)iVar2;
  if (uRam00000018 < 200) {
    iVar2 = *(int *)(*(int *)(iVar6 + 8) + 0xc);
    *(int *)(*(int *)(iVar2 + 8) + 0xc) = iVar2;
    puVar3 = (undefined4 *)FUN_0c689664(8,0);
    if (puVar3 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(iVar2 + 4);
      *puVar3 = 0x2cda6aa8;
      puVar3[1] = uVar5;
    }
    return puVar3;
  }
  FUN_0c7de970(*(undefined4 *)(iVar2 + 4),0);
  piVar1 = *(int **)(iVar2 + 4);
  if (piVar1 != (int *)0x0) {
    if (*(code **)(*piVar1 + 4) != (code *)&UNK_0c89dee1) {
      (**(code **)(*piVar1 + 4))(piVar1);
      return (undefined4 *)0x0;
    }
    *piVar1 = 0x2cda6a44;
    if (piVar1[5] != 0) {
      piVar4 = (int *)piVar1[4];
      piVar7 = *(int **)(piVar1[3] + 4);
      *(int **)(*piVar4 + 4) = piVar7;
      *piVar7 = *piVar4;
      piVar1[5] = 0;
      while (piVar4 != piVar1 + 3) {
        piVar7 = (int *)piVar4[1];
        FUN_0c688864(piVar4,0xc);
        piVar4 = piVar7;
      }
    }
    *piVar1 = 0x2cda6a18;
    if (((int *)piVar1[2] != (int *)0x0) && (iVar2 = piVar1[1], iVar2 != 0)) {
      *(int *)piVar1[2] = iVar2;
      *(int *)(iVar2 + 4) = piVar1[2];
    }
    FUN_0c688864(piVar1,0x8c);
  }
  return (undefined4 *)0x0;
}


