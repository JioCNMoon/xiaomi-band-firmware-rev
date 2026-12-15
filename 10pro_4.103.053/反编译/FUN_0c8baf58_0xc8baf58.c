// FUN_0c8baf58 @ 0xc8baf58  (thumb)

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

undefined4 FUN_0c8baf58(uint param_1,int param_2)

{
  ulonglong uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r1;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int unaff_r4;
  float extraout_s0;
  float fVar12;
  undefined4 extraout_s0_00;
  int iVar14;
  int iVar15;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined1 uStack_32;
  undefined1 uStack_31;
  float fVar13;
  
  if (param_1 >> 0xc == 1) {
    if ((param_1 & 0xfffffff8) != 0x1320) {
      uVar8 = *(ushort *)(param_2 + 0x18) & 0xfff8;
      if (uVar8 < 0x1261) {
        if ((uVar8 < 0x1248) && (uVar8 != 0x1240)) {
LAB_0c8b9d70:
          fVar12 = (float)FUN_0c8b9ba0();
          *(undefined1 *)(param_2 + 0x26) = 1;
          FUN_0c8b91b8(fVar12,*(undefined4 *)(param_2 + 0x20));
          piVar11 = *(int **)(param_2 + 8);
          uVar3 = *(undefined4 *)(param_2 + 0x1c);
          uVar6 = *(undefined4 *)(param_2 + 0x24);
          uStack_3a = (undefined2)((uint)uVar3 >> 0x10);
          uStack_31 = (undefined1)((uint)uVar6 >> 0x18);
          do {
            if (piVar11 == (int *)(param_2 + 8)) {
              return uVar3;
            }
            uVar4 = (uint)*(ushort *)(piVar11 + 2);
            fVar13 = fVar12;
            if ((uVar4 & 0xf00) == 0x100) {
              uVar7 = (uVar4 << 0x18) >> 0x1b;
              uVar9 = uVar7 - 3;
              if (1 < uVar9) {
LAB_0c8b9df0:
                *(float *)(param_2 + 0x20) = fVar12;
                piVar11[7] = (int)fVar12;
                uStack_3c = *(undefined2 *)(piVar11 + 2);
                uStack_32 = *(undefined1 *)(param_2 + 0x26);
                uVar2 = uStack_3c;
                if ((uVar4 & 0xf8) == 8) {
                  iVar14 = FUN_0c8fca34(uStack_3c,uVar9);
                  if (iVar14 == 0) {
                    uVar2 = *(undefined2 *)(piVar11 + 2);
                  }
                  else {
                    iVar14 = (int)fVar12;
                    if (iVar14 == 0) {
                      fVar13 = 12.0;
                    }
                    else {
                      fVar13 = (float)(longlong)iVar14;
                      if (0xc < iVar14) {
                        fVar13 = (float)(longlong)(iVar14 + -0xc);
                      }
                    }
                    fVar13 = (fVar12 - (float)(longlong)iVar14) + fVar13;
                    uVar2 = *(undefined2 *)(piVar11 + 2);
                  }
                }
                goto LAB_0c8b9dbc;
              }
              uVar5 = piVar11[5];
              uVar9 = uVar5;
              if (uVar5 == 0) goto LAB_0c8b9df0;
              if (uVar7 == 4) {
                iVar15 = (int)(float)piVar11[7];
                iVar14 = (int)fVar12;
                if (iVar14 < iVar15) {
                  iVar14 = iVar14 + 100;
                }
                uVar9 = (uint)((ulonglong)uVar5 * 0xcccccccd);
                uVar1 = CONCAT44(uVar9,(int)((ulonglong)uVar5 * 0xcccccccd >> 0x20));
                if (uVar5 / 10 <= (uint)(iVar14 - iVar15)) goto LAB_0c8b9df0;
              }
              else {
                iVar15 = (int)((float)piVar11[7] * 100.0);
                iVar14 = (int)(fVar12 * 100.0);
                if (iVar14 < iVar15) {
                  iVar14 = iVar14 + 6000;
                }
                uVar1 = (ulonglong)uVar5 * 0xcccccccd;
                uVar9 = (uint)(uVar1 >> 0x20);
                if (uVar5 / 10 <= (uint)(iVar14 - iVar15)) goto LAB_0c8b9df0;
              }
            }
            else {
              *(float *)(param_2 + 0x20) = fVar12;
              piVar11[7] = (int)fVar12;
              uStack_3c = *(undefined2 *)(piVar11 + 2);
              uStack_32 = *(undefined1 *)(param_2 + 0x26);
              uVar2 = uStack_3c;
LAB_0c8b9dbc:
              uVar4 = FUN_0c8bd7d4(fVar13,uVar2);
              uVar1 = (ulonglong)uVar4;
              if ((code *)piVar11[4] != (code *)0x0) {
                uVar4 = (*(code *)piVar11[4])
                                  (piVar11[3],CONCAT22(uStack_3a,uStack_3c),extraout_s0_00,
                                   CONCAT13(uStack_31,CONCAT12(uStack_32,(short)uVar6)),piVar11[6]);
                uVar1 = (ulonglong)uVar4;
              }
            }
            uVar3 = (undefined4)uVar1;
            piVar11 = (int *)*piVar11;
          } while( true );
        }
      }
      else if (uVar8 != 0x1438) goto LAB_0c8b9d70;
      uVar3 = FUN_0c8b9ba0();
      *(undefined1 *)(param_2 + 0x26) = 1;
      piVar11 = (int *)(param_2 + 8);
      piVar10 = (int *)*piVar11;
      if (piVar10 == piVar11) {
        return uVar3;
      }
      iVar14 = (int)extraout_s0;
      do {
        uVar4 = *(ushort *)(piVar10 + 2) & 0xfffffff8;
        if (0x1260 < uVar4) {
          if (uVar4 == 0x1438) {
            uVar3 = 0x200eb302;
          }
          else {
            uVar3 = 0;
          }
          goto LAB_0c8b9cd8;
        }
        if (uVar4 < 0x1240) {
LAB_0c8b9cd6:
          uVar3 = 0;
        }
        else {
          uVar9 = *(ushort *)(piVar10 + 2) & 7;
          switch(uVar4) {
          case 0x1240:
            uVar3 = FUN_0c8c0494(iVar14);
            break;
          case 0x1248:
            uVar3 = FUN_0c8c04d8(iVar14);
            break;
          case 0x1250:
            uVar3 = FUN_0c8c051c(iVar14);
            break;
          case 0x1258:
            uVar3 = *(undefined4 *)((uVar9 * 7 + iVar14) * 4 + 0x2cdfcbac);
            break;
          case 0x1260:
            if (uVar9 == 7) goto LAB_0c8b9cd6;
            uVar3 = *(undefined4 *)((iVar14 + uVar9 * 0xc) * 4 + 0x2cdfca5c);
            break;
          default:
            goto LAB_0c8b9cd6;
          }
        }
LAB_0c8b9cd8:
        if ((code *)piVar10[4] == (code *)0x0) {
          piVar10 = (int *)*piVar10;
          if (piVar10 == piVar11) {
            return uVar3;
          }
        }
        else {
          uVar3 = (*(code *)piVar10[4])
                            (piVar10[3],(short)piVar10[2],uVar3,
                             (uint)CONCAT12(*(undefined1 *)(param_2 + 0x26),1),piVar10[6]);
          piVar10 = (int *)*piVar10;
          if (piVar11 == piVar10) {
            return uVar3;
          }
        }
      } while( true );
    }
    iVar14 = FUN_0ca61a5c(1,&stack0xffffffe0);
    if (iVar14 != 0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2ccc8d9c,0x2cc66bd0);
      return uVar3;
    }
    iVar15 = FUN_0ca52f6c(&stack0xffffffe0);
    if (iVar15 == 0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2ccc907c,0x2cc66bd0);
      return uVar3;
    }
    iVar14 = 0x200eb2d8;
    param_1 = (uint)*(byte *)(iVar15 + 4) + (uint)*(byte *)(iVar15 + 8) * 0x3c;
    unaff_r4 = param_2;
    if (fRam200eb2d8 == 0.0) goto LAB_0c8bb02a;
    if (param_1 < uRam200eb2dc) goto LAB_0c8bb080;
    if (param_1 < uRam200eb2de) goto LAB_0c8bb086;
    if (param_1 < uRam200eb2e0) goto LAB_0c8bb08c;
    if (param_1 < uRam200eb2e2) goto LAB_0c8bb092;
    if (param_1 < uRam200eb2e4) goto LAB_0c8bb098;
    if (param_1 < uRam200eb2e6) goto LAB_0c8bb09e;
    if (param_1 < uRam200eb2e8) goto LAB_0c8bb0a4;
    if (uRam200eb2ea <= param_1) {
      uRam20117028 = 0x41000000;
      if (uRam200eb2ec <= param_1) {
        uRam20117028 = 0x41100000;
      }
      goto LAB_0c8baff4;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccc9008,0x33e,0);
    iVar14 = extraout_r1;
