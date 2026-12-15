// FUN_0c236e00 @ 0xc236e00  (thumb)

undefined4 FUN_0c236e00(int param_1,int param_2,undefined4 param_3,uint *param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined8 uVar8;
  
  piVar3 = *(int **)(param_2 + 0x10);
  if ((char)piVar3[4] != '\0') {
    if (*piVar3 == 1) {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar7 = (uint)piVar3[5] >> (0x20U - *(int *)(iVar1 + 200) & 0xff);
      piVar6 = *(int **)(*(int *)(iVar1 + 0xd4) + uVar7 * 4);
      piVar4 = (int *)(*(int *)(iVar1 + 0xd4) + uVar7 * 4);
      if (piVar3 != piVar6) {
        do {
          piVar4 = piVar6;
          piVar6 = (int *)piVar4[10];
        } while (piVar3 != piVar6);
        piVar4 = piVar4 + 10;
      }
      *piVar4 = piVar3[10];
      *(int *)(iVar1 + 0xd0) = *(int *)(iVar1 + 0xd0) + -1;
      *(undefined1 *)(piVar3 + 4) = 0;
    }
    else {
      iVar1 = FUN_0c236c8c();
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      iVar5 = **(int **)(param_2 + 0x10) + -1;
      **(int **)(param_2 + 0x10) = iVar5;
      if (iVar5 < 1) {
        FUN_0c215bc4(uVar2);
      }
      *(int *)(param_2 + 0x10) = iVar1;
      param_5 = iVar1 + 0x30 + (param_5 - (int)(piVar3 + 0xc));
    }
  }
  uVar8 = (**(code **)((*param_4 & 3) * 4 + 0x2cd8a404))
                    (*param_4 & 0xfffffffc,param_2,param_3,param_4[1]);
  FUN_0c2171ec(*param_4 & 0xfffffffc);
  *(byte *)(param_5 + 3) =
       *(byte *)(param_5 + 3) & 3 | (byte)((((uint)*(byte *)(param_5 + 3) << 0x1a) >> 0x1c) << 2);
  if ((int)((ulonglong)uVar8 >> 0x20) == 6) {
    *param_4 = 0;
    param_4[1] = 3;
    return 0xffffffff;
  }
  *(undefined8 *)param_4 = uVar8;
  return 0;
}


