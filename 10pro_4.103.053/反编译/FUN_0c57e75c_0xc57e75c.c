// FUN_0c57e75c @ 0xc57e75c  (thumb)

void FUN_0c57e75c(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 in_stack_ffffffd8;
  int iStack_20;
  
  if ((*(uint *)(param_1 + 0x4e0) & 7) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3483c,0x2cc30ae0);
    return;
  }
  pcVar4 = *(code **)(**(int **)(param_1 + 0x1c) + 0x1c);
  if ((pcVar4 == (code *)0xc57c471) || (iVar2 = (*pcVar4)(), iVar2 != 0)) {
    FUN_0c54f124(param_1,0x2cdbc2bc,0);
  }
  uVar3 = *(uint *)(param_1 + 0x4e0);
  *(uint *)(param_1 + 0x4e0) = uVar3 & 0xfffffffe;
  iStack_20 = 0x2cbcaff0;
  FUN_0ca4ef40(6,0,0x2cc3486c,0x2cc30ae0);
  if ((*(uint *)(param_1 + 0x4e0) & 7) != 0) {
    FUN_0ca4ef40(6,0,0x2cc34640,0x2cc30ae0,0x2cbcaff0);
    if (*(int *)(param_1 + 0x4e4) != 0) {
      FUN_0c5613e4();
      FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
      *(undefined4 *)(param_1 + 0x4e4) = 0;
    }
    iVar2 = FUN_0c54f370(param_1,1,3000,0,0);
    *(int *)(param_1 + 0x4e4) = iVar2;
    if (iVar2 != 0) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc34670,0x2cc30ae0,0x2cbcaff0);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&stack0xffffffdc);
  puVar5 = (undefined4 *)((ulonglong)in_stack_ffffffd8 >> 0x20);
  if (puVar5 != (undefined4 *)0x2cbcaff0) {
    do {
      puVar6 = puVar5 + 5;
      FUN_0c54f124(param_1,*puVar5,puVar5[1],puVar5[3]);
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)0x2cbcaff0);
    iStack_20 = (int)((ulonglong)in_stack_ffffffd8 >> 0x20);
  }
  if (iStack_20 != 0) {
    FUN_0c9c1eac(iStack_20,uVar3 - iStack_20);
  }
  FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x4e0));
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x54))(*(int **)(param_1 + 0x1c),param_1 + 1000)
  ;
  if (iVar2 != 0) {
    FUN_0c57e420(param_1);
  }
  if (cRam200d7781 == '\x02') {
    uVar7 = FUN_0c923368(*(undefined2 *)(param_1 + 0x3f0));
    uVar1 = *(ushort *)(param_1 + 0x420);
    uVar3 = *(uint *)(param_1 + 0x400);
    fVar8 = (float)uVar1 + (float)((ulonglong)uVar7 >> 0x20);
    fVar9 = (float)uVar3 + (float)uVar7;
    FUN_0ca9d35c(fVar8);
    FUN_0ca9d35c(fVar9);
    FUN_0ca4ef40(6,0,0x2cc347b0,0x2cc30ae0,0x2cbcaff0,uVar3,uVar1);
    FUN_0c923298(fVar9,fVar8,*(undefined2 *)(param_1 + 0x3f0));
  }
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x448));
  FUN_0ca4ef40(6,0,0x2cc347e8,0x2cc30ae0,0x2cbcaff0,*(undefined2 *)(param_1 + 0x3f0),
               *(undefined4 *)(param_1 + 0x3fc),*(undefined4 *)(param_1 + 0x3f4),
               *(undefined4 *)(param_1 + 0x3f8),*(undefined2 *)(param_1 + 0x41e),
               *(undefined4 *)(param_1 + 0x400),*(undefined4 *)(param_1 + 0x404),
               *(undefined1 *)(param_1 + 0x40c));
  return;
}


