// FUN_0c58050c @ 0xc58050c  (thumb)

void FUN_0c58050c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puStack_fc;
  undefined4 *puStack_f8;
  int iStack_f4;
  undefined1 auStack_f0 [204];
  
  uVar2 = FUN_0c590aac(*(undefined1 *)(param_1 + 0x5d));
  iVar4 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  if (iVar4 < 0) {
    FUN_0ca4ef40(4,0,0x2cc34f58,0x2cc30ae0,0x2cbcaff0);
    iVar4 = *(int *)(param_1 + 0x24);
  }
  FUN_0ca4ef40(6,0,0x2cc34a50,0x2cc30ae0,0x2cbcaff0,iVar4,*(undefined4 *)(param_1 + 0x20));
  FUN_0c58f634(*(undefined4 *)(param_1 + 0x1c));
  func_0x0c595e30(auStack_f0,param_2,200);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x14))(*(int **)(param_1 + 0x1c),auStack_f0);
  if (iVar4 != 0) {
    FUN_0c54f0a8(param_1,0x2cdbc2bc,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,0);
    FUN_0c54f0a8(param_1,0x2cdbc2c4,0,0,1);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_fc);
    puVar1 = puStack_f8;
    for (puVar5 = puStack_fc; puVar5 != puStack_f8; puVar5 = puVar5 + 5) {
      FUN_0c54f0a8(param_1,*puVar5,puVar5[1],puVar5[2],puVar5[3]);
      puVar1 = puStack_fc;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0c9c1eac(puVar1,iStack_f4 - (int)puVar1);
    }
  }
  sRam201043b0 = *(short *)(param_2 + 8);
  bVar6 = sRam201043b0 == 9;
  *(undefined1 *)(param_3 + 10) = 3;
  uRam200d7781 = 3;
  sVar3 = sRam201043b0;
  if (bVar6) {
    sVar3 = 0x19;
  }
  *(undefined1 *)(param_3 + 0x8b) = 1;
  if (bVar6) {
    *(short *)(param_3 + 0xc4) = sVar3;
  }
  uRam200d7780 = 1;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x148);
  FUN_0c287554(*(undefined4 *)(param_1 + 0x24),param_3);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c54f3e8(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar7 = 1;
  uVar8 = 0;
  uVar2 = FUN_0c54f370(param_1);
  sVar3 = sRam201043b0;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined1 *)(param_1 + 0x59) = 0;
  FUN_0ca4ef40(6,0,0x2cc34f88,0x2cc30ae0,0x2cbcaff0,sVar3,uVar7,uVar8);
  return;
}


