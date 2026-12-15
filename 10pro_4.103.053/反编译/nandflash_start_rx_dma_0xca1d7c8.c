// nandflash_start_rx_dma @ 0xca1d7c8  (thumb)

undefined4 nandflash_start_rx_dma(int param_1,int param_2,undefined1 *param_3)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  short sVar12;
  uint unaff_r4;
  uint uVar13;
  int unaff_r5;
  char *unaff_r6;
  undefined4 uVar14;
  undefined1 *unaff_r8;
  int *piVar15;
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf910c,0x3b1,0);
  }
  else {
    if (*(char *)(param_2 + 8) != '\0') {
      if (*(int *)(param_2 + 0x10) == 0) {
        uVar9 = *(ushort *)(param_2 + 10);
        do {
          uVar10 = (uint)uVar9;
          if (0x14 < uVar10) {
LAB_0ca1d93a:
            if (piRam2012e160 == (int *)0x0) {
              return 0xfffffffe;
            }
            if (piRam2012e160 == (int *)0x18) {
              return 0xfffffffe;
            }
            iVar4 = 0x16;
            piVar11 = piRam2012e160;
            do {
              piVar15 = piVar11 + -6;
              if ((((*(int *)(param_2 + 0x1c) == 0) ||
                   ((iVar5 = FUN_0ca4eea8(*piVar15,*(int *)(param_2 + 0x1c),
                                          *(undefined1 *)(param_2 + 0x15)), iVar5 == 0 &&
                    (*(char *)(*piVar15 + (uint)*(byte *)(param_2 + 0x15)) == '/')))) &&
                  ((uint)*(ushort *)(param_2 + 10) <= iVar4 - 1U)) &&
                 ((iVar5 = *piVar15 + *(byte *)(param_2 + 0x15) + 1,
                  *(char *)(param_2 + 0x14) == '\0' ||
                  (iVar6 = FUN_0ca4eea8(iVar5,*(undefined4 *)(param_2 + 0x18)), iVar6 != 0)))) {
                bVar3 = FUN_0ca4e84c(iVar5,0x2cbef188);
                *(byte *)(param_2 + 0x14) = bVar3;
                *(int *)(param_2 + 0x18) = iVar5;
                FUN_0ca4ecfc(param_3 + 1,iVar5,bVar3 + 1);
                if (*(char *)(iVar5 + (uint)*(byte *)(param_2 + 0x14)) == '/') {
                  uVar7 = 4;
                }
                else {
                  uVar7 = 8;
                }
                *param_3 = uVar7;
                *(short *)(param_2 + 10) = (short)iVar4;
                return 0;
              }
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return 0xfffffffe;
              }
              iVar4 = iVar4 + 1;
            } while (piVar11 != (int *)0x18);
            return 0xfffffffe;
          }
          if (0x14 < *(ushort *)(param_2 + 0x16)) {
            uVar8 = (undefined2)(uVar10 + 1);
            if ((uVar10 + 1 & 0xffff) != 0x15) {
              uVar8 = 0x15;
            }
            *(undefined2 *)(param_2 + 10) = uVar8;
            goto LAB_0ca1d93a;
          }
          iVar4 = FUN_0ca4eea8(*(undefined4 *)(uVar10 * 0x20 + 0x2ce26a70),
                               *(undefined4 *)
                                ((uint)*(ushort *)(param_2 + 0x16) * 0x20 + 0x2ce26a70),
                               *(undefined1 *)(param_2 + 0x15));
          if ((iVar4 == 0) &&
             ((iVar4 = *(int *)((uint)*(ushort *)(param_2 + 10) * 0x20 + 0x2ce26a70) +
                       *(byte *)(param_2 + 0x15) + 1, *(char *)(param_2 + 0x14) == '\0' ||
              (iVar5 = FUN_0ca4eea8(iVar4,*(undefined4 *)(param_2 + 0x18)), iVar5 != 0)))) {
            bVar3 = FUN_0ca4e84c(iVar4,0x2cbef188);
            *(byte *)(param_2 + 0x14) = bVar3;
            *(int *)(param_2 + 0x18) = iVar4;
            FUN_0ca4ecfc(param_3 + 1,iVar4,bVar3 + 1);
            uVar10 = (uint)*(byte *)(param_2 + 0x14);
            cVar2 = param_3[uVar10];
            while (cVar2 == '*') {
              uVar13 = uVar10 - 1;
              uVar10 = uVar13 & 0xff;
              *(char *)(param_2 + 0x14) = (char)uVar13;
              cVar2 = param_3[uVar10];
            }
            param_3[uVar10 + 1] = 0;
            if (*(char *)(iVar4 + (uint)*(byte *)(param_2 + 0x14)) == '/') {
              uVar7 = 4;
            }
            else {
              uVar7 = 8;
            }
            *param_3 = uVar7;
            *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + 1;
            return 0;
          }
          uVar9 = *(short *)(param_2 + 10) + 1;
          *(ushort *)(param_2 + 10) = uVar9;
        } while( true );
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_2 + 0x10) + 4) + 0x1c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca1d85a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar14 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
        return uVar14;
      }
      FUN_0ca3dfe4(0x2ccf910c,0x4dd);
