// FUN_0c1a71bc @ 0xc1a71bc  (thumb)

int FUN_0c1a71bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  
  puVar2 = &UNK_0c265889;
  bVar12 = *(char *)(*(int *)(param_4 + 0xc) + 9) != '\a';
  puVar4 = &UNK_0c2657e5;
  if (bVar12) {
    puVar2 = &UNK_0c265785;
    puVar4 = &UNK_0c2656dd;
  }
  puVar9 = &UNK_0c265691;
  if (bVar12) {
    puVar9 = &UNK_0c265665;
  }
  *(undefined **)(param_4 + 0x14) = puVar2;
  *(undefined **)(param_4 + 0x18) = puVar4;
  *(undefined **)(param_4 + 0x1c) = puVar9;
  uStack0000001c = 0x40;
  pcVar10 = *(char **)(param_1 + 0x40);
  if (*pcVar10 == '\0') {
    if (pcVar10[8] == '\x01') {
      (**(code **)(pcVar10 + 0x14))(param_1,&stack0x00000020,&stack0x0000001c);
      uVar5 = 0x2cb342ec;
      pcVar7 = (char *)&stack0x00000020;
    }
    else {
      uVar5 = 0x2cb342dc;
      pcVar7 = pcVar10 + 0x2c4;
    }
    iVar1 = (**(code **)(pcVar10 + 0x1c))
                      (pcVar10 + 0x304,*(undefined4 *)(pcVar10 + 0x728),uVar5,pcVar7);
    if (iVar1 != 0) {
      return iVar1;
    }
    FUN_0c1996f0(pcVar10 + 0x304,0x424);
    pcVar10 = *(char **)(param_1 + 0x40);
  }
  pcVar7 = pcVar10 + 0x2c4;
  puVar11 = &stack0x00000020;
  do {
    uVar5 = *(undefined4 *)pcVar7;
    uVar3 = *(undefined4 *)(pcVar7 + 4);
    uVar6 = *(undefined4 *)(pcVar7 + 8);
    uVar8 = *(undefined4 *)(pcVar7 + 0xc);
    pcVar7 = pcVar7 + 0x10;
    *puVar11 = uVar5;
    puVar11[1] = uVar3;
    puVar11[2] = uVar6;
    puVar11[3] = uVar8;
    puVar11 = puVar11 + 4;
  } while (pcVar7 != pcVar10 + 0x304);
  *(undefined4 *)(pcVar10 + 0x2c4) = in_stack_00000040;
  *(undefined4 *)(pcVar10 + 0x2c8) = in_stack_00000044;
  *(undefined4 *)(pcVar10 + 0x2cc) = in_stack_00000048;
  *(undefined4 *)(pcVar10 + 0x2d0) = in_stack_0000004c;
  *(undefined4 *)(pcVar10 + 0x2d4) = in_stack_00000050;
  *(undefined4 *)(pcVar10 + 0x2d8) = in_stack_00000054;
  *(undefined4 *)(pcVar10 + 0x2dc) = in_stack_00000058;
  *(undefined4 *)(pcVar10 + 0x2e0) = in_stack_0000005c;
  iVar1 = *(int *)(param_1 + 0x40);
  *(undefined4 *)(iVar1 + 0x2e4) = in_stack_00000020;
  *(undefined4 *)(iVar1 + 0x2e8) = in_stack_00000024;
  *(undefined4 *)(iVar1 + 0x2ec) = in_stack_00000028;
  *(undefined4 *)(iVar1 + 0x2f0) = in_stack_0000002c;
  *(undefined4 *)(iVar1 + 0x2f4) = in_stack_00000030;
  *(undefined4 *)(iVar1 + 0x2f8) = in_stack_00000034;
  *(undefined4 *)(iVar1 + 0x2fc) = in_stack_00000038;
  *(undefined4 *)(iVar1 + 0x300) = in_stack_0000003c;
  FUN_0c1996f0(&stack0x00000020,0x40);
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar1 = FUN_0c1a5910(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(iVar1 + 0x10),iVar1 + 0x38,
                       *(undefined4 *)(iVar1 + 0x7c));
  if (iVar1 == 0) {
    FUN_0c1996f0(*(int *)(param_1 + 0x40) + 0x2c4,0x40);
  }
  return iVar1;
}


