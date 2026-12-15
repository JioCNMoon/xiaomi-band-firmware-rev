// FUN_0c5fc2c4 @ 0xc5fc2c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca545ce) */

void FUN_0c5fc2c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 auStack_48 [8];
  undefined4 uStack_28;
  undefined4 *puVar4;
  
  *(undefined **)(param_1 + 0x30) = &UNK_0c5fc3dd;
  *(undefined **)(param_1 + 0x34) = &UNK_0c5fc3c5;
  *(undefined **)(param_1 + 0x38) = &UNK_0c5fc3ad;
  *(undefined **)(param_1 + 0x3c) = &UNK_0c5fc39d;
  *(undefined **)(param_1 + 0x40) = &UNK_0c5fc385;
  *(undefined **)(param_1 + 0x44) = &UNK_0c5fc359;
  *(undefined **)(param_1 + 0x1c) = &UNK_0c5fc445;
  *(undefined **)(param_1 + 0x20) = &UNK_0c5fc435;
  *(undefined **)(param_1 + 0x24) = &UNK_0c5fc425;
  *(undefined **)(param_1 + 0x28) = &UNK_0c5fc40d;
  *(undefined4 *)(param_1 + 0x48) = 0xc5fc349;
  *(undefined **)(param_1 + 0x2c) = &UNK_0c5fc3f5;
  uStack_28 = param_4;
  FUN_0c5faa28();
  FUN_0c5fad54();
  auStack_48[4] = uRam2cdc4aec;
  auStack_48[5] = uRam2cdc4af0;
  auStack_48[6] = uRam2cdc4af4;
  auStack_48[7] = uRam2cdc4af8;
  auStack_48[0] = 1;
  auStack_48[1] = 0;
  auStack_48[2] = 0;
  auStack_48[3] = 0;
  puVar3 = auStack_48 + 4;
  puVar6 = auStack_48;
  do {
    puVar4 = puVar3 + 1;
    uVar5 = *puVar3;
    iVar1 = FUN_0c8ee4cc(uVar5,*puVar6,0xc5fb45d,0);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc45aa4,0x2cc454b0,0x2cdc4ad8,uVar5);
    }
    else {
      piVar2 = (int *)func_0x0c5971d0(0x200d7df8);
      if (piVar2 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc45704,0x2cc454b0,0x2cdc4ad8);
        FUN_0c8ee588(iVar1);
        break;
      }
      *piVar2 = iVar1;
    }
    puVar3 = puVar4;
    puVar6 = puVar6 + 1;
  } while (puVar4 != &uStack_28);
  if (iRam200d7de8 < 0) {
    auStack_48[4] = 0;
    iRam200d7de8 = FUN_0c287824(0x2ce0a7d8,0,auStack_48 + 4,6,0);
    if (iRam200d7de8 < 0) {
      FUN_0ca4ef40(3,0,0x2cc45ac8,0x2cc454b0,0x2cdc4a70);
    }
    FUN_0ca69a2c(1,0,&stack0xffffffe0);
    return;
  }
  return;
}


