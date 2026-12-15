// FUN_0cbb9ba8 @ 0xcbb9ba8  (thumb)

void FUN_0cbb9ba8(int param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  piVar3 = (int *)(param_3 + -4);
  do {
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + *piVar3;
  } while (piVar3 != (int *)(param_3 + 0x24));
  if (iVar5 < 500) {
    uVar6 = (uint)*(ushort *)(param_1 + 0x174);
  }
  else {
    uVar6 = 0;
  }
  sVar1 = *(short *)(param_1 + 0x17c);
  if (iVar5 < 500) {
    uVar6 = (uint)(short)((short)uVar6 + 10);
  }
  sVar4 = sVar1;
  if (0 < sVar1) {
    sVar4 = sVar1 + -10;
  }
  if (0 < sVar1) {
    *(short *)(param_1 + 0x17c) = sVar4;
  }
  *(short *)(param_1 + 0x174) = (short)uVar6;
  if (500 < (int)uVar6) {
    *(undefined2 *)(param_1 + 0x174) = 0;
    iVar5 = FUN_0cbba5a0(*(int *)(param_1 + 0x194) + *(int *)(param_1 + 0x19c) + 1);
    if (*param_2 < iVar5) {
      uVar2 = FUN_0cbba5bc(0x466);
      iVar5 = FUN_0cbba5a0(uVar2,10);
      *param_2 = iVar5;
      iVar5 = FUN_0cbba4d4(iVar5,*(undefined4 *)(param_1 + 0x1a4));
      *param_2 = iVar5;
      *(int *)(param_1 + 0x18c) = iVar5;
    }
    *(undefined2 *)(param_1 + 0x17a) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined2 *)(param_1 + 0x17c) = uRam2ce9e208;
  }
  return;
}


