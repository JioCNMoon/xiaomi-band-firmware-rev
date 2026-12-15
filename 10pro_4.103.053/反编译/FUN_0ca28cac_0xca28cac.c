// FUN_0ca28cac @ 0xca28cac  (thumb)

uint FUN_0ca28cac(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined1 auStack_38 [20];
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf9fa8,0x91,0);
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 == 0) {
      return 0xfffffff2;
    }
    unaff_r4 = param_3;
    unaff_r5 = param_2;
    if (0 < (int)param_3) {
      uVar3 = 0;
      do {
        if ((*(int *)(param_2 + uVar3 * 8) == 0) && (*(int *)(param_2 + 4 + uVar3 * 8) != 0)) {
          return 0xfffffff2;
        }
        uVar3 = uVar3 + 1;
        uVar1 = param_3;
      } while (param_3 != uVar3);
      goto LAB_0ca28cf4;
    }
  }
  param_3 = unaff_r4;
  param_2 = unaff_r5;
  uVar1 = 0;
LAB_0ca28cf4:
  if (*param_1 << 0x1f < 0) {
    iVar5 = param_1[4];
    if ((iVar5 != 0) && (iVar4 = *(int *)(iVar5 + 0x14), iVar4 != 0)) {
      if (*(int *)(iVar4 + 0x20) == 0) {
        if ((*(int *)(iVar4 + 8) != 0) && (uVar1 = 0, 0 < (int)param_3)) {
          uVar3 = 0;
          do {
            uVar2 = *(uint *)(param_2 + 4 + uVar3 * 8);
            if (uVar2 != 0) {
              if (0x7fffffff - uVar1 < uVar2) {
                if (uVar1 == 0) {
                  return 0xffffffea;
                }
                return uVar1;
              }
              uVar2 = (**(code **)(*(int *)(iVar5 + 0x14) + 8))
                                (param_1,*(undefined4 *)(param_2 + uVar3 * 8));
              if ((int)uVar2 < 0) {
                if (uVar1 == 0) {
                  return uVar2;
                }
                return uVar1;
              }
              uVar1 = uVar1 + uVar2;
              if (uVar2 < *(uint *)(param_2 + 4 + uVar3 * 8)) {
                return uVar1;
              }
            }
            uVar3 = uVar3 + 1;
          } while (param_3 != uVar3);
        }
      }
      else {
        uVar1 = FUN_0ca2a190(auStack_38,param_2,param_3);
        if (uVar1 == 0) {
          uVar1 = (**(code **)(*(int *)(iVar5 + 0x14) + 0x20))(param_1,auStack_38);
        }
      }
    }
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}


