// FUN_0c9c1d0c @ 0xc9c1d0c  (thumb)

int FUN_0c9c1d0c(int param_1,int param_2)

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
  int iVar11;
  int iVar12;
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
LAB_0c9c1e40:
      fVar13 = (float)FUN_0c9c1c64();
      *(undefined1 *)(param_1 + 0x26) = 1;
      iVar3 = FUN_0c9c1510(fVar13,*(undefined4 *)(param_1 + 0x20));
      if ((iVar3 == 0) && (param_2 == 0)) {
        return 0;
      }
      iVar3 = *(int *)(param_1 + 0xc);
      iVar11 = *(int *)(param_1 + 0x1c);
      uVar7 = *(undefined4 *)(param_1 + 0x24);
      uStack_3a = (undefined2)((uint)iVar11 >> 0x10);
      uStack_31 = (undefined1)((uint)uVar7 >> 0x18);
      do {
        if (iVar3 == param_1 + 8) {
          return iVar11;
        }
        uVar5 = (uint)*(ushort *)(iVar3 + 8);
        fVar14 = fVar13;
        if ((uVar5 & 0xf00) == 0x100) {
          uVar8 = (uVar5 << 0x18) >> 0x1b;
          uVar10 = uVar8 - 3;
          if (1 < uVar10) {
LAB_0c9c1ec2:
            *(float *)(param_1 + 0x20) = fVar13;
            *(float *)(iVar3 + 0x1c) = fVar13;
            uStack_3c = *(undefined2 *)(iVar3 + 8);
            uStack_32 = *(undefined1 *)(param_1 + 0x26);
            uVar2 = uStack_3c;
            if ((uVar5 & 0xf8) == 8) {
              iVar11 = FsType(uStack_3c,uVar10);
              if (iVar11 == 0) {
                uVar2 = *(undefined2 *)(iVar3 + 8);
              }
              else {
                iVar11 = (int)fVar13;
                if (iVar11 == 0) {
                  fVar14 = 12.0;
                }
                else {
                  fVar14 = (float)(longlong)iVar11;
                  if (0xc < iVar11) {
                    fVar14 = (float)(longlong)(iVar11 + -0xc);
                  }
                }
                fVar14 = (fVar13 - (float)(longlong)iVar11) + fVar14;
                uVar2 = *(undefined2 *)(iVar3 + 8);
              }
            }
            goto LAB_0c9c1e8e;
          }
          uVar6 = *(uint *)(iVar3 + 0x14);
          uVar10 = uVar6;
          if (uVar6 == 0) goto LAB_0c9c1ec2;
          if (uVar8 == 4) {
            iVar12 = (int)*(float *)(iVar3 + 0x1c);
            iVar11 = (int)fVar13;
            if (iVar11 < iVar12) {
              iVar11 = iVar11 + 100;
            }
            uVar10 = (uint)((ulonglong)uVar6 * 0xcccccccd);
            uVar1 = CONCAT44(uVar10,(int)((ulonglong)uVar6 * 0xcccccccd >> 0x20));
            if (uVar6 / 10 <= (uint)(iVar11 - iVar12)) goto LAB_0c9c1ec2;
          }
          else {
            iVar12 = (int)(*(float *)(iVar3 + 0x1c) * 100.0);
            iVar11 = (int)(fVar13 * 100.0);
            if (iVar11 < iVar12) {
              iVar11 = iVar11 + 6000;
            }
            uVar1 = (ulonglong)uVar6 * 0xcccccccd;
            uVar10 = (uint)(uVar1 >> 0x20);
            if (uVar6 / 10 <= (uint)(iVar11 - iVar12)) goto LAB_0c9c1ec2;
          }
        }
        else {
          *(float *)(param_1 + 0x20) = fVar13;
          *(float *)(iVar3 + 0x1c) = fVar13;
          uStack_3c = *(undefined2 *)(iVar3 + 8);
          uStack_32 = *(undefined1 *)(param_1 + 0x26);
          uVar2 = uStack_3c;
LAB_0c9c1e8e:
          uVar5 = FUN_0c9c4c98(fVar14,uVar2);
          uVar1 = (ulonglong)uVar5;
          if (*(code **)(iVar3 + 0x10) != (code *)0x0) {
            uVar5 = (**(code **)(iVar3 + 0x10))
                              (*(undefined4 *)(iVar3 + 0xc),CONCAT22(uStack_3a,uStack_3c),
                               extraout_s0_00,CONCAT13(uStack_31,CONCAT12(uStack_32,(short)uVar7)),
                               *(undefined4 *)(iVar3 + 0x18));
            uVar1 = (ulonglong)uVar5;
          }
        }
        iVar11 = (int)uVar1;
        iVar3 = *(int *)(iVar3 + 4);
      } while( true );
    }
  }
  else if (uVar9 != 0x1438) goto LAB_0c9c1e40;
  iVar3 = FUN_0c9c1c64();
  iVar11 = *(int *)(param_1 + 0xc);
  iVar12 = param_1 + 8;
  *(undefined1 *)(param_1 + 0x26) = 1;
  if (iVar11 == iVar12) {
    return iVar3;
  }
  iVar3 = (int)extraout_s0;
  if (param_2 == 0) {
    do {
      uVar5 = *(ushort *)(iVar11 + 8) & 0xfffffff8;
      if (0x1260 < uVar5) {
        if (uVar5 == 0x1438) {
          iVar4 = 0x200eb84a;
        }
        else {
          iVar4 = 0;
        }
        goto LAB_0c9c1fbe;
      }
      if (uVar5 < 0x1240) {
LAB_0c9c1fbc:
        iVar4 = 0;
      }
      else {
        uVar10 = *(ushort *)(iVar11 + 8) & 7;
        switch(uVar5) {
        case 0x1240:
          iVar4 = FUN_0c9c6994(iVar3);
          break;
        case 0x1248:
          iVar4 = FUN_0c9c69d8(iVar3);
          break;
        case 0x1250:
          iVar4 = backpress(iVar3);
          break;
        case 0x1258:
          iVar4 = *(int *)((uVar10 * 7 + iVar3) * 4 + 0x2cdbce58);
          break;
        case 0x1260:
          if (uVar10 == 7) goto LAB_0c9c1fbc;
          iVar4 = *(int *)((iVar3 + uVar10 * 0xc) * 4 + 0x2cdbcd08);
          break;
        default:
          goto LAB_0c9c1fbc;
        }
      }
LAB_0c9c1fbe:
      if (*(int *)(param_1 + 0x20) == iVar4) {
        return iVar4;
      }
      if (*(code **)(iVar11 + 0x10) == (code *)0x0) {
        iVar11 = *(int *)(iVar11 + 4);
        if (iVar12 == iVar11) {
          return iVar4;
        }
      }
      else {
        iVar4 = (**(code **)(iVar11 + 0x10))
                          (*(undefined4 *)(iVar11 + 0xc),*(undefined2 *)(iVar11 + 8),iVar4,
                           (uint)CONCAT12(*(undefined1 *)(param_1 + 0x26),1),
                           *(undefined4 *)(iVar11 + 0x18));
        iVar11 = *(int *)(iVar11 + 4);
        if (iVar12 == iVar11) {
          return iVar4;
        }
      }
    } while( true );
  }
  do {
    uVar5 = *(ushort *)(iVar11 + 8) & 0xfffffff8;
    if (0x1260 < uVar5) {
      if (uVar5 == 0x1438) {
        iVar4 = 0x200eb84a;
      }
      else {
        iVar4 = 0;
      }
      goto LAB_0c9c1da8;
    }
    if (uVar5 < 0x1240) {
LAB_0c9c1da6:
      iVar4 = 0;
    }
    else {
      uVar10 = *(ushort *)(iVar11 + 8) & 7;
      switch(uVar5) {
      case 0x1240:
        iVar4 = FUN_0c9c6994(iVar3);
        break;
      case 0x1248:
        iVar4 = FUN_0c9c69d8(iVar3);
        break;
      case 0x1250:
        iVar4 = backpress(iVar3);
        break;
      case 0x1258:
        iVar4 = *(int *)((uVar10 * 7 + iVar3) * 4 + 0x2cdbce58);
        break;
      case 0x1260:
        if (uVar10 == 7) goto LAB_0c9c1da6;
        iVar4 = *(int *)((iVar3 + uVar10 * 0xc) * 4 + 0x2cdbcd08);
        break;
      default:
        goto LAB_0c9c1da6;
      }
    }
LAB_0c9c1da8:
    if (*(code **)(iVar11 + 0x10) == (code *)0x0) {
      iVar11 = *(int *)(iVar11 + 4);
      if (iVar11 == iVar12) {
        return iVar4;
      }
    }
    else {
      iVar4 = (**(code **)(iVar11 + 0x10))
                        (*(undefined4 *)(iVar11 + 0xc),*(undefined2 *)(iVar11 + 8),iVar4,
                         (uint)CONCAT12(*(undefined1 *)(param_1 + 0x26),1),
                         *(undefined4 *)(iVar11 + 0x18));
      iVar11 = *(int *)(iVar11 + 4);
      if (iVar12 == iVar11) {
        return iVar4;
      }
    }
  } while( true );
}


