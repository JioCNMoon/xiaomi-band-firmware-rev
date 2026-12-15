// FUN_0c230e38 @ 0xc230e38  (thumb)

undefined4 FUN_0c230e38(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  byte *apbStack_1c [2];
  
  pbVar3 = (byte *)FUN_0c230ba0(param_1,0,*in_stack_00000004,in_stack_00000004[1],0);
  pbVar5 = pbVar3;
  if (pbVar3 == (byte *)0x0) {
    return 0;
  }
  do {
    bVar1 = *pbVar5;
    pbVar6 = pbVar5;
    while (uVar2 = (uint)bVar1, uVar2 < 0x80) {
      if ((4 < uVar2 - 9) && (uVar2 != 0x20)) goto LAB_0c230e88;
      pbVar5 = pbVar6 + 1;
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar5;
    }
    FUN_0c277048(pbVar6,6,apbStack_1c);
    iVar4 = FUN_0c27263c();
    pbVar5 = apbStack_1c[0];
  } while (iVar4 != 0);
LAB_0c230e88:
  uVar7 = FUN_0c22c5d4(param_1,pbVar6,0,10,0);
  iVar4 = *(int *)(pbVar3 + -0x10);
  *(int *)(pbVar3 + -0x10) = iVar4 + -1;
  if (0 < iVar4 + -1) {
    return (int)uVar7;
  }
  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),pbVar3 + -0x10,
               0xfffffff9);
  return (int)uVar7;
}


