// FUN_0c236a7c @ 0xc236a7c  (thumb)

uint FUN_0c236a7c(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  byte abStack_29 [5];
  
  piVar7 = *(int **)(param_1 + 8);
  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = '\x01';
    return 0;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  abStack_29[0] = (byte)uVar1;
  if (uVar1 != 0) {
    return uVar1;
  }
  if (*param_4 == '\0') {
    return 0;
  }
  if (*piVar7 == 0) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x2ec) == 0) {
      uVar3 = 0x2cb40a0c;
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 0x1c1) & 0x10) != 0) {
        uVar3 = 0x2cb40a04;
      }
      iVar2 = *(int *)(param_2 + 0x5d8);
      if (iVar2 == 0) {
        iVar2 = param_2 + 0xd6c;
      }
      uVar1 = FUN_0c240e3c(*(int *)(param_1 + 8) + 4,0x2cb40a24,uVar3,iVar2,param_2 + 0xd34,
                           *(undefined4 *)(param_2 + 0xd9c),*(undefined4 *)(param_2 + 0xd64));
    }
    else {
      uVar1 = FUN_0c240ccc(*(int *)(param_1 + 8) + 4,0x2cb40a14,0xf);
    }
    abStack_29[0] = (byte)uVar1;
    if (uVar1 != 0) {
      bVar6 = false;
      goto LAB_0c236acc;
    }
    *piVar7 = 1;
LAB_0c236b10:
    piVar8 = piVar7 + 1;
    iVar2 = FUN_0c240e88(piVar8);
    if (iVar2 == 0) {
LAB_0c236b1e:
      *piVar7 = 2;
      goto LAB_0c236ab4;
    }
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar3 = FUN_0c240e68(piVar8);
    iVar4 = FUN_0c2397a4(param_2,uVar5,uVar3,iVar2,abStack_29);
    if (iVar4 < 0) goto LAB_0c236aba;
    FUN_0c240c8c(piVar8,iVar2 - iVar4);
    iVar2 = FUN_0c240e88(piVar8);
    if (iVar2 == 0) goto LAB_0c236b1e;
  }
  else {
    if (*piVar7 == 1) goto LAB_0c236b10;
LAB_0c236ab4:
    FUN_0c240c54(piVar7 + 1);
LAB_0c236aba:
    uVar1 = (uint)abStack_29[0];
    if (uVar1 != 0) {
      bVar6 = false;
      goto LAB_0c236acc;
    }
  }
  bVar6 = *piVar7 == 2;
  uVar1 = 0;
LAB_0c236acc:
  *param_4 = bVar6;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) & 0xfe | bVar6;
  return uVar1;
}


