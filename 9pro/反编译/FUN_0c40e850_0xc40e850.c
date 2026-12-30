// FUN_0c40e850 @ 0xc40e850  (thumb)

undefined4
FUN_0c40e850(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,int param_8)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 uStack_8;
  byte bStack_6;
  byte bStack_5;
  short sStack_4;
  short sStack_2;
  
  if (param_1 == 0) {
    return 5;
  }
  sStack_4 = (short)param_4;
  sStack_2 = (short)((uint)param_4 >> 0x10);
  uStack_8 = (undefined1)param_3;
  uVar8 = param_3 & 0xff;
  bStack_6 = (byte)(param_3 >> 0x10);
  uVar10 = (uint)bStack_6;
  bStack_5 = (byte)(param_3 >> 0x18);
  uVar11 = (uint)bStack_5;
  iVar9 = (int)(short)param_5;
  if (param_2 == 2) {
    uVar3 = FUN_0c486984(param_7,param_8,1000000000,0);
    city_list_create(4,0x2c75e582,0x2c764324,0x45,0x2c75e582,(int)sStack_4,iVar9,(int)sStack_2,
                     (int)param_5._2_2_,param_6,uVar3);
    *(short *)(param_1 + 0xdac) = sStack_4;
    *(short *)(param_1 + 0xdb0) = (short)param_5;
    *(short *)(param_1 + 0xdae) = sStack_2;
    *(uint *)(param_1 + 0xdb8) = param_7;
    *(short *)(param_1 + 0xdb2) = param_5._2_2_;
    *(int *)(param_1 + 0xdbc) = param_8;
    *(undefined4 *)(param_1 + 0xdb4) = param_6;
    if (0 < iVar9) {
      *(undefined1 *)(param_1 + 0xdf0) = 1;
    }
    if (*(char *)(param_1 + 0xda8) == '\0') {
      if ((iVar9 < 1) ||
         (iVar9 = (param_8 - *(int *)(param_1 + 0xde4)) -
                  (uint)(param_7 < *(uint *)(param_1 + 0xde0)),
         bVar12 = 0x224d49ff < param_7 - *(uint *)(param_1 + 0xde0),
         (int)((0xf - iVar9) - (uint)bVar12) < 0 !=
         (SBORROW4(0xf,iVar9) != SBORROW4(0xf - iVar9,(uint)bVar12)))) goto LAB_0c40e8d2;
      uVar3 = 0x2c76434d;
      *(undefined1 *)(param_1 + 0xdcc) = 1;
LAB_0c40e970:
      uVar4 = 0x45;
      uVar1 = 4;
      goto LAB_0c40e8aa;
    }
  }
  else if (*(char *)(param_1 + 0xdc1) == '\x04') {
    uVar4 = 0x49;
    uVar1 = 2;
    uVar3 = 0x2c76427b;
LAB_0c40e8aa:
    city_list_create(uVar1,0x2c75e582,uVar3,uVar4,0x2c75e582);
  }
  else {
    uVar2 = FUN_0c486984(param_7,param_8,1000000000,0);
    uVar5 = (uint)*(byte *)(param_1 + 0xdab);
    uVar6 = (uint)*(byte *)(param_1 + 0xdaa);
    uVar7 = (uint)*(byte *)(param_1 + 0xda8);
    uVar13 = uVar8;
    uVar14 = uVar10;
    uVar15 = uVar2;
    city_list_create(4,0x2c75e582,0x2c764291,0x45,0x2c75e582,uVar7,uVar8,uVar6,uVar10,uVar5,uVar11,
                     uVar2);
    if (*(byte *)(param_1 + 0xda8) < 2) {
      if (uVar8 == 2) {
LAB_0c40e94c:
        *(uint *)(param_1 + 0xde0) = param_7;
        *(int *)(param_1 + 0xde4) = param_8;
        city_list_create(4,0x2c75e582,0x2c7642c7,0x45,0x2c75e582,uVar2,uVar13,uVar6,uVar14,uVar5,
                         uVar11,uVar15);
        if (uVar8 != 0xff) {
          uVar7 = uVar2;
          if (*(char *)(param_1 + 0xda8) == '\x02') goto LAB_0c40e986;
          goto LAB_0c40e9b4;
        }
      }
      else {
LAB_0c40eab6:
        if (uVar8 != 0xff) goto LAB_0c40e9b4;
      }
      uVar3 = 0x2c7642e4;
      goto LAB_0c40e970;
    }
    if (*(byte *)(param_1 + 0xda8) != 2) goto LAB_0c40eab6;
    if (0xfc < (uVar8 - 2 & 0xff)) goto LAB_0c40e94c;
LAB_0c40e986:
    if (((uVar8 == 2) && (*(byte *)(param_1 + 0xdaa) != uVar10)) &&
       (*(byte *)(param_1 + 0xdaa) != 0)) {
      *(undefined1 *)(param_1 + 0xdcc) = 1;
      city_list_create(4,0x2c75e582,0x2c7642fa,0x45,0x2c75e582,uVar7,uVar13,uVar6,uVar14,uVar5,
                       uVar11,uVar15);
    }
LAB_0c40e9b4:
    if ((param_3 & 0xff0000ff) == 0x1000002) {
      *(undefined1 *)(param_1 + 0xdcc) = 1;
      city_list_create(4,0x2c75e582,0x2c76430f,0x45,0x2c75e582,uVar7,uVar13,uVar6,uVar14,uVar5,
                       uVar11,uVar15);
    }
    *(undefined1 *)(param_1 + 0xda8) = uStack_8;
    *(byte *)(param_1 + 0xdaa) = bStack_6;
    *(byte *)(param_1 + 0xdab) = bStack_5;
    *(uint *)(param_1 + 0xdb8) = param_7;
    *(int *)(param_1 + 0xdbc) = param_8;
    if (uVar8 < 2) {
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
    *(uint *)(param_1 + 0xdf8) = param_7;
    *(int *)(param_1 + 0xdfc) = param_8;
    uVar3 = FUN_0c486a24(param_7,param_8,1000000000,0);
    city_list_create(4,0x2c75e582,0x2c764376,0x45,0x2c75e582,uVar3);
  }
  return 3;
}


