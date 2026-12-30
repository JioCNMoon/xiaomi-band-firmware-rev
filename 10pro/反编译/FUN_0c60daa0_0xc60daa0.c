// FUN_0c60daa0 @ 0xc60daa0  (thumb)

void FUN_0c60daa0(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (param_1[5] < param_1[4]) {
    iVar6 = param_1[4] + 0x3fffffff;
    uVar2 = *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4);
    if ((uVar2 & 0x7f) == 8) {
      uVar5 = (uVar2 << 0x11) >> 0x18;
      iVar3 = ((uVar2 << 8) >> 0x18) + uVar5;
      if ((int)param_2 < (int)uVar5) {
        if ((int)uVar5 <= (int)(param_2 + param_3)) goto LAB_0c60daf8;
      }
      else if ((int)param_2 <= iVar3 + 1) {
LAB_0c60daf8:
        if ((int)param_2 <= (int)uVar5) {
          uVar5 = param_2;
        }
        iVar4 = param_2 + param_3 + -1;
        if (iVar4 < iVar3) {
          uVar1 = iVar3 - uVar5;
        }
        else {
          uVar1 = iVar4 - uVar5;
        }
        *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) =
             uVar2 & 0xff00807f | (uVar5 & 0xff) << 7 | (uVar1 & 0xff) << 0x10;
        return;
      }
    }
  }
  FUN_0c60d9bc(param_1,param_2 << 7 | (param_3 + -1) * 0x10000 | 8);
  return;
}


