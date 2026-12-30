// FUN_0c0ed558 @ 0xc0ed558  (thumb)

undefined4 FUN_0c0ed558(undefined4 param_1,int param_2,uint *param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  byte in_r12;
  
  if (param_2 == 0x1802) {
    *(uint **)(unaff_r4 + 0xc) = param_3;
  }
  else {
    if (param_2 != 0x306) {
      uVar2 = 0xffffffe7;
      goto LAB_0c0ed57c;
    }
    uVar3 = *(int *)(*param_4 + 4) - *(int *)(unaff_r4 + 8);
    if ((uint)param_4[1] <= uVar3) {
      uVar3 = param_4[1];
    }
    *param_3 = uVar3;
  }
  uVar2 = 0;
LAB_0c0ed57c:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)in_r12);
  }
  return uVar2;
}


