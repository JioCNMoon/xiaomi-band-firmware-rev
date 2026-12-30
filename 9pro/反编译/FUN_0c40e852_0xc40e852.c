// FUN_0c40e852 @ 0xc40e852  (thumb)

undefined4
FUN_0c40e852(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,int param_10)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  
  if (param_1 == 0) {
    return 5;
  }
  param_6._0_2_ = (short)param_4;
  sVar4 = (short)param_6;
  iVar9 = (int)(short)param_6;
  param_6._2_2_ = (short)((uint)param_4 >> 0x10);
  sVar5 = param_6._2_2_;
  iVar10 = (int)param_6._2_2_;
  param_5._0_1_ = (undefined1)param_3;
  uVar1 = (undefined1)param_5;
  uVar15 = param_3 & 0xff;
  param_5._2_1_ = (byte)(param_3 >> 0x10);
  bVar2 = param_5._2_1_;
  uVar17 = (uint)param_5._2_1_;
  param_5._3_1_ = (byte)(param_3 >> 0x18);
  bVar3 = param_5._3_1_;
  uVar18 = (uint)param_5._3_1_;
  iVar16 = (int)(short)param_7;
  param_5 = param_3;
  param_6 = param_4;
  if (param_2 == 2) {
    uVar8 = FUN_0c486984(param_9,param_10,1000000000,0);
    city_list_create(4,0x2c75e582,0x2c764324,0x45,0x2c75e582,iVar9,iVar16,iVar10,(int)param_7._2_2_,
                     param_8,uVar8);
    *(short *)(param_1 + 0xdac) = sVar4;
    *(short *)(param_1 + 0xdb0) = (short)param_7;
    *(short *)(param_1 + 0xdae) = sVar5;
    *(uint *)(param_1 + 0xdb8) = param_9;
    *(short *)(param_1 + 0xdb2) = param_7._2_2_;
    *(int *)(param_1 + 0xdbc) = param_10;
    *(undefined4 *)(param_1 + 0xdb4) = param_8;
    if (0 < iVar16) {
      *(undefined1 *)(param_1 + 0xdf0) = 1;
    }
    if (*(char *)(param_1 + 0xda8) == '\0') {
      if ((iVar16 < 1) ||
         (iVar9 = (param_10 - *(int *)(param_1 + 0xde4)) -
                  (uint)(param_9 < *(uint *)(param_1 + 0xde0)),
         bVar19 = 0x224d49ff < param_9 - *(uint *)(param_1 + 0xde0),
         (int)((0xf - iVar9) - (uint)bVar19) < 0 !=
         (SBORROW4(0xf,iVar9) != SBORROW4(0xf - iVar9,(uint)bVar19)))) goto LAB_0c40e8d2;
      uVar8 = 0x2c76434d;
      *(undefined1 *)(param_1 + 0xdcc) = 1;
LAB_0c40e970:
      uVar11 = 0x45;
      uVar6 = 4;
      goto LAB_0c40e8aa;
    }
  }
  else if (*(char *)(param_1 + 0xdc1) == '\x04') {
    uVar11 = 0x49;
    uVar6 = 2;
    uVar8 = 0x2c76427b;
LAB_0c40e8aa:
    city_list_create(uVar6,0x2c75e582,uVar8,uVar11,0x2c75e582);
  }
  else {
    uVar7 = FUN_0c486984(param_9,param_10,1000000000,0);
    uVar12 = (uint)*(byte *)(param_1 + 0xdab);
    uVar13 = (uint)*(byte *)(param_1 + 0xdaa);
    uVar14 = (uint)*(byte *)(param_1 + 0xda8);
    uVar20 = uVar15;
    uVar21 = uVar17;
    uVar22 = uVar7;
    city_list_create(4,0x2c75e582,0x2c764291,0x45,0x2c75e582,uVar14,uVar15,uVar13,uVar17,uVar12,
                     uVar18,uVar7);
    if (*(byte *)(param_1 + 0xda8) < 2) {
      if (uVar15 == 2) {
LAB_0c40e94c:
        *(uint *)(param_1 + 0xde0) = param_9;
        *(int *)(param_1 + 0xde4) = param_10;
        city_list_create(4,0x2c75e582,0x2c7642c7,0x45,0x2c75e582,uVar7,uVar20,uVar13,uVar21,uVar12,
                         uVar18,uVar22);
        if (uVar15 != 0xff) {
          uVar14 = uVar7;
          if (*(char *)(param_1 + 0xda8) == '\x02') goto LAB_0c40e986;
          goto LAB_0c40e9b4;
        }
      }
      else {
LAB_0c40eab6:
        if (uVar15 != 0xff) goto LAB_0c40e9b4;
      }
      uVar8 = 0x2c7642e4;
      goto LAB_0c40e970;
    }
    if (*(byte *)(param_1 + 0xda8) != 2) goto LAB_0c40eab6;
    if (0xfc < (uVar15 - 2 & 0xff)) goto LAB_0c40e94c;
LAB_0c40e986:
    if (((uVar15 == 2) && (*(byte *)(param_1 + 0xdaa) != uVar17)) &&
       (*(byte *)(param_1 + 0xdaa) != 0)) {
      *(undefined1 *)(param_1 + 0xdcc) = 1;
      city_list_create(4,0x2c75e582,0x2c7642fa,0x45,0x2c75e582,uVar14,uVar20,uVar13,uVar21,uVar12,
                       uVar18,uVar22);
    }
LAB_0c40e9b4:
    if ((param_5 & 0xff0000ff) == 0x1000002) {
      *(undefined1 *)(param_1 + 0xdcc) = 1;
      city_list_create(4,0x2c75e582,0x2c76430f,0x45,0x2c75e582,uVar14,uVar20,uVar13,uVar21,uVar12,
                       uVar18,uVar22);
    }
    *(undefined1 *)(param_1 + 0xda8) = uVar1;
    *(byte *)(param_1 + 0xdaa) = bVar2;
    *(byte *)(param_1 + 0xdab) = bVar3;
    *(uint *)(param_1 + 0xdb8) = param_9;
    *(int *)(param_1 + 0xdbc) = param_10;
    if (uVar15 < 2) {
      *(undefined1 *)(param_1 + 0xdcc) = 0;
      *(undefined2 *)(param_1 + 0xdaa) = 0;
      *(undefined4 *)(param_1 + 0xdac) = 0;
      *(undefined4 *)(param_1 + 0xdb0) = 0;
      *(undefined4 *)(param_1 + 0xdb4) = 0;
      return 3;
    }
  }
  if ((*(char *)(param_1 + 0xda8) == '\x02') && (0 < *(short *)(param_1 + 0xdb0))) {
    *(undefined1 *)(param_1 + 0xdcc) = 1;
    city_list_create(4,0x2c75e582,0x2c764362,0x45,0x2c75e582);
  }
LAB_0c40e8d2:
  if (*(char *)(param_1 + 0xdcc) != '\0') {
    *(uint *)(param_1 + 0xdf8) = param_9;
    *(int *)(param_1 + 0xdfc) = param_10;
    uVar8 = FUN_0c486a24(param_9,param_10,1000000000,0);
    city_list_create(4,0x2c75e582,0x2c764376,0x45,0x2c75e582,uVar8);
  }
  return 3;
}


