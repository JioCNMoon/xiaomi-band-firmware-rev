// FUN_0c8baeb4 @ 0xc8baeb4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8b9e9e) */
/* WARNING: Removing unreachable block (ram,0x0c8b9ea4) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f6e) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f76) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f78) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f7a) */
/* WARNING: Removing unreachable block (ram,0x0c8b9eb2) */
/* WARNING: Removing unreachable block (ram,0x0c8b9eb8) */
/* WARNING: Removing unreachable block (ram,0x0c8b9ec4) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f2e) */
/* WARNING: Removing unreachable block (ram,0x0c8b9eea) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f32) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f42) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f4e) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f56) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f5e) */
/* WARNING: Removing unreachable block (ram,0x0c8b9eec) */
/* WARNING: Removing unreachable block (ram,0x0c8b9ef6) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f66) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f6c) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f16) */
/* WARNING: Removing unreachable block (ram,0x0c8b9f2c) */
/* WARNING: Recovered jumptable eliminated as dead code */

undefined4 FUN_0c8baeb4(uint param_1,int param_2)

{
  ulonglong uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int unaff_r4;
  float extraout_s0;
  float fVar13;
  undefined4 extraout_s0_00;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined1 uStack_42;
  undefined1 uStack_41;
  float fVar14;
  
  if (param_1 >> 0xc == 1) {
    uVar11 = param_1 & 0xfff8;
    if ((param_1 & 0xfffffff8) != 0x1408) {
      if ((param_1 & 0xfffffff8) < 0x1409) {
        if (uVar11 == 0x1320) {
          piVar4 = (int *)FUN_0c8bd9a8(0x35,0xc8b9fc5,param_2);
          if (piVar4 != (int *)0x0) {
            iVar8 = *(int *)(param_2 + 0x14);
            *piVar4 = param_2 + 0x10;
            piVar4[1] = iVar8;
            **(int **)(param_2 + 0x14) = (int)piVar4;
            *(int **)(param_2 + 0x14) = piVar4;
          }
          FUN_0c8f7474(0x34,0,1);
        }
      }
      else if (((uVar11 == 0x1420) || (uVar11 == 0x1438)) || (uVar11 == 0x1410)) goto LAB_0c8baf16;
      return 0;
    }
LAB_0c8baf16:
    piVar4 = (int *)FUN_0c8bd9a8(0x3f,0xc8ba235,param_2);
    if (piVar4 != (int *)0x0) {
      iVar8 = *(int *)(param_2 + 0x14);
      *piVar4 = param_2 + 0x10;
      piVar4[1] = iVar8;
      **(int **)(param_2 + 0x14) = (int)piVar4;
      *(int **)(param_2 + 0x14) = piVar4;
    }
    FUN_0c8f7474(0x3e,0,1);
    return 0;
  }
  uVar17 = FUN_0ca3dfe4(0x2ccc9008,0x326,0);
  iVar8 = (int)((ulonglong)uVar17 >> 0x20);
  uVar11 = (uint)uVar17;
  if (uVar11 >> 0xc == 1) {
    if ((uVar11 & 0xfffffff8) != 0x1320) {
      uVar9 = *(ushort *)(iVar8 + 0x18) & 0xfff8;
      if (uVar9 < 0x1261) {
        if ((uVar9 < 0x1248) && (uVar9 != 0x1240)) {
LAB_0c8b9d70:
          fVar13 = (float)FUN_0c8b9ba0();
          *(undefined1 *)(iVar8 + 0x26) = 1;
          FUN_0c8b91b8(fVar13,*(undefined4 *)(iVar8 + 0x20));
          piVar4 = *(int **)(iVar8 + 8);
          uVar3 = *(undefined4 *)(iVar8 + 0x1c);
          uVar6 = *(undefined4 *)(iVar8 + 0x24);
          uStack_4a = (undefined2)((uint)uVar3 >> 0x10);
          uStack_41 = (undefined1)((uint)uVar6 >> 0x18);
          do {
            if (piVar4 == (int *)(iVar8 + 8)) {
              return uVar3;
            }
            uVar11 = (uint)*(ushort *)(piVar4 + 2);
            fVar14 = fVar13;
            if ((uVar11 & 0xf00) == 0x100) {
              uVar7 = (uVar11 << 0x18) >> 0x1b;
              uVar10 = uVar7 - 3;
              if (1 < uVar10) {
LAB_0c8b9df0:
                *(float *)(iVar8 + 0x20) = fVar13;
                piVar4[7] = (int)fVar13;
                uStack_4c = *(undefined2 *)(piVar4 + 2);
                uStack_42 = *(undefined1 *)(iVar8 + 0x26);
                uVar2 = uStack_4c;
                if ((uVar11 & 0xf8) == 8) {
                  iVar15 = FUN_0c8fca34(uStack_4c,uVar10);
                  if (iVar15 == 0) {
                    uVar2 = *(undefined2 *)(piVar4 + 2);
                  }
                  else {
                    iVar15 = (int)fVar13;
                    if (iVar15 == 0) {
                      fVar14 = 12.0;
                    }
                    else {
                      fVar14 = (float)(longlong)iVar15;
                      if (0xc < iVar15) {
                        fVar14 = (float)(longlong)(iVar15 + -0xc);
                      }
                    }
                    fVar14 = (fVar13 - (float)(longlong)iVar15) + fVar14;
                    uVar2 = *(undefined2 *)(piVar4 + 2);
                  }
                }
                goto LAB_0c8b9dbc;
              }
              uVar5 = piVar4[5];
              uVar10 = uVar5;
              if (uVar5 == 0) goto LAB_0c8b9df0;
              if (uVar7 == 4) {
                iVar16 = (int)(float)piVar4[7];
                iVar15 = (int)fVar13;
                if (iVar15 < iVar16) {
                  iVar15 = iVar15 + 100;
                }
                uVar10 = (uint)((ulonglong)uVar5 * 0xcccccccd);
                uVar1 = CONCAT44(uVar10,(int)((ulonglong)uVar5 * 0xcccccccd >> 0x20));
                if (uVar5 / 10 <= (uint)(iVar15 - iVar16)) goto LAB_0c8b9df0;
              }
              else {
                iVar16 = (int)((float)piVar4[7] * 100.0);
                iVar15 = (int)(fVar13 * 100.0);
                if (iVar15 < iVar16) {
                  iVar15 = iVar15 + 6000;
                }
                uVar1 = (ulonglong)uVar5 * 0xcccccccd;
                uVar10 = (uint)(uVar1 >> 0x20);
                if (uVar5 / 10 <= (uint)(iVar15 - iVar16)) goto LAB_0c8b9df0;
              }
            }
            else {
              *(float *)(iVar8 + 0x20) = fVar13;
              piVar4[7] = (int)fVar13;
              uStack_4c = *(undefined2 *)(piVar4 + 2);
              uStack_42 = *(undefined1 *)(iVar8 + 0x26);
              uVar2 = uStack_4c;
LAB_0c8b9dbc:
              uVar11 = FUN_0c8bd7d4(fVar14,uVar2);
              uVar1 = (ulonglong)uVar11;
              if ((code *)piVar4[4] != (code *)0x0) {
                uVar11 = (*(code *)piVar4[4])
                                   (piVar4[3],CONCAT22(uStack_4a,uStack_4c),extraout_s0_00,
                                    CONCAT13(uStack_41,CONCAT12(uStack_42,(short)uVar6)),piVar4[6]);
                uVar1 = (ulonglong)uVar11;
              }
            }
            uVar3 = (undefined4)uVar1;
            piVar4 = (int *)*piVar4;
          } while( true );
        }
      }
      else if (uVar9 != 0x1438) goto LAB_0c8b9d70;
      uVar3 = FUN_0c8b9ba0();
      *(undefined1 *)(iVar8 + 0x26) = 1;
      piVar4 = (int *)(iVar8 + 8);
      piVar12 = (int *)*piVar4;
      if (piVar12 == piVar4) {
        return uVar3;
      }
      iVar15 = (int)extraout_s0;
      do {
        uVar11 = *(ushort *)(piVar12 + 2) & 0xfffffff8;
        if (0x1260 < uVar11) {
          if (uVar11 == 0x1438) {
            uVar3 = 0x200eb302;
          }
          else {
            uVar3 = 0;
          }
          goto LAB_0c8b9cd8;
        }
        if (uVar11 < 0x1240) {
LAB_0c8b9cd6:
          uVar3 = 0;
        }
        else {
          uVar10 = *(ushort *)(piVar12 + 2) & 7;
          switch(uVar11) {
          case 0x1240:
            uVar3 = FUN_0c8c0494(iVar15);
            break;
          case 0x1248:
            uVar3 = FUN_0c8c04d8(iVar15);
            break;
          case 0x1250:
            uVar3 = FUN_0c8c051c(iVar15);
            break;
          case 0x1258:
            uVar3 = *(undefined4 *)((uVar10 * 7 + iVar15) * 4 + 0x2cdfcbac);
            break;
          case 0x1260:
            if (uVar10 == 7) goto LAB_0c8b9cd6;
            uVar3 = *(undefined4 *)((iVar15 + uVar10 * 0xc) * 4 + 0x2cdfca5c);
            break;
          default:
            goto LAB_0c8b9cd6;
          }
        }
LAB_0c8b9cd8:
        if ((code *)piVar12[4] == (code *)0x0) {
          piVar12 = (int *)*piVar12;
          if (piVar12 == piVar4) {
            return uVar3;
          }
        }
        else {
          uVar3 = (*(code *)piVar12[4])
                            (piVar12[3],(short)piVar12[2],uVar3,
                             (uint)CONCAT12(*(undefined1 *)(iVar8 + 0x26),1),piVar12[6]);
          piVar12 = (int *)*piVar12;
          if (piVar4 == piVar12) {
            return uVar3;
          }
        }
      } while( true );
    }
    iVar15 = FUN_0ca61a5c(1,&stack0xffffffd0,0xc8bb028);
    if (iVar15 != 0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0);
      return uVar3;
    }
    iVar16 = FUN_0ca52f6c(&stack0xffffffd0);
    if (iVar16 == 0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2ccc907c,0x2cc66bd0);
      return uVar3;
    }
    iVar15 = 0x200eb2d8;
    uVar11 = (uint)*(byte *)(iVar16 + 4) + (uint)*(byte *)(iVar16 + 8) * 0x3c;
    unaff_r4 = iVar8;
    if (fRam200eb2d8 == 0.0) goto LAB_0c8bb02a;
    if (uVar11 < uRam200eb2dc) goto LAB_0c8bb080;
    if (uVar11 < uRam200eb2de) goto LAB_0c8bb086;
    if (uVar11 < uRam200eb2e0) goto LAB_0c8bb08c;
    if (uVar11 < uRam200eb2e2) goto LAB_0c8bb092;
    if (uVar11 < uRam200eb2e4) goto LAB_0c8bb098;
    if (uVar11 < uRam200eb2e6) goto LAB_0c8bb09e;
    if (uVar11 < uRam200eb2e8) goto LAB_0c8bb0a4;
    if (uRam200eb2ea <= uVar11) {
      uRam20117028 = 0x41000000;
      if (uRam200eb2ec <= uVar11) {
        uRam20117028 = 0x41100000;
      }
      goto LAB_0c8baff4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccc9008,0x33e,0);
    iVar15 = extraout_r1;
