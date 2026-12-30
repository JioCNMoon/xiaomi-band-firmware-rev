// FUN_0c1d7d10 @ 0xc1d7d10  (thumb)

int FUN_0c1d7d10(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 *unaff_r4;
  code *unaff_r5;
  int unaff_r7;
  
  if (unaff_r5 == (code *)0x0) {
    return 9;
  }
  if (*(short *)(param_1 + 2) == 0) {
FUN_0c1d7d40:
    iVar1 = (*unaff_r5)(param_1,*unaff_r4,param_2,param_4);
  }
  else {
    if (param_4 == 1) {
      *(uint *)(unaff_r4[2] + 8) = *(int *)(unaff_r4[2] + 8) + param_2;
LAB_0c1d7d2a:
      puVar2 = (uint *)unaff_r4[2];
      param_2 = puVar2[2];
      if ((param_2 < *puVar2) || (puVar2[1] < param_2)) {
        param_4 = 0;
        param_1 = unaff_r4[1];
        unaff_r5 = *(code **)(param_1 + 0x18);
        goto FUN_0c1d7d40;
      }
    }
    else {
      if (param_4 == 2) {
        iVar1 = (*unaff_r5)(param_1,*unaff_r4,param_2);
        if (iVar1 != 0) {
          return iVar1;
        }
        iVar1 = (**(code **)(unaff_r4[1] + 0x1c))(unaff_r4[1],*unaff_r4,unaff_r7 + 4);
        if (iVar1 != 0) {
          return iVar1;
        }
        *(undefined4 *)(unaff_r4[2] + 8) = *(undefined4 *)(unaff_r7 + 4);
        return 0;
      }
      if (param_4 == 0) {
        *(uint *)(unaff_r4[2] + 8) = param_2;
        goto LAB_0c1d7d2a;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}


