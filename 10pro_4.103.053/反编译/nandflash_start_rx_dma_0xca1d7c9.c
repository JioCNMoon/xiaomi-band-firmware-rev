// nandflash_start_rx_dma @ 0xca1d7c9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 nandflash_start_rx_dma(int param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar6;
  char cVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  short sVar12;
  uint unaff_r4;
  uint uVar13;
  int unaff_r5;
  char *unaff_r6;
  undefined4 uVar14;
  undefined1 *unaff_r8;
  int *piVar15;
  char *pcVar16;
  
  iVar4 = _DAT_0ca1daf4;
  iVar2 = _DAT_0ca1dae4;
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    func_0x0ca3dfe4(_DAT_0ca1dad8,0x3b1,0);
  }
  else {
    if (*(char *)(param_2 + 8) != '\0') {
      if (*(int *)(param_2 + 0x10) == 0) {
        uVar10 = *(ushort *)(param_2 + 10);
        do {
          uVar11 = (uint)uVar10;
          if (0x14 < uVar11) {
LAB_0ca1d93a:
            piVar6 = (int *)*_DAT_0ca1dadc;
            if (piVar6 == (int *)0x0) {
              return 0xfffffffe;
            }
            if (piVar6 == (int *)0x18) {
              return 0xfffffffe;
            }
            iVar2 = 0x16;
            do {
              piVar15 = piVar6 + -6;
              if ((((*(int *)(param_2 + 0x1c) == 0) ||
                   ((iVar4 = func_0x0ca4eea8(*piVar15,*(int *)(param_2 + 0x1c),
                                             *(undefined1 *)(param_2 + 0x15)), iVar4 == 0 &&
                    (*(char *)(*piVar15 + (uint)*(byte *)(param_2 + 0x15)) == '/')))) &&
                  ((uint)*(ushort *)(param_2 + 10) <= iVar2 - 1U)) &&
                 ((iVar4 = *piVar15 + *(byte *)(param_2 + 0x15) + 1,
                  *(char *)(param_2 + 0x14) == '\0' ||
                  (iVar5 = func_0x0ca4eea8(iVar4,*(undefined4 *)(param_2 + 0x18)), iVar5 != 0)))) {
                bVar1 = func_0x0ca4e84c(iVar4,_DAT_0ca1dae8);
                *(byte *)(param_2 + 0x14) = bVar1;
                *(int *)(param_2 + 0x18) = iVar4;
                func_0x0ca4ecfc(param_3 + 1,iVar4,bVar1 + 1);
                if (*(char *)(iVar4 + (uint)*(byte *)(param_2 + 0x14)) == '/') {
                  uVar8 = 4;
                }
                else {
                  uVar8 = 8;
                }
                *param_3 = uVar8;
                *(short *)(param_2 + 10) = (short)iVar2;
                return 0;
              }
              piVar6 = (int *)*piVar6;
              if (piVar6 == (int *)0x0) {
                return 0xfffffffe;
              }
              iVar2 = iVar2 + 1;
            } while (piVar6 != (int *)0x18);
            return 0xfffffffe;
          }
          if (0x14 < *(ushort *)(param_2 + 0x16)) {
            uVar9 = (undefined2)(uVar11 + 1);
            if ((uVar11 + 1 & 0xffff) != 0x15) {
              uVar9 = 0x15;
            }
            *(undefined2 *)(param_2 + 10) = uVar9;
            goto LAB_0ca1d93a;
          }
          iVar4 = func_0x0ca4eea8(*(undefined4 *)(iVar2 + uVar11 * 0x20),
                                  *(undefined4 *)(iVar2 + (uint)*(ushort *)(param_2 + 0x16) * 0x20),
                                  *(undefined1 *)(param_2 + 0x15));
          if ((iVar4 == 0) &&
             ((iVar4 = *(int *)(iVar2 + (uint)*(ushort *)(param_2 + 10) * 0x20) +
                       *(byte *)(param_2 + 0x15) + 1, *(char *)(param_2 + 0x14) == '\0' ||
              (iVar5 = func_0x0ca4eea8(iVar4,*(undefined4 *)(param_2 + 0x18)), iVar5 != 0)))) {
            bVar1 = func_0x0ca4e84c(iVar4,_DAT_0ca1dae8);
            *(byte *)(param_2 + 0x14) = bVar1;
            *(int *)(param_2 + 0x18) = iVar4;
            func_0x0ca4ecfc(param_3 + 1,iVar4,bVar1 + 1);
            uVar11 = (uint)*(byte *)(param_2 + 0x14);
            cVar7 = param_3[uVar11];
            while (cVar7 == '*') {
              uVar13 = uVar11 - 1;
              uVar11 = uVar13 & 0xff;
              *(char *)(param_2 + 0x14) = (char)uVar13;
              cVar7 = param_3[uVar11];
            }
            param_3[uVar11 + 1] = 0;
            if (*(char *)(iVar4 + (uint)*(byte *)(param_2 + 0x14)) == '/') {
              uVar8 = 4;
            }
            else {
              uVar8 = 8;
            }
            *param_3 = uVar8;
            *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + 1;
            return 0;
          }
          uVar10 = *(short *)(param_2 + 10) + 1;
          *(ushort *)(param_2 + 10) = uVar10;
        } while( true );
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_2 + 0x10) + 4) + 0x1c);
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca1d85a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)(param_2,param_3);
        return uVar3;
      }
      func_0x0ca3dfe4(_DAT_0ca1dad8,0x4dd);
