// FUN_0ca613f4 @ 0xca613f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca613f4(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int aiStack_30 [3];
  
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  if (param_4 == 0) {
    iVar6 = -2;
    iVar5 = param_2;
  }
  else {
    uVar7 = FUN_0ca42794(param_4,aiStack_30);
    iVar6 = (int)uVar7;
    iVar5 = (int)((ulonglong)uVar7 >> 0x20);
  }
  if (param_5 == 0) {
    uVar7 = CONCAT44(iVar5,0xfffffffe);
  }
  else {
    uVar7 = FUN_0ca42794(param_5,aiStack_30 + 1);
  }
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if (param_3 == -1) {
    if (param_2 == 0) {
      uVar2 = FUN_0ca42b98(param_1);
    }
    else {
      iVar5 = *param_1;
      uVar4 = param_1[1];
      if ((uVar4 & 4) != 0) {
        FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
        *(short *)(iVar5 + 0x28) = (short)aiStack_30;
        *(int *)((int)aiStack_30 + param_4) = iVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (0 < iVar5) {
        iVar3 = *param_1;
        if (iVar3 == iVar5) {
          bVar1 = (bool)hasExclusiveAccess(param_1);
          uVar4 = 1;
          if (bVar1) {
            uVar4 = 0;
            *param_1 = iVar5 + -1;
          }
        }
        uVar2 = 0;
        if (iVar3 == iVar5 && uVar4 == 0) goto LAB_0ca61452;
      }
      uVar2 = FUN_0ca67ca8(param_1);
    }
  }
  else {
    uVar4 = (param_3 * 1000 + 99U) / 100;
    if (param_2 == 0) {
      uVar2 = FUN_0ca42ab0(param_1,uVar2,uVar4,0);
    }
    else {
      uVar2 = FUN_0ca42a04(param_1,uVar2,uVar4,0);
    }
  }
LAB_0ca61452:
  if (-1 < (int)uVar7) {
    FUN_0ca427f4(param_5,aiStack_30[1]);
  }
  if (-1 < iVar6) {
    FUN_0ca427f4(param_4,aiStack_30[0]);
  }
  return uVar2;
}


