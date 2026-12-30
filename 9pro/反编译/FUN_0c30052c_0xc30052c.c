// FUN_0c30052c @ 0xc30052c  (thumb)

bool FUN_0c30052c(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (iVar4 = param_3, param_3 == 0)) {
    iVar4 = 0;
    FUN_0c064b8a(0x2c6f0c82,0x129);
  }
  if (*(char *)(iVar4 + 0x20) == '\0') {
    FUN_0c2fd458(iVar4,0x2c6f0d0f);
    *(undefined1 *)(param_3 + 0x20) = 1;
  }
  uVar2 = FUN_0c46a8cc(*param_2);
  uVar3 = param_2[2];
  uVar6 = (uint)((ulonglong)(uint)param_2[4] * (ulonglong)uVar3);
  uVar5 = uVar3 * param_2[5] + (int)((ulonglong)(uint)param_2[4] * (ulonglong)uVar3 >> 0x20);
  uVar7 = (uint)((ulonglong)(uint)param_2[8] * (ulonglong)uVar3);
  uVar3 = uVar3 * param_2[9] + (int)((ulonglong)(uint)param_2[8] * (ulonglong)uVar3 >> 0x20);
  iVar4 = 0;
  uVar8 = uVar6 - uVar7;
  uVar9 = (uVar5 - uVar3) - (uint)(uVar6 < uVar7);
  for (; (uVar5 != 0 || uVar5 < (0x270e < uVar6) ||
         (((uVar6 & 0x3ff) == 0 && (uVar6 != 0 || uVar5 != 0)))); uVar6 = uVar6 >> 10 | uVar1) {
    uVar1 = uVar5 << 0x16;
    iVar4 = iVar4 + 1;
    uVar5 = uVar5 >> 10;
  }
  for (; (uVar3 != 0 || uVar3 < (0x270e < uVar7) ||
         (((uVar7 & 0x3ff) == 0 && (uVar7 != 0 || uVar3 != 0)))); uVar7 = uVar7 >> 10 | uVar1) {
    uVar1 = uVar3 << 0x16;
    uVar3 = uVar3 >> 10;
  }
  for (; (uVar9 != 0 || uVar9 < (0x270e < uVar8) ||
         (((uVar8 & 0x3ff) == 0 && (uVar8 != 0 || uVar9 != 0)))); uVar8 = uVar8 >> 10 | uVar3) {
    uVar3 = uVar9 << 0x16;
    uVar9 = uVar9 >> 10;
  }
  FUN_0c2fd458(param_3,0x2c6f0d47,uVar2,uVar5,uVar6,uVar5,*(undefined1 *)(iVar4 + 0x2c6f2514));
  return *(uint *)(param_3 + 0xc) <= *(uint *)(param_3 + 0x14);
}


