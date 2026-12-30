// FUN_0c188a4c @ 0xc188a4c  (thumb)

void FUN_0c188a4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  
  cVar7 = *(char *)(param_1 + 0x52);
  if (cVar7 != '\0') {
    if (*(ushort *)(param_1 + 0x6a) <= *(ushort *)(param_1 + 0x68)) {
      FUN_0c06b0e8(3,0x2c6711bf,0x2c6710f8,*(ushort *)(param_1 + 0x68),param_4);
      *(undefined2 *)(param_1 + 0x68) = 0;
    }
    func_0x0c4349f0(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x68),
                    *(undefined4 *)(param_1 + 0x5c),*(undefined2 *)(param_1 + 0x60));
    uVar3 = *(short *)(param_1 + 0x68) + *(short *)(param_1 + 0x60);
    *(ushort *)(param_1 + 0x68) = uVar3;
    uVar1 = *(uint *)(param_1 + 0x4c);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x48) + 0x10);
    if (uVar2 < uVar1) {
      uVar5 = uVar1 - uVar2;
      uVar6 = uVar5;
      if (uVar5 < 0x15180) {
        uVar6 = 0;
      }
      cVar4 = (char)uVar6;
      if (0x1517f < uVar5) {
        cVar4 = '\x01';
      }
    }
    else {
      cVar4 = '\0';
    }
    if ((uVar2 <= uVar1) && (uVar3 < *(ushort *)(param_1 + 0x6a))) {
      cVar7 = cVar4;
    }
    cVar4 = *(char *)(param_1 + 0x53);
    if (*(char *)(param_1 + 0x53) == '\0') {
      cVar4 = cVar7;
    }
    *(char *)(param_1 + 0x53) = cVar4;
  }
  return;
}


