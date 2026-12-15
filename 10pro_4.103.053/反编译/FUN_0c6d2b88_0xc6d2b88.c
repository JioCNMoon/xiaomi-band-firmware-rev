// FUN_0c6d2b88 @ 0xc6d2b88  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d2cbe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d2c64: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d2cc2) */
/* WARNING: Removing unreachable block (ram,0x0c6d2c68) */

void FUN_0c6d2b88(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    return;
  }
  cVar2 = func_0x0c596428(param_1 + 0x154);
  iVar7 = param_1 + 0x114;
  iVar3 = func_0x0c596428(iVar7);
  if (cVar2 == '\x02') {
    if ((int)param_2 < 0x3d) {
      if (param_3 != 0) {
        if (iVar3 != 0) {
          if ((int)param_2 < 1) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
          goto LAB_0c6d2ce0;
        }
        if (0 < (int)param_2) goto LAB_0c6d2c86;
      }
    }
    else if (iVar3 < 0x3d) {
      iVar6 = (**(code **)(*(int *)(param_1 + 0x90) + 0x70))();
      if ((iVar6 != 0) && (iVar6 = (**(code **)(*(int *)(param_1 + 0x90) + 0x74))(), iVar6 == 0)) {
        iVar7 = param_1 + 0x174;
        iVar3 = func_0x0c596428(iVar7);
        param_2 = iVar3 + 1;
        goto SUB_0c596508;
      }
      if (param_3 != 0) {
        if (iVar3 == 0) goto LAB_0c6d2cce;
        goto LAB_0c6d2c86;
      }
    }
    else if (param_3 != 0) {
      if (iVar3 == 100) {
LAB_0c6d2cce:
        if (99 < (int)param_2) goto joined_r0x0c6d2cd4;
      }
LAB_0c6d2c86:
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_30 = 0x2cc6e1dc;
      uStack_34 = 0;
      uStack_2c = 0;
      FUN_0c8fb0e8(&uStack_3c);
      goto LAB_0c6d2c9c;
    }
joined_r0x0c6d2cd4:
    if (param_4 == 0) goto LAB_0c6d2be6;
  }
  else {
    if (param_3 != 0) {
      if ((int)param_2 < 1) {
        if ((iVar3 != 0) && (iVar3 != 100)) {
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_30 = 0x2cc6e1dc;
          uStack_34 = 0;
          uStack_2c = 0;
          FUN_0c8fb0e8(&uStack_3c);
        }
      }
      else if (iVar3 == 0) {
        if ((int)param_2 < 100) goto LAB_0c6d2c86;
      }
      else {
        bVar1 = 99 < (int)param_2;
LAB_0c6d2ce0:
        if ((iVar3 != 100) || (!bVar1)) goto LAB_0c6d2c86;
LAB_0c6d2c9c:
        if (cVar2 == '\x02') goto joined_r0x0c6d2cd4;
      }
    }
LAB_0c6d2be6:
    uVar4 = func_0x0c596b50(*(undefined4 *)(param_1 + 0x700));
    if (uVar4 < 0x96) {
      return;
    }
    uVar5 = func_0x0c596bc8();
    *(undefined4 *)(param_1 + 0x700) = uVar5;
  }
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  if (99 < (int)param_2) {
    param_2 = 100;
  }
  *(char *)(param_1 + 0x6fc) = (char)param_2;
  iVar3 = func_0x0c596428(param_1 + 0x154);
  if (iVar3 != 2) {
                    /* WARNING: Could not recover jumptable at 0x0c6d2c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x90) + 0x20))(*(int *)(param_1 + 0x90),param_2 & 0xff,param_4);
    return;
  }
SUB_0c596508:
  (*(code *)0x1c065829)(iVar7,param_2);
  return;
}


