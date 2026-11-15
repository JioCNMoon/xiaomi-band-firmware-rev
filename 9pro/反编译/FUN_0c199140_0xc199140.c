//  @ 0xc199140  (thumb)

void FUN_0c199140(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (*(short *)(param_2 + 0xc) != 0) {
    iVar5 = *(int *)(param_1 + 0xc);
    uVar4 = *(int *)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x24) = uVar4;
    uVar3 = (uint)*(ushort *)(param_2 + 0xc) + *(int *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar3;
    uVar6 = func_0x0c486028((float)uVar3 / (float)uVar4);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486688();
    *(undefined2 *)(iVar5 + 0xcc) = uVar2;
  }
  if (*(ushort *)(*(int *)(param_1 + 0xc) + 0xd0) < *(ushort *)(param_2 + 0xc)) {
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xd0) = *(ushort *)(param_2 + 0xc);
  }
  if ((*(int *)(param_1 + 0x2c) == 0) && (*(short *)(param_2 + 0xc) != 0)) {
    *(short *)(*(int *)(param_1 + 0xc) + 0xce) = *(short *)(param_2 + 0xc);
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  uVar1 = *(ushort *)(param_2 + 0xc);
  if ((uVar1 < *(ushort *)(*(int *)(param_1 + 0xc) + 0xce)) && (uVar1 != 0)) {
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xce) = uVar1;
  }
  if (*(short *)(param_2 + 10) != 0) {
    uVar4 = *(int *)(param_1 + 0x30) + 1;
    *(uint *)(param_1 + 0x30) = uVar4;
    iVar5 = *(int *)(param_1 + 0xc);
    uVar3 = (uint)*(ushort *)(param_2 + 10) + *(int *)(param_1 + 0x34);
    *(uint *)(param_1 + 0x34) = uVar3;
    uVar6 = func_0x0c486028((float)uVar3 / (float)uVar4);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486688();
    *(undefined2 *)(iVar5 + 0xc6) = uVar2;
  }
  if (*(ushort *)(*(int *)(param_1 + 0xc) + 0xca) < *(ushort *)(param_2 + 10)) {
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xca) = *(ushort *)(param_2 + 10);
  }
  if ((*(short *)(param_2 + 10) != 0) && (*(int *)(param_1 + 0x38) == 0)) {
    *(short *)(*(int *)(param_1 + 0xc) + 200) = *(short *)(param_2 + 10);
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  }
  uVar1 = *(ushort *)(param_2 + 10);
  if ((uVar1 < *(ushort *)(*(int *)(param_1 + 0xc) + 200)) && (uVar1 != 0)) {
    *(ushort *)(*(int *)(param_1 + 0xc) + 200) = uVar1;
  }
  if (*(short *)(param_2 + 8) != 0) {
    uVar4 = *(int *)(param_1 + 0x40) + 1;
    *(uint *)(param_1 + 0x40) = uVar4;
    iVar5 = *(int *)(param_1 + 0xc);
    uVar3 = (uint)*(ushort *)(param_2 + 8) + *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x3c) = uVar3;
    uVar6 = func_0x0c486028((float)uVar3 / (float)uVar4);
    func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = func_0x0c486688();
    *(undefined2 *)(iVar5 + 0xc0) = uVar2;
  }
  if (*(ushort *)(*(int *)(param_1 + 0xc) + 0xc4) < *(ushort *)(param_2 + 8)) {
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xc4) = *(ushort *)(param_2 + 8);
  }
  if ((*(short *)(param_2 + 8) != 0) && (*(int *)(param_1 + 0x44) == 0)) {
    *(short *)(*(int *)(param_1 + 0xc) + 0xc2) = *(short *)(param_2 + 8);
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  uVar1 = *(ushort *)(param_2 + 8);
  if ((uVar1 < *(ushort *)(*(int *)(param_1 + 0xc) + 0xc2)) && (uVar1 != 0)) {
    *(ushort *)(*(int *)(param_1 + 0xc) + 0xc2) = uVar1;
  }
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x2e) = *(undefined2 *)(param_2 + 10);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x30) = *(undefined2 *)(param_2 + 0xc);
  uVar2 = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)(*(int *)(param_1 + 8) + 0x2c) = uVar2;
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x6c) = uVar2;
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x70) = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0x6e) = *(undefined2 *)(param_2 + 10);
  iVar5 = *(int *)(param_1 + 0xc);
  func_0x0c06b0e8(7,0x2c674e87,0x2c674d55,*(undefined4 *)(param_1 + 0x30),
                  *(undefined4 *)(param_1 + 0x34),*(undefined2 *)(iVar5 + 0xc6),
                  *(undefined2 *)(iVar5 + 0xca),*(undefined2 *)(iVar5 + 200));
  iVar5 = *(int *)(param_1 + 0xc);
  func_0x0c06b0e8(7,0x2c674eb8,0x2c674d55,*(undefined4 *)(param_1 + 0x24),
                  *(undefined4 *)(param_1 + 0x28),*(undefined2 *)(iVar5 + 0xcc),
                  *(undefined2 *)(iVar5 + 0xd0),*(undefined2 *)(iVar5 + 0xce));
  func_0x0c06b0e8(7,0x2c674eec,0x2c674d55,*(undefined4 *)(param_1 + 0x40),
                  *(undefined4 *)(param_1 + 0x3c),*(undefined2 *)(*(int *)(param_1 + 0xc) + 0xc0));
  return;
}


