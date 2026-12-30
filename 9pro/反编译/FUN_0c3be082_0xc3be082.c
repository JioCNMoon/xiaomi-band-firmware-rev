// FUN_0c3be082 @ 0xc3be082  (thumb)

void FUN_0c3be082(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = (int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14));
  sVar4 = (*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16);
  iVar5 = (int)sVar4;
  sVar1 = FUN_0c1ba6ac(param_1,0,*(short *)(param_1 + 0x14),*(short *)(param_1 + 0x16),param_4);
  iVar3 = iVar5;
  if (iVar5 < iVar6) {
    iVar3 = iVar6;
  }
  *(short *)(param_1 + 0xa6) = (short)(iVar3 / 2) - sVar1;
  uVar2 = FUN_0c1ba2b8(param_1,0);
  *(undefined2 *)(param_1 + 0xac) = uVar2;
  uVar2 = FUN_0c1ba18c(param_1,0);
  sVar1 = *(short *)(param_1 + 0xa8);
  *(undefined2 *)(param_1 + 0xae) = uVar2;
  bVar7 = sVar1 < 0;
  if (bVar7) {
    sVar1 = (short)(iVar6 >> 1);
    sVar4 = (short)(iVar5 >> 1);
  }
  if (bVar7) {
    *(short *)(param_1 + 0xa8) = sVar1;
  }
  if (bVar7) {
    *(short *)(param_1 + 0xaa) = sVar4;
  }
  return;
}


