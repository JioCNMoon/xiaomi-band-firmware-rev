// FUN_0c57e70c @ 0xc57e70c  (thumb)

void FUN_0c57e70c(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 in_stack_ffffffd8;
  undefined4 *puVar9;
  undefined4 *puStack_20;
  int iStack_1c;
  
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&stack0xffffffdc);
  puVar9 = (undefined4 *)((ulonglong)in_stack_ffffffd8 >> 0x20);
  puVar2 = puStack_20;
  for (puVar4 = puVar9; puVar4 != puStack_20; puVar4 = puVar4 + 5) {
    FUN_0c54f124(param_1,*puVar4,puVar4[1],puVar4[3]);
    puVar2 = puVar9;
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar2,iStack_1c - (int)puVar2);
  }
  FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x4e0));
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  iVar3 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x54))(*(int **)(param_1 + 0x1c),param_2);
  if (iVar3 != 0) {
    FUN_0c57e420(param_1);
  }
  if (cRam200d7781 == '\x02') {
    uVar6 = FUN_0c923368(*(undefined2 *)(param_2 + 8));
    uVar1 = *(ushort *)(param_2 + 0x38);
    uVar5 = *(uint *)(param_2 + 0x18);
    fVar7 = (float)uVar1 + (float)((ulonglong)uVar6 >> 0x20);
    fVar8 = (float)uVar5 + (float)uVar6;
    FUN_0ca9d35c(fVar7);
    FUN_0ca9d35c(fVar8);
    FUN_0ca4ef40(6,0,0x2cc347b0,0x2cc30ae0,0x2cbcaff0,uVar5,uVar1);
    FUN_0c923298(fVar8,fVar7,*(undefined2 *)(param_2 + 8));
  }
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x60));
  FUN_0ca4ef40(6,0,0x2cc347e8,0x2cc30ae0,0x2cbcaff0,*(undefined2 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x36),
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined1 *)(param_2 + 0x24));
  return;
}


