// FUN_0c8b9c40 @ 0xc8b9c40  (thumb)

int FUN_0c8b9c40(int param_1,int param_2)

{
  ulonglong uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  float extraout_s0;
  float fVar13;
  undefined4 extraout_s0_00;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 uStack_32;
  undefined1 uStack_31;
  float fVar14;
  
  uVar9 = *(ushort *)(param_1 + 0x18) & 0xfff8;
  if (uVar9 < 0x1261) {
    if ((uVar9 < 0x1248) && (uVar9 != 0x1240)) {
LAB_0c8b9d70:
      fVar13 = (float)FUN_0c8b9ba0();
      *(undefined1 *)(param_1 + 0x26) = 1;
      iVar3 = FUN_0c8b91b8(fVar13,*(undefined4 *)(param_1 + 0x20));
      if ((iVar3 == 0) && (param_2 == 0)) {
        return 0;
      }
      piVar12 = *(int **)(param_1 + 8);
      iVar3 = *(int *)(param_1 + 0x1c);
      uVar7 = *(undefined4 *)(param_1 + 0x24);
      uStack_3a = (undefined2)((uint)iVar3 >> 0x10);
      uStack_31 = (undefined1)((uint)uVar7 >> 0x18);
      do {
        if (piVar12 == (int *)(param_1 + 8)) {
          return iVar3;
        }
        uVar5 = (uint)*(ushort *)(piVar12 + 2);
        fVar14 = fVar13;
        if ((uVar5 & 0xf00) == 0x100) {
          uVar8 = (uVar5 << 0x18) >> 0x1b;
          uVar10 = uVar8 - 3;
          if (1 < uVar10) {
LAB_0c8b9df0:
            *(float *)(param_1 + 0x20) = fVar13;
            piVar12[7] = (int)fVar13;
            uStack_3c = *(undefined2 *)(piVar12 + 2);
            uStack_32 = *(undefined1 *)(param_1 + 0x26);
            uVar2 = uStack_3c;
            if ((uVar5 & 0xf8) == 8) {
              iVar3 = FUN_0c8fca34(uStack_3c,uVar10);
              if (iVar3 == 0) {
                uVar2 = *(undefined2 *)(piVar12 + 2);
              }
              else {
                iVar3 = (int)fVar13;
                if (iVar3 == 0) {
                  fVar14 = 12.0;
                }
                else {
                  fVar14 = (float)(longlong)iVar3;
                  if (0xc < iVar3) {
                    fVar14 = (float)(longlong)(iVar3 + -0xc);
                  }
                }
                fVar14 = (fVar13 - (float)(longlong)iVar3) + fVar14;
                uVar2 = *(undefined2 *)(piVar12 + 2);
              }
            }
            goto LAB_0c8b9dbc;
          }
          uVar6 = piVar12[5];
          uVar10 = uVar6;
          if (uVar6 == 0) goto LAB_0c8b9df0;
          if (uVar8 == 4) {
            iVar4 = (int)(float)piVar12[7];
            iVar3 = (int)fVar13;
            if (iVar3 < iVar4) {
              iVar3 = iVar3 + 100;
            }
            uVar10 = (uint)((ulonglong)uVar6 * 0xcccccccd);
            uVar1 = CONCAT44(uVar10,(int)((ulonglong)uVar6 * 0xcccccccd >> 0x20));
            if (uVar6 / 10 <= (uint)(iVar3 - iVar4)) goto LAB_0c8b9df0;
          }
          else {
            iVar4 = (int)((float)piVar12[7] * 100.0);
            iVar3 = (int)(fVar13 * 100.0);
            if (iVar3 < iVar4) {
              iVar3 = iVar3 + 6000;
            }
            uVar1 = (ulonglong)uVar6 * 0xcccccccd;
            uVar10 = (uint)(uVar1 >> 0x20);
            if (uVar6 / 10 <= (uint)(iVar3 - iVar4)) goto LAB_0c8b9df0;
          }
        }
        else {
          *(float *)(param_1 + 0x20) = fVar13;
          piVar12[7] = (int)fVar13;
          uStack_3c = *(undefined2 *)(piVar12 + 2);
          uStack_32 = *(undefined1 *)(param_1 + 0x26);
          uVar2 = uStack_3c;
LAB_0c8b9dbc:
          uVar5 = FUN_0c8bd7d4(fVar14,uVar2);
          uVar1 = (ulonglong)uVar5;
          if ((code *)piVar12[4] != (code *)0x0) {
            uVar5 = (*(code *)piVar12[4])
                              (piVar12[3],CONCAT22(uStack_3a,uStack_3c),extraout_s0_00,
                               CONCAT13(uStack_31,CONCAT12(uStack_32,(short)uVar7)),piVar12[6]);
            uVar1 = (ulonglong)uVar5;
          }
        }
        iVar3 = (int)uVar1;
        piVar12 = (int *)*piVar12;
      } while( true );
    }
  }
  else if (uVar9 != 0x1438) goto LAB_0c8b9d70;
  iVar3 = FUN_0c8b9ba0();
  *(undefined1 *)(param_1 + 0x26) = 1;
  piVar12 = (int *)(param_1 + 8);
  piVar11 = (int *)*piVar12;
  if (piVar11 == piVar12) {
    return iVar3;
  }
  iVar3 = (int)extraout_s0;
  if (param_2 == 0) {
    do {
      uVar5 = *(ushort *)(piVar11 + 2) & 0xfffffff8;
      if (0x1260 < uVar5) {
        if (uVar5 == 0x1438) {
          iVar4 = 0x200eb302;
        }
        else {
          iVar4 = 0;
        }
        goto LAB_0c8b9eec;
      }
      if (uVar5 < 0x1240) {
LAB_0c8b9eea:
        iVar4 = 0;
      }
      else {
        uVar10 = *(ushort *)(piVar11 + 2) & 7;
        switch(uVar5) {
        case 0x1240:
          iVar4 = FUN_0c8c0494(iVar3);
          break;
        case 0x1248:
          iVar4 = FUN_0c8c04d8(iVar3);
          break;
        case 0x1250:
          iVar4 = FUN_0c8c051c(iVar3);
          break;
        case 0x1258:
          iVar4 = *(int *)((uVar10 * 7 + iVar3) * 4 + 0x2cdfcbac);
          break;
        case 0x1260:
          if (uVar10 == 7) goto LAB_0c8b9eea;
          iVar4 = *(int *)((iVar3 + uVar10 * 0xc) * 4 + 0x2cdfca5c);
          break;
        default:
          goto LAB_0c8b9eea;
        }
      }
LAB_0c8b9eec:
      if (*(int *)(param_1 + 0x20) == iVar4) {
        return iVar4;
      }
      if ((code *)piVar11[4] == (code *)0x0) {
        piVar11 = (int *)*piVar11;
        if (piVar12 == piVar11) {
          return iVar4;
        }
      }
      else {
        iVar4 = (*(code *)piVar11[4])
                          (piVar11[3],(short)piVar11[2],iVar4,
                           (uint)CONCAT12(*(undefined1 *)(param_1 + 0x26),1),piVar11[6]);
        piVar11 = (int *)*piVar11;
        if (piVar12 == piVar11) {
          return iVar4;
        }
      }
    } while( true );
  }
  do {
    uVar5 = *(ushort *)(piVar11 + 2) & 0xfffffff8;
    if (0x1260 < uVar5) {
      if (uVar5 == 0x1438) {
        iVar4 = 0x200eb302;
      }
      else {
        iVar4 = 0;
      }
      goto LAB_0c8b9cd8;
    }
    if (uVar5 < 0x1240) {
LAB_0c8b9cd6:
      iVar4 = 0;
    }
    else {
      uVar10 = *(ushort *)(piVar11 + 2) & 7;
      switch(uVar5) {
      case 0x1240:
        iVar4 = FUN_0c8c0494(iVar3);
        break;
      case 0x1248:
        iVar4 = FUN_0c8c04d8(iVar3);
        break;
      case 0x1250:
        iVar4 = FUN_0c8c051c(iVar3);
        break;
      case 0x1258:
        iVar4 = *(int *)((uVar10 * 7 + iVar3) * 4 + 0x2cdfcbac);
        break;
      case 0x1260:
        if (uVar10 == 7) goto LAB_0c8b9cd6;
        iVar4 = *(int *)((iVar3 + uVar10 * 0xc) * 4 + 0x2cdfca5c);
        break;
      default:
        goto LAB_0c8b9cd6;
      }
    }
LAB_0c8b9cd8:
    if ((code *)piVar11[4] == (code *)0x0) {
      piVar11 = (int *)*piVar11;
      if (piVar11 == piVar12) {
        return iVar4;
      }
    }
    else {
      iVar4 = (*(code *)piVar11[4])
                        (piVar11[3],(short)piVar11[2],iVar4,
                         (uint)CONCAT12(*(undefined1 *)(param_1 + 0x26),1),piVar11[6]);
      piVar11 = (int *)*piVar11;
      if (piVar12 == piVar11) {
        return iVar4;
      }
    }
  } while( true );
}