LAB_0ca1da9a:
      sVar12 = (short)unaff_r4;
      bVar3 = *(byte *)(param_2 + 0x14);
      uVar10 = func_0x0cbbb1f8(unaff_r6);
      if (bVar3 == uVar10) {
        uVar7 = 8;
      }
      else {
LAB_0ca1da82:
        sVar12 = (short)unaff_r4;
        uVar7 = 4;
      }
      *param_3 = uVar7;
      *(short *)(param_2 + 10) = *(short *)(param_2 + 0xc) + sVar12;
      return 0;
    }
    uVar9 = *(ushort *)(param_2 + 10);
    uVar13 = (uint)uVar9;
    uVar10 = (uint)*(ushort *)(param_2 + 0xc);
    if (uVar13 < uVar10) {
      uVar14 = *(undefined4 *)(param_2 + uVar13 * 4 + 0x1c);
      iVar4 = FUN_0ca66a4c(uVar14);
      if (iVar4 == 0) {
        FUN_0ca4ef40(0xa03,0,0x2ccf9130,0x2ce269dc,uVar14);
        return 0xfffffffe;
      }
      *param_3 = 4;
      FUN_0ca1f7e0(param_3 + 1,0x61,0x2cc8e008,uVar14);
      *(ushort *)(param_2 + 10) = uVar9 + 1;
      return 0;
    }
    unaff_r8 = param_3;
    unaff_r4 = uVar13 - uVar10;
    if (0x14 < uVar13 - uVar10) goto LAB_0ca1d86a;
    do {
      uVar10 = unaff_r4 + 1;
      unaff_r6 = *(char **)(uVar10 * 0x20 + 0x2ce26a50);
      cVar2 = *unaff_r6;
      pcVar1 = unaff_r6;
      while ((cVar2 != '/' && (cVar2 != '\0'))) {
        if ((cVar2 == '*') || ((cVar2 == '[' || (cVar2 == '?')))) goto LAB_0ca1d832;
        pcVar1 = pcVar1 + 1;
        cVar2 = *pcVar1;
      }
      if ((*(char *)(param_2 + 0x14) == '\0') ||
         (iVar4 = FUN_0ca4eea8(unaff_r6,*(undefined4 *)(param_2 + 0x18)), iVar4 != 0)) {
        bVar3 = FUN_0ca4e84c(unaff_r6,0x2cbef188);
        *(byte *)(param_2 + 0x14) = bVar3;
        *(char **)(param_2 + 0x18) = unaff_r6;
        FUN_0ca4ecfc(param_3 + 1,unaff_r6,bVar3 + 1);
        if (*(char *)(unaff_r4 * 0x20 + 0x2ce26a78) != '\x02') goto LAB_0ca1da9a;
        goto LAB_0ca1da82;
      }
LAB_0ca1d832:
      unaff_r4 = uVar10;
    } while (uVar10 != 0x15);
  }
  uVar10 = (uint)*(ushort *)(unaff_r5 + 0xc);
LAB_0ca1d86a:
  if ((piRam2012e160 != (int *)0x0) && (piRam2012e160 != (int *)0x18)) {
    uVar10 = uVar10 + 0x15;
    piVar11 = piRam2012e160;
    do {
      if (*(ushort *)(unaff_r5 + 10) <= uVar10) {
        iVar4 = piVar11[-6];
        uVar13 = FUN_0ca4e84c(iVar4,0x2cbef188);
        if ((*(byte *)(unaff_r5 + 0x14) != uVar13) ||
           (iVar5 = FUN_0ca4eea8(iVar4,*(undefined4 *)(unaff_r5 + 0x18)), iVar5 != 0)) {
          *(char *)(unaff_r5 + 0x14) = (char)uVar13;
          *(int *)(unaff_r5 + 0x18) = iVar4;
          FUN_0ca4ecfc(unaff_r8 + 1,iVar4,uVar13 + 1);
          if (*(char *)(iVar4 + uVar13) == '/') {
            uVar7 = 4;
          }
          else {
            uVar7 = 8;
          }
          *unaff_r8 = uVar7;
          *(short *)(unaff_r5 + 10) = (short)uVar10 + 1;
          return 0;
        }
      }
      piVar11 = (int *)*piVar11;
      uVar10 = uVar10 + 1;
    } while ((piVar11 != (int *)0x0) && (piVar11 != (int *)0x18));
  }
  return 0xfffffffe;
}