LAB_0c8bb02a:
    if (uVar11 < *(ushort *)(iVar15 + 0x16)) {
LAB_0c8bb080:
      uRam20117028 = 0;
      goto LAB_0c8baff4;
    }
    if (uVar11 < *(ushort *)(iVar15 + 0x18)) {
LAB_0c8bb086:
      uRam20117028 = 0x3f800000;
      goto LAB_0c8baff4;
    }
    if (uVar11 < *(ushort *)(iVar15 + 0x1a)) {
LAB_0c8bb08c:
      uRam20117028 = 0x40000000;
      goto LAB_0c8baff4;
    }
    if (uVar11 < *(ushort *)(iVar15 + 0x1c)) {
LAB_0c8bb092:
      uRam20117028 = 0x40400000;
      goto LAB_0c8baff4;
    }
    if (uVar11 < *(ushort *)(iVar15 + 0x1e)) {
LAB_0c8bb098:
      uRam20117028 = 0x40800000;
      goto LAB_0c8baff4;
    }
    if (uVar11 < *(ushort *)(iVar15 + 0x20)) {
LAB_0c8bb09e:
      uRam20117028 = 0x40a00000;
      goto LAB_0c8baff4;
    }
    if (uVar11 < *(ushort *)(iVar15 + 0x22)) {
LAB_0c8bb0a4:
      uRam20117028 = 0x40c00000;
      goto LAB_0c8baff4;
    }
    if (*(ushort *)(iVar15 + 0x24) <= uVar11) {
      uRam20117028 = 0x41100000;
      if (uVar11 < *(ushort *)(iVar15 + 0x26)) {
        uRam20117028 = 0x41000000;
      }
      goto LAB_0c8baff4;
    }
  }
  uRam20117028 = 0x40e00000;
LAB_0c8baff4:
  uVar3 = FUN_0c8b9c40(unaff_r4,1);
  return uVar3;
}


