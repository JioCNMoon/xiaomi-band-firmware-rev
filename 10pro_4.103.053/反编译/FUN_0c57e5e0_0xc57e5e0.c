// FUN_0c57e5e0 @ 0xc57e5e0  (thumb)

void FUN_0c57e5e0(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  
  FUN_0ca4ef40(6,0,0x2cc34698,0x2cc30ae0,0x2cbcaff0,*(undefined4 *)(param_1 + 0x4e0));
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_0c5613e4();
    FUN_0c54f3e8(param_1,*(undefined4 *)(param_1 + 0x4e4));
    *(undefined4 *)(param_1 + 0x4e4) = 0;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x54))(*(int **)(param_1 + 0x1c),param_2);
  if (iVar2 != 0) {
    FUN_0c57e420(param_1);
  }
  if (cRam200d7781 == '\x02') {
    uVar4 = FUN_0c923368(*(undefined2 *)(param_2 + 8));
    uVar1 = *(ushort *)(param_2 + 0x38);
    uVar3 = *(uint *)(param_2 + 0x18);
    fVar5 = (float)uVar1 + (float)((ulonglong)uVar4 >> 0x20);
    fVar6 = (float)uVar3 + (float)uVar4;
    FUN_0ca9d35c(fVar5);
    FUN_0ca9d35c(fVar6);
    FUN_0ca4ef40(6,0,0x2cc347b0,0x2cc30ae0,0x2cbcaff0,uVar3,uVar1);
    FUN_0c923298(fVar6,fVar5,*(undefined2 *)(param_2 + 8));
  }
  FUN_0ca9d35c(*(undefined4 *)(param_2 + 0x60));
  FUN_0ca4ef40(6,0,0x2cc347e8,0x2cc30ae0,0x2cbcaff0,*(undefined2 *)(param_2 + 8),
               *(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x36),
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),
               *(undefined1 *)(param_2 + 0x24));
  return;
}


