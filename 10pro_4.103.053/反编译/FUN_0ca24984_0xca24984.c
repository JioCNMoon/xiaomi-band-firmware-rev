// FUN_0ca24984 @ 0xca24984  (thumb)

int FUN_0ca24984(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r4;
  int unaff_r5;
  uint *unaff_r6;
  int iVar5;
  int iVar6;
  int *piVar7;
  int in_r12;
  bool bVar8;
  
  if (param_1 == 0) goto LAB_0ca24a3c;
  unaff_r5 = *(int *)(param_1 + 0x20);
  if (unaff_r5 == 0) goto LAB_0ca24a3c;
  unaff_r6 = (uint *)(unaff_r5 + 0x10);
LAB_0ca249a0:
  uVar2 = *unaff_r6;
  if (uVar2 == 0x7fffffff) {
    bVar8 = (bool)hasExclusiveAccess(unaff_r6);
    in_r12 = 1;
    if (bVar8) {
      in_r12 = 0;
      *unaff_r6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (uVar2 != 0x7fffffff || in_r12 != 0) goto LAB_0ca24a54;
  iVar5 = 0;
LAB_0ca249ba:
  if (param_2 != 0) {
    iVar6 = 0;
    piVar7 = (int *)(param_2 + 0xc);
    do {
      piVar7 = piVar7 + 1;
      if (*piVar7 != 0) {
        iVar3 = *(int *)(unaff_r5 + iVar6 * 8);
        if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x14), iVar3 == 0)) goto LAB_0ca24a30;
        pcVar4 = *(code **)(iVar3 + 0x40);
        if (pcVar4 != (code *)0x0) {
          iVar5 = (*pcVar4)();
        }
      }
      if (iVar6 != 0) {
        if (*(int *)(param_2 + 0xc) != 0) {
          FUN_0ca57f88();
        }
        iVar6 = FUN_0ca57f88(param_2);
        sVar1 = *(short *)(unaff_r5 + 0x20) + -1;
        *(short *)(unaff_r5 + 0x20) = sVar1;
        if ((sVar1 < 1) && (*(char *)(unaff_r5 + 0x22) != '\0')) {
          FUN_0ca24824(unaff_r5);
          return iVar5;
        }
        ExclusiveAccess(unaff_r6);
        bVar8 = *unaff_r6 == (*unaff_r6 & 0x7fffffff);
        if (bVar8) {
          *unaff_r6 = 0x7fffffff;
          iVar6 = 0;
        }
        if (bVar8 && iVar6 == 0) {
          return iVar5;
        }
        FUN_0ca67ffc(unaff_r6);
        return iVar5;
      }
      iVar6 = 1;
    } while( true );
  }
  goto LAB_0ca24a48;
LAB_0ca24a30:
  FUN_0ca3dfe4(0x2ccf9c68,0x6f0,0);
  unaff_r4 = param_2;
LAB_0ca24a3c:
  param_2 = unaff_r4;
  FUN_0ca3dfe4(0x2ccf9c68,0x6d8,0);
LAB_0ca24a48:
  FUN_0ca3dfe4(0x2ccf9c68,0x6e3,param_2);
LAB_0ca24a54:
  iVar5 = FUN_0ca67ca8(unaff_r6);
  if (iVar5 < 0) goto code_r0x0ca24a60;
  goto LAB_0ca249ba;
code_r0x0ca24a60:
  if ((iVar5 != -4) && (iVar5 != -0x7d)) {
    return iVar5;
  }
  goto LAB_0ca249a0;
}


