// FUN_0ca3b60c @ 0xca3b60c  (thumb)

uint FUN_0ca3b60c(uint param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uStack_34 = param_5;
  uStack_30 = param_6;
  iVar3 = FUN_0ca2d03c(param_2,param_3,1);
  if (iVar3 < 0) {
    FUN_0ca2cffc(0xfffffff2);
    return 0xffffffff;
  }
  FUN_0ca2cf70();
  if (((param_1 < 100) && (iVar3 = param_1 * 4, 0 < *(short *)(param_1 * 4 + 0x2012e1b2))) &&
     (uVar2 = *(ushort *)(param_1 * 4 + 0x2012e1b0), uVar2 < 100)) {
    iVar5 = (short)uVar2 * 0x10;
    iVar1 = (short)uVar2 * 0x10;
    if ((((int)((uint)*(ushort *)(iVar1 + 0x2012e342) << 0x14) >> 0x16 < 1) ||
        (iVar8 = *(int *)(iVar5 + 0x2012e340), 99 < (uint)(iVar8 << 0xe) >> 0x14)) ||
       (iVar8 = *(int *)(((iVar8 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar8 == 0)) goto LAB_0ca3b7d4;
    if (((int)((uint)*(byte *)(iVar5 + 0x2012e340) << 0x1e) < 0) && (param_3 < 0x70000001)) {
      if (param_4 == 0) {
        uStack_34 = *(uint *)(iVar1 + 0x2012e348);
        uStack_30 = *(uint *)(iVar1 + 0x2012e34c);
      }
      uVar12 = FUN_0ca350f0(iVar8);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      bVar11 = uStack_34 < (uint)uVar12;
      if ((int)((uStack_30 - iVar5) - (uint)bVar11) < 0 ==
          (SBORROW4(uStack_30,iVar5) != SBORROW4(uStack_30 - iVar5,(uint)bVar11))) {
        lVar13 = 0;
      }
      else {
        lVar13 = FUN_0ca350f0(iVar8);
        lVar13 = lVar13 - CONCAT44(uStack_30,uStack_34);
      }
      uVar10 = (uint)lVar13;
      sVar7 = *(short *)(iVar3 + 0x2012e1b2);
      if ((int)((ulonglong)lVar13 >> 0x20) < (int)(uint)(uVar10 < param_3)) {
        if (0 < sVar7) {
          sVar7 = sVar7 + 1;
          *(short *)(iVar3 + 0x2012e1b2) = sVar7;
        }
        if ((uStack_30 < 8) && (param_3 = uVar10, uVar10 < 0x70000001)) {
LAB_0ca3b6f6:
          bVar11 = CARRY4(uStack_34,param_3);
LAB_0ca3b702:
          if ((int)(uStack_30 + bVar11) < 8) {
            if (param_3 == 0) {
              FUN_0ca3b12c(param_1);
              uVar10 = 0;
              if (param_4 != 0) goto LAB_0ca3b7e0;
              uVar10 = 0;
            }
            else {
              uVar10 = 0;
              uStack_2c = uStack_30;
              uVar6 = uStack_34;
              if (0 < sVar7) {
                while( true ) {
                  uVar2 = *(ushort *)(param_1 * 4 + 0x2012e1b0);
                  if ((((99 < uVar2) ||
                       ((int)((uint)*(ushort *)((short)uVar2 * 0x10 + 0x2012e342) << 0x14) >> 0x16 <
                        1)) || (iVar5 = *(int *)((short)uVar2 * 0x10 + 0x2012e340),
                               99 < (uint)(iVar5 << 0xe) >> 0x14)) ||
                     (iVar5 = *(int *)(((iVar5 << 0xe) >> 0x14) * 8 + 0x2012e984), iVar5 == 0))
                  break;
                  uVar9 = 0x2000 - (uVar6 & 0x1fff);
                  if ((int)param_3 <= (int)uVar9) {
                    uVar9 = param_3;
                  }
                  uVar4 = FUN_0ca317fc(iVar5,param_2,uVar6,uStack_2c,uVar9);
                  if (0 < (int)uVar4) {
                    bVar11 = CARRY4(uVar4,uVar6);
                    uVar6 = uVar4 + uVar6;
                    uVar10 = uVar10 + uVar4;
                    uStack_2c = uStack_2c + ((int)uVar4 >> 0x1f) + (uint)bVar11;
                    param_2 = param_2 + uVar4;
                  }
                  if ((uVar4 != uVar9) || (param_3 = param_3 - uVar4, param_3 == 0)) break;
                  FUN_0ca2cfb4();
                  FUN_0ca2cf70();
                  if (*(short *)(iVar3 + 0x2012e1b2) < 1) break;
                }
              }
              FUN_0ca3b12c(param_1);
              if (param_4 != 0) {
                uVar10 = uVar10 | (int)uVar10 >> 0x1f;
                goto LAB_0ca3b7e0;
              }
              if ((int)uVar10 < 0) goto LAB_0ca3b80a;
            }
            *(uint *)(iVar1 + 0x2012e348) = uVar10 + uStack_34;
            *(uint *)(iVar1 + 0x2012e34c) =
                 uStack_30 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uStack_34);
            goto LAB_0ca3b7e0;
          }
        }
      }
      else if (sVar7 < 1) {
        if (uStack_30 < 8) {
          bVar11 = CARRY4(param_3,uStack_34);
          goto LAB_0ca3b702;
        }
      }
      else {
        sVar7 = sVar7 + 1;
        *(short *)(iVar3 + 0x2012e1b2) = sVar7;
        if (uStack_30 < 8) goto LAB_0ca3b6f6;
      }
      FUN_0ca3b12c(param_1);
      if (param_4 == 0) goto LAB_0ca3b80a;
    }
    else {
LAB_0ca3b80a:
      FUN_0ca2cffc(0xffffffea);
    }
  }
  else {
LAB_0ca3b7d4:
    FUN_0ca2cffc(0xfffffff7);
  }
  uVar10 = 0xffffffff;
LAB_0ca3b7e0:
  FUN_0ca2cfb4();
  return uVar10;
}


