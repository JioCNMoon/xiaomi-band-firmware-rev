// FUN_0c1a5850 @ 0xc1a5850  (thumb)

undefined4 FUN_0c1a5850(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int aiStack_1c [2];
  
  piVar4 = *(int **)(param_1 + 0x14);
  aiStack_1c[0] = 0;
  uVar3 = *(ushort *)((int)piVar4 + 0x22) & 2;
  if ((*(ushort *)((int)piVar4 + 0x22) & 2) == 0) {
    iVar6 = *(int *)*piVar4;
    if (*(byte *)(iVar6 + 6) != 0) {
      piVar2 = (int *)(iVar6 + 0xc);
      do {
        piVar2 = piVar2 + 1;
        if (param_2 == *(uint *)(*piVar2 + 8)) {
          aiStack_1c[0] = *(int *)(*(int *)(*(int *)(iVar6 + 0xc) + 0x3c) + uVar3 * 8);
          if (aiStack_1c[0] == 0) {
            aiStack_1c[0] = 0x2cd72bec;
          }
          else {
            aiStack_1c[0] = aiStack_1c[0] + 0x10;
          }
          iVar6 = 0x2cbbcfdc;
          goto LAB_0c1a589c;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 != *(byte *)(iVar6 + 6));
    }
    iVar5 = param_2 - (int)((int *)*piVar4 + 4);
    if (((-1 < iVar5) && (param_2 < (uint)piVar4[1])) &&
       (iVar6 = FUN_0c1a55cc(*(int *)(iVar6 + 0xc),
                             (piVar4[4] - *(int *)(*(int *)(iVar6 + 0xc) + 0x34) >> 2) + -1,
                             iVar5 >> 4,aiStack_1c), iVar6 != 0)) {
LAB_0c1a589c:
      uVar1 = FUN_0c1adc20(param_1,0x2cbbd008,iVar6,aiStack_1c[0]);
      return uVar1;
    }
  }
  return 0x2ccef414;
}