LAB_0ca1da9a:
      sVar12 = (short)unaff_r4;
      bVar1 = *(byte *)(param_2 + 0x14);
      uVar11 = func_0x0cbbb1f8(unaff_r6);
      if (bVar1 == uVar11) {
        uVar8 = 8;
      }
      else {
LAB_0ca1da82:
        sVar12 = (short)unaff_r4;
        uVar8 = 4;
      }
      *param_3 = uVar8;
      *(short *)(param_2 + 10) = *(short *)(param_2 + 0xc) + sVar12;
      return 0;
    }
    uVar10 = *(ushort *)(param_2 + 10);
    uVar13 = (uint)uVar10;
    uVar11 = (uint)*(ushort *)(param_2 + 0xc);
    if (uVar13 < uVar11) {
      uVar14 = *(undefined4 *)(param_2 + uVar13 * 4 + 0x1c);
      iVar2 = func_0x0ca66a4c(uVar14);
      uVar3 = _DAT_0ca1dae0;
      if (iVar2 == 0) {
        func_0x0ca4ef40(0xa03,0,_DAT_0ca1daf0,_DAT_0ca1daec,uVar14);
        return 0xfffffffe;
      }
      *param_3 = 4;
      func_0x0ca1f7e0(param_3 + 1,0x61,uVar3,uVar14);
      *(ushort *)(param_2 + 10) = uVar10 + 1;
      return 0;
    }
    unaff_r8 = param_3;
    unaff_r4 = uVar13 - uVar11;
    if (0x14 < uVar13 - uVar11) goto LAB_0ca1d86a;
    do {
      uVar11 = unaff_r4 + 1;
      unaff_r6 = *(char **)(iVar4 + uVar11 * 0x20);
      cVar7 = *unaff_r6;
      if (cVar7 != '/') {
        pcVar16 = unaff_r6;
        do {
          if (cVar7 == '\0') break;
          if (((cVar7 == '*') || (cVar7 == '[')) || (cVar7 == '?')) goto LAB_0ca1d832;
          pcVar16 = pcVar16 + 1;
          cVar7 = *pcVar16;
        } while (cVar7 != '/');
      }
      if ((*(char *)(param_2 + 0x14) == '\0') ||
         (iVar2 = func_0x0ca4eea8(unaff_r6,*(undefined4 *)(param_2 + 0x18)), iVar2 != 0)) {
        bVar1 = func_0x0ca4e84c(unaff_r6,_DAT_0ca1dae8);
        *(byte *)(param_2 + 0x14) = bVar1;
        *(char **)(param_2 + 0x18) = unaff_r6;
        func_0x0ca4ecfc(param_3 + 1,unaff_r6,bVar1 + 1);
        if (*(char *)(_DAT_0ca1dae4 + unaff_r4 * 0x20 + 8) != '\x02') goto LAB_0ca1da9a;
        goto LAB_0ca1da82;
      }
LAB_0ca1d832:
      unaff_r4 = uVar11;
    } while (uVar11 != 0x15);
  }
  uVar11 = (uint)*(ushort *)(unaff_r5 + 0xc);
LAB_0ca1d86a:
  uVar3 = _DAT_0ca1dae8;
  piVar6 = (int *)*_DAT_0ca1dadc;
  if ((piVar6 != (int *)0x0) && (piVar6 != (int *)0x18)) {
    uVar11 = uVar11 + 0x15;
    do {
      if (*(ushort *)(unaff_r5 + 10) <= uVar11) {
        iVar2 = piVar6[-6];
        uVar13 = func_0x0ca4e84c(iVar2,uVar3);
        if ((*(byte *)(unaff_r5 + 0x14) != uVar13) ||
           (iVar4 = func_0x0ca4eea8(iVar2,*(undefined4 *)(unaff_r5 + 0x18)), iVar4 != 0)) {
          *(char *)(unaff_r5 + 0x14) = (char)uVar13;
          *(int *)(unaff_r5 + 0x18) = iVar2;
          func_0x0ca4ecfc(unaff_r8 + 1,iVar2,uVar13 + 1);
          if (*(char *)(iVar2 + uVar13) == '/') {
            uVar8 = 4;
          }
          else {
            uVar8 = 8;
          }
          *unaff_r8 = uVar8;
          *(short *)(unaff_r5 + 10) = (short)uVar11 + 1;
          return 0;
        }
      }
      piVar6 = (int *)*piVar6;
      uVar11 = uVar11 + 1;
    } while ((piVar6 != (int *)0x0) && (piVar6 != (int *)0x18));
  }
  return 0xfffffffe;
}


