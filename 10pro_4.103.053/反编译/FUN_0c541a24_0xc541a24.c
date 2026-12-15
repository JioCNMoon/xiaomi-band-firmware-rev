// FUN_0c541a24 @ 0xc541a24  (thumb)

uint FUN_0c541a24(int param_1,int param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_138;
  uint uStack_130;
  uint auStack_128 [3];
  undefined4 uStack_11c;
  undefined1 auStack_118 [244];
  
  if ((param_1 != 0) && (iVar6 = *(int *)(param_1 + 4), iVar6 != 0)) {
    if (param_2 == 0) {
      if (*(code **)(iVar6 + 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c541b56. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (**(code **)(iVar6 + 8))(param_1,param_3,param_4);
        return uVar10;
      }
      if (*(int *)(iVar6 + 0xc) != 0) {
        auStack_128[0] = 0x2100;
        auStack_128[1] = 0xffffffff;
        if (param_4 == 0) {
          return 0;
        }
        uVar10 = 0;
        uVar9 = 0;
        auStack_128[2] = 0;
        uStack_11c = 0;
        do {
          uVar2 = param_4 - uVar10;
          if (0xee < uVar2) {
            uVar2 = 0xef;
          }
          auStack_128[0] = CONCAT31(auStack_128[0]._1_3_,(char)uVar2 + '\x10');
          func_0x0c595e30(auStack_118,param_3 + uVar10,uVar2);
          uVar7 = (**(code **)(*(int *)(param_1 + 4) + 0xc))
                            (param_1,auStack_128,auStack_128[0] & 0xff,1);
          uVar10 = uVar10 + uVar2;
          uVar9 = uVar9 & ~((int)uVar7 >> 0x20);
          if ((int)uVar7 < 0) {
            uVar9 = uVar7;
          }
        } while (uVar10 < param_4);
        return uVar9;
      }
    }
    else if (*(int *)(iVar6 + 0xc) != 0) {
      uStack_130 = (uint)*param_3;
      if (uStack_130 == 0) {
        return 0;
      }
      iVar6 = 0;
      if (param_4 < uStack_130) {
        return 0;
      }
      uVar9 = 0;
      uVar10 = 0;
      uStack_138 = 0;
      pbVar4 = param_3;
      do {
        if (*(int *)(pbVar4 + 4) == -1) {
LAB_0c541ace:
          iVar6 = iVar6 + 1;
          uVar9 = uVar9 + (uStack_130 + 7 & 0xfffffff8);
          if (param_4 <= uVar9) goto LAB_0c541ae0;
        }
        else {
          uVar7 = *(uint *)(param_1 + 0x34);
          uVar2 = (uint)pbVar4[1];
          if (*(uint *)(param_1 + 0x30) != 0 || uVar7 != 0) {
            if (uVar2 < 0x2c) {
              if (-1 < (int)((*(uint *)(param_1 + 0x30) >> uVar2 | uVar7 << (0x20 - uVar2 & 0xff) |
                             uVar7 >> (uVar2 - 0x20 & 0xff)) << 0x1f)) goto LAB_0c541a9e;
              goto LAB_0c541ae0;
            }
            goto LAB_0c541ace;
          }
LAB_0c541a9e:
          if (6 < uVar2 - 0x21) goto LAB_0c541ace;
          if (uVar2 == 0x21) {
            iVar5 = *(int *)(pbVar4 + 0x18);
            if (-1 < (int)((*(uint *)(param_1 + ((uint)(iVar5 << 0x10) >> 0x1d) * 4 + 0xc) >>
                           ((uint)(iVar5 << 0x13) >> 0x1b)) << 0x1f)) {
              bVar1 = (byte)iVar5;
              goto LAB_0c541ac2;
            }
          }
          else if (-1 < (int)((*(uint *)(param_1 + (uint)(pbVar4[0x14] >> 5) * 4 + 0xc) >>
                              (pbVar4[0x14] & 0x1f)) << 0x1f)) {
            bVar1 = pbVar4[0x15];
LAB_0c541ac2:
            if ((*(int *)(param_1 + 0x3c) <= (int)(uint)bVar1) &&
               ((int)(uint)bVar1 <= *(int *)(param_1 + 0x40))) goto LAB_0c541ace;
          }
LAB_0c541ae0:
          if (iVar6 != 0) {
            uVar2 = uVar9 - uVar10;
            if ((iVar6 == 1) ||
               (uVar7 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_3 + uVar10,uVar2),
               uVar7 == 0xfffffff9)) {
              if (uVar2 == 0) goto LAB_0c541b0c;
              uVar7 = 0;
              uVar8 = 0;
              do {
                uVar11 = (uint)param_3[uVar10 + uVar8];
                if ((uVar11 == 0) || (uVar2 < uVar11 + uVar8)) break;
                uVar3 = (**(code **)(*(int *)(param_1 + 4) + 0xc))
                                  (param_1,param_3 + uVar10 + uVar8,uVar11,1);
                uVar8 = uVar8 + (uVar11 + 7 & 0xfffffff8);
                uVar7 = uVar7 & ~((int)uVar3 >> 0x20);
                if ((int)uVar3 < 0) {
                  uVar7 = uVar3;
                }
              } while (uVar8 < uVar2);
            }
            uStack_138 = uStack_138 & ~((int)uVar7 >> 0x20);
            if ((int)uVar7 < 0) {
              uStack_138 = uVar7;
            }
          }
LAB_0c541b0c:
          if (param_4 == uVar9) {
            return uStack_138;
          }
          uVar9 = uVar9 + (uStack_130 + 7 & 0xfffffff8);
          iVar6 = 0;
          uVar10 = uVar9;
        }
        uStack_130 = (uint)param_3[uVar9];
        pbVar4 = param_3 + uVar9;
        if (uStack_130 == 0) {
          return uStack_138;
        }
        if (param_4 < uStack_130 + uVar9) {
          return uStack_138;
        }
      } while( true );
    }
  }
  return 0xffffffea;
}


