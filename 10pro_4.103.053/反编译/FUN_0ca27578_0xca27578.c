// FUN_0ca27578 @ 0xca27578  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int FUN_0ca27578(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  int aiStack_30 [3];
  
  aiStack_30[1] = 0;
  iVar3 = FUN_0ca26df0(param_1,aiStack_30 + 1);
  if (iVar3 == 0) goto LAB_0ca2763a;
  if (param_4 != 0) {
    if (param_4 < 1) {
      piVar5 = (int *)(iVar3 + 0x1c);
      do {
        iVar4 = FUN_0ca26cd4(iVar3);
        if (iVar4 < 0) goto LAB_0ca27620;
        iVar8 = *piVar5;
        if (*(int *)(iVar3 + 0x20) << 0x1d < 0) {
          uVar2 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
          *(short *)(iVar8 + 0x28) = (short)aiStack_30;
          *(int *)((int)aiStack_30 + iVar3) = iVar8;
          *(undefined2 *)(iVar4 + 2) = uVar2;
          *(undefined1 *)(iVar4 + 0xb) = 0xb;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (iVar8 < 1) {
LAB_0ca27610:
          iVar4 = FUN_0ca67ca8(piVar5);
          if (iVar4 < 0) goto LAB_0ca2761a;
        }
        else {
          iVar7 = *piVar5;
          if (iVar7 == iVar8) {
            bVar1 = (bool)hasExclusiveAccess(piVar5);
            iVar4 = 1;
            if (bVar1) {
              iVar4 = 0;
              *piVar5 = iVar8 + -1;
            }
          }
          if (iVar7 != iVar8 || iVar4 != 0) goto LAB_0ca27610;
        }
        iVar4 = FUN_0ca26ae0(iVar3,param_2,param_3);
      } while (iVar4 == 0);
    }
    else {
      do {
        uVar9 = FUN_0ca26cd4(iVar3);
        iVar4 = (int)uVar9;
        if (iVar4 < 0) goto LAB_0ca27620;
        iVar4 = FUN_0ca42a04(iVar3 + 0x1c,(int)((ulonglong)uVar9 >> 0x20),
                             (param_4 * 1000 + 99U) / 100,0);
        if (iVar4 < 0) goto LAB_0ca2761a;
        iVar4 = FUN_0ca26ae0(iVar3,param_2,param_3);
      } while (iVar4 == 0);
    }
    goto LAB_0ca275f4;
  }
  iVar4 = FUN_0ca26cd4();
  if (-1 < iVar4) goto LAB_0ca275e8;
  goto LAB_0ca27620;
LAB_0ca2761a:
  if (iVar4 == -0x6e) {
LAB_0ca275e8:
    iVar4 = FUN_0ca26ae0(iVar3,param_2,param_3);
LAB_0ca275f4:
    FUN_0ca0f3b8(aiStack_30[1]);
    FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
    return iVar4;
  }
LAB_0ca27620:
  FUN_0ca0f3b8(aiStack_30[1]);
  FUN_0ca53de8(*(undefined4 *)(iRam200b8060 + 0x74),0);
  piVar5 = (int *)FUN_0ca40254();
  *piVar5 = -iVar4;
LAB_0ca2763a:
  puVar6 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(0xa03,0,0x2ccf9e50,0x2ce272e0,*puVar6,param_4);
  return -1;
}