LAB_0c8bb02a:
    if (param_1 < *(ushort *)(iVar14 + 0x16)) {
LAB_0c8bb080:
      uRam20117028 = 0;
      goto LAB_0c8baff4;
    }
    if (param_1 < *(ushort *)(iVar14 + 0x18)) {
LAB_0c8bb086:
      uRam20117028 = 0x3f800000;
      goto LAB_0c8baff4;
    }
    if (param_1 < *(ushort *)(iVar14 + 0x1a)) {
LAB_0c8bb08c:
      uRam20117028 = 0x40000000;
      goto LAB_0c8baff4;
    }
    if (param_1 < *(ushort *)(iVar14 + 0x1c)) {
LAB_0c8bb092:
      uRam20117028 = 0x40400000;
      goto LAB_0c8baff4;
    }
    if (param_1 < *(ushort *)(iVar14 + 0x1e)) {
LAB_0c8bb098:
      uRam20117028 = 0x40800000;
      goto LAB_0c8baff4;
    }
    if (param_1 < *(ushort *)(iVar14 + 0x20)) {
LAB_0c8bb09e:
      uRam20117028 = 0x40a00000;
      goto LAB_0c8baff4;
    }
    if (param_1 < *(ushort *)(iVar14 + 0x22)) {
LAB_0c8bb0a4:
      uRam20117028 = 0x40c00000;
      goto LAB_0c8baff4;
    }
    if (*(ushort *)(iVar14 + 0x24) <= param_1) {
      uRam20117028 = 0x41100000;
      if (param_1 < *(ushort *)(iVar14 + 0x26)) {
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


