// FUN_0c34a578 @ 0xc34a578  (thumb)

void FUN_0c34a578(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  code *pcVar2;
  int unaff_r4;
  uint uVar3;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined2 unaff_r9;
  int unaff_r10;
  
  for (; unaff_r5 < param_4; unaff_r5 = unaff_r5 + 1) {
    *(undefined2 *)(param_3 + unaff_r8 * unaff_r5) = unaff_r9;
    *(undefined4 *)(param_3 + unaff_r8 * unaff_r5 + 8) = *(undefined4 *)(unaff_r4 + 0x1c);
    (**(code **)(unaff_r4 + 0x14))();
    param_3 = *(int *)(unaff_r4 + 0x2c);
    param_4 = unaff_r6 * (*(int *)(unaff_r4 + 0x30) - param_3 >> 2);
  }
  if ((unaff_r10 == 5) && (*(int *)(*(int *)(unaff_r4 + 0x24) + 0x1c) != 0)) {
    for (uVar3 = 0; iVar1 = *(int *)(unaff_r4 + 0x2c),
        uVar3 < (uint)((*(int *)(unaff_r4 + 0x30) - iVar1 >> 2) * -0x55555555); uVar3 = uVar3 + 1) {
      *(undefined2 *)(iVar1 + uVar3 * 0xc) = 0xffff;
      *(undefined4 *)(iVar1 + uVar3 * 0xc + 8) = *(undefined4 *)(unaff_r4 + 0x1c);
      pcVar2 = *(code **)(*(int *)(unaff_r4 + 0x24) + 0x1c);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)();
      }
    }
  }
  return;
}


