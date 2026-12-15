// FUN_0c57e7fc @ 0xc57e7fc  (thumb)

void FUN_0c57e7fc(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  
  if ((*(uint *)(param_1 + 0x4e0) & 7) == 0) {
    FUN_0ca4ef40(3,0,0x2cc3488c,0x2cc30ae0,0x2cbcaff0);
    return;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x2c))();
  if (iVar2 != 0) {
    FUN_0c54f0fc(param_1,0x2cdbc2bc,0);
  }
  uVar4 = *(uint *)(param_1 + 0x4e0);
  uVar3 = uVar4 & 0xfffffffe;
  *(uint *)(param_1 + 0x4e0) = uVar3;
  FUN_0ca4ef40(6,0,0x2cc3486c,0x2cc30ae0,0x2cbcaff0,uVar4,uVar3);
  if ((*(uint *)(param_1 + 0x4e0) & 7) != 0) {
    FUN_0ca4ef40(6,0,0x2cc34640,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x4e0));
    if (*(int *)(param_1 + 0x4e4) != 0) {
      FUN_0c5613e4();
      FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
      *(undefined4 *)(param_1 + 0x4e4) = 0;
    }
    iVar2 = FUN_0c54f370(param_1,1,3000,0,0,0,1,4,uVar3,unaff_r4,unaff_r5);
    *(int *)(param_1 + 0x4e4) = iVar2;
    if (iVar2 != 0) {
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc34670,0x2cc30ae0,0x2cbcaff0);
    return;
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
    uVar5 = FUN_0c923368(*(undefined2 *)(param_1 + 0x3f0));
    uVar1 = *(ushort *)(param_1 + 0x420);
    uVar3 = *(uint *)(param_1 + 0x400);
    fVar6 = (float)uVar1 + (float)((ulonglong)uVar5 >> 0x20);
    fVar7 = (float)uVar3 + (float)uVar5;
    FUN_0ca9d35c(fVar6);
    FUN_0ca9d35c(fVar7);
    FUN_0ca4ef40(6,0,0x2cc347b0,0x2cc30ae0,0x2cbcaff0,uVar3,uVar1);
    FUN_0c923298(fVar7,fVar6,*(undefined2 *)(param_1 + 0x3f0));
  }
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x448));
  FUN_0ca4ef40(6,0,0x2cc347e8,0x2cc30ae0,0x2cbcaff0,*(undefined2 *)(param_1 + 0x3f0),
               *(undefined4 *)(param_1 + 0x3fc),*(undefined4 *)(param_1 + 0x3f4),
               *(undefined4 *)(param_1 + 0x3f8),*(undefined2 *)(param_1 + 0x41e),
               *(undefined4 *)(param_1 + 0x400),*(undefined4 *)(param_1 + 0x404),
               *(undefined1 *)(param_1 + 0x40c));
  return;
}


