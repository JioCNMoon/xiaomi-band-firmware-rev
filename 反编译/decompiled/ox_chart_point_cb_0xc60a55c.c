/* ox_chart_point_cb @ 0xc60a55c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ox_chart_point_cb(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 *unaff_r4;
  int in_r12;
  
  if (in_r12 < _DAT_0c60a5a8) {
    if (in_r12 == _DAT_0c60a5ac) {
      piVar3 = (int *)(*(int *)(param_4 + 0x10) + 0x28);
    }
    else {
      if ((char)((int *)*param_1)[2] != '\x16') {
        iVar1 = *(int *)*param_1;
        if (_DAT_0c60a5ac - in_r12 <= (int)(uint)*(byte *)(iVar1 + 6)) {
          piVar3 = (int *)(iVar1 + (_DAT_0c60a5ac - in_r12) * 0x10);
          goto code_r0x0c60a532;
        }
      }
      piVar3 = (int *)(*(int *)(param_4 + 0x10) + 0x38);
    }
  }
  else {
    piVar3 = (int *)(unaff_r4 + in_r12 * 2);
  }
code_r0x0c60a532:
  if ((param_3 < 1) || ((int)(uint)*(ushort *)(*piVar3 + 6) < param_3)) {
    *(undefined1 *)(unaff_r4 + 1) = 0;
    uVar2 = 0xffffffff;
    iVar1 = *(int *)(param_4 + 0xc);
  }
  else {
    iVar1 = *piVar3 + param_3 * 0x10;
    *unaff_r4 = *(undefined8 *)(iVar1 + 8);
    *(undefined1 *)(unaff_r4 + 1) = *(undefined1 *)(iVar1 + 0x10);
    iVar1 = *(int *)(param_4 + 0xc);
    uVar2 = *(byte *)(iVar1 + 8) & 0xf;
  }
  *(int *)(param_4 + 0xc) = iVar1 + 0x10;
  return uVar2;
}

