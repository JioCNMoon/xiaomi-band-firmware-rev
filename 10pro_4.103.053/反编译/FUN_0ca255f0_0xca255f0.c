// FUN_0ca255f0 @ 0xca255f0  (thumb)

int FUN_0ca255f0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  short sVar6;
  code *pcVar7;
  int unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  uint *unaff_r9;
  int iVar8;
  bool bVar9;
  
  if (param_2 == (char *)0x0) {
LAB_0ca257f8:
    iVar2 = -0x16;
  }
  else {
    if ((param_1 == 0) || (unaff_r6 = *(int **)(param_1 + 0x20), unaff_r6 == (int *)0x0)) {
      FUN_0ca3dfe4(0x2ccf9c68,0x64c,0);
      goto LAB_0ca25790;
    }
    unaff_r4 = FUN_0ca58054(0x18);
    if (unaff_r4 != 0) {
      unaff_r9 = (uint *)(unaff_r6 + 4);
      iVar2 = unaff_r4;
LAB_0ca25626:
      uVar4 = *unaff_r9;
      if (uVar4 == 0x7fffffff) {
        bVar9 = (bool)hasExclusiveAccess(unaff_r9);
        iVar2 = 1;
        if (bVar9) {
          iVar2 = 0;
          *unaff_r9 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (uVar4 != 0x7fffffff || iVar2 != 0) {
        iVar2 = FUN_0ca67ca8(unaff_r9);
        if (-1 < iVar2) goto LAB_0ca25646;
        if ((iVar2 == -4) || (iVar2 == -0x7d)) goto LAB_0ca25626;
        goto LAB_0ca25730;
      }
      iVar2 = 0;
LAB_0ca25646:
      if (param_3 == (int *)0x0) {
        iVar2 = FUN_0ca3dfe4(0x2ccf9c68,0x65d,0);
        goto LAB_0ca257e2;
      }
      if (*param_2 != '\0') {
        iVar8 = FUN_0ca4e89c(param_2);
        *(int *)(unaff_r4 + 0xc) = iVar8;
        if (iVar8 == 0) goto LAB_0ca25716;
      }
      iVar8 = unaff_r6[2];
      iVar2 = unaff_r6[3];
      pcVar5 = param_2;
      if ((iVar2 != 0) && (iVar3 = func_0x0cbbb1f8(iVar2), 0 < iVar3)) {
        iVar2 = FUN_0ca4eea8(iVar2,param_2);
        if (iVar2 != 0) goto LAB_0ca2579c;
        pcVar5 = param_2 + iVar3;
        cVar1 = param_2[iVar3];
        while (cVar1 == '/') {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
        }
      }
      iVar2 = *(int *)(iVar8 + 0x14);
      unaff_r5 = param_2;
      unaff_r8 = param_3;
      if (iVar2 == 0) goto LAB_0ca25790;
      pcVar7 = *(code **)(iVar2 + 0x3c);
      if (pcVar7 == (code *)0x0) goto LAB_0ca25790;
      iVar2 = (*pcVar7)(iVar8,pcVar5,unaff_r4 + 0x14);
      if (iVar2 < 0) goto LAB_0ca2579c;
      *(undefined1 *)(unaff_r4 + 8) = 1;
      **(int **)(unaff_r4 + 0x14) = unaff_r6[2];
      do {
        iVar8 = *unaff_r6;
        iVar2 = unaff_r6[1];
        pcVar5 = param_2;
        if ((iVar2 != 0) && (iVar3 = func_0x0cbbb1f8(iVar2), 0 < iVar3)) {
          iVar2 = FUN_0ca4eea8(iVar2,param_2);
          if (iVar2 == 0) {
            pcVar5 = param_2 + iVar3;
            cVar1 = param_2[iVar3];
            while (cVar1 == '/') {
              pcVar5 = pcVar5 + 1;
              cVar1 = *pcVar5;
            }
            goto LAB_0ca256ac;
          }
LAB_0ca257b2:
          iVar2 = FUN_0ca24130(param_2,unaff_r6[1]);
          if (iVar2 == 0) {
            if ((*(int *)(unaff_r4 + 0x14) == 0) && (*(char *)(unaff_r4 + 0xb) == '\0')) {
              iVar8 = *(int *)(unaff_r4 + 0xc);
              if (iVar8 != 0) {
                iVar8 = FUN_0ca57f88();
              }
              iVar2 = -2;
LAB_0ca25716:
              ExclusiveAccess(unaff_r9);
              bVar9 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
              if (!bVar9) {
                *unaff_r9 = 0x7fffffff;
                iVar8 = 0;
              }
              if (bVar9 || iVar8 != 0) {
                FUN_0ca67ffc(unaff_r9);
              }
LAB_0ca25730:
              FUN_0ca57f88(unaff_r4);
              return iVar2;
            }
          }
          else {
LAB_0ca257e2:
            *(undefined1 *)(unaff_r4 + 8) = 0;
            *(undefined2 *)(unaff_r4 + 10) = 1;
          }
          goto LAB_0ca256ce;
        }
LAB_0ca256ac:
        iVar2 = *(int *)(iVar8 + 0x14);
        unaff_r5 = param_2;
        unaff_r8 = param_3;
        if ((iVar2 != 0) && (pcVar7 = *(code **)(iVar2 + 0x3c), pcVar7 != (code *)0x0)) {
          iVar2 = (*pcVar7)(iVar8,pcVar5,unaff_r4 + 0x10);
          if (iVar2 < 0) goto LAB_0ca257b2;
          *(undefined1 *)(unaff_r4 + 8) = 0;
          **(int **)(unaff_r4 + 0x10) = *unaff_r6;
LAB_0ca256ce:
          sVar6 = (short)unaff_r6[8] + 1;
          *(short *)(unaff_r6 + 8) = sVar6;
          if (0 < sVar6) {
            ExclusiveAccess(unaff_r9);
            bVar9 = *unaff_r9 != (*unaff_r9 & 0x7fffffff);
            if (!bVar9) {
              *unaff_r9 = 0x7fffffff;
              iVar2 = 0;
            }
            if (bVar9 || iVar2 != 0) {
              FUN_0ca67ffc(unaff_r9);
            }
            *param_3 = unaff_r4;
            return 0;
          }
          FUN_0ca3dfe4(0x2ccf9c68,0x6b2,0);
          goto LAB_0ca257f8;
        }
LAB_0ca25790:
        FUN_0ca3dfe4(0x2ccf9c68,0x1eb,0);
        param_2 = unaff_r5;
        param_3 = unaff_r8;
LAB_0ca2579c:
        iVar2 = FUN_0ca24130(param_2,unaff_r6[3]);
        if (iVar2 != 0) {
          *(undefined1 *)(unaff_r4 + 8) = 1;
          *(undefined1 *)(unaff_r4 + 0xb) = 1;
        }
      } while( true );
    }
    iVar2 = -0xc;
  }
  return iVar2;
}


