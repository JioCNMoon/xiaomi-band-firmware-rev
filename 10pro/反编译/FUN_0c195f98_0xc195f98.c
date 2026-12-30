// FUN_0c195f98 @ 0xc195f98  (thumb)

int FUN_0c195f98(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 *param_5,
                int *param_6,uint param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int iStack_64;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *param_6 = 0;
  uVar2 = uRam2cb31d54;
  uVar1 = uRam2cb31d4c;
  uVar8 = param_4 + 8;
  if (param_2 == 0) {
    if (((param_7 < uVar8) || (param_4 < 0x10)) || ((param_4 & 7) != 0)) goto LAB_0c196160;
    *param_5 = uRam2cb31d48;
    param_5[1] = uVar1;
    func_0x0c4c7d80(param_5 + 2,param_3,param_4,0x2cb31d50);
    uVar8 = (param_4 >> 3) + 1;
    iStack_64 = uVar8 * 8;
LAB_0c195ff2:
    uVar6 = 1;
    iVar7 = 0;
    puVar5 = param_5 + 2;
    do {
      uStack_38 = *param_5;
      uStack_34 = param_5[1];
      uStack_30 = *puVar5;
      uStack_2c = puVar5[1];
      iVar3 = FUN_0c18a7f8(param_1,&uStack_38,0x10,&uStack_48,auStack_4c);
      if (iVar3 != 0) goto LAB_0c19607e;
      param_5[1] = uStack_44;
      puVar4 = puVar5 + 2;
      *param_5 = uStack_48;
      param_5[1] = param_5[1] ^
                   (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18);
      *puVar5 = uStack_40;
      puVar5[1] = uStack_3c;
      puVar5 = puVar4;
      if ((undefined4 *)((int)param_5 + iStack_64) <= puVar4) {
        puVar5 = param_5 + 2;
      }
      bVar9 = 0xfffffffe < uVar6;
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + (uint)bVar9;
    } while ((uint)-iVar7 < (uint)(uVar6 <= uVar8 * 6 - 6));
LAB_0c196146:
    iVar3 = 0;
    *param_6 = iStack_64;
LAB_0c19608c:
    FUN_0c1996f0(&uStack_38,0x10);
    FUN_0c1996f0(&uStack_48,0x10);
  }
  else {
    if ((param_4 & 7) == 0) {
      if ((uVar8 <= param_7) && (param_4 != 0)) {
        iVar3 = 0;
        uVar6 = param_4;
LAB_0c1960be:
        param_5[1] = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8
                     | param_4 >> 0x18;
        *param_5 = uVar2;
        func_0x0c4c8db0(param_5 + 2,param_3,param_4);
        func_0x0c4c8980((int)param_5 + uVar8,0,iVar3);
        uVar8 = (uVar6 >> 3) + 1;
        iStack_64 = uVar8 * 8;
        if ((param_2 == 1) && (param_4 < 9)) {
          uStack_38 = *param_5;
          uStack_34 = param_5[1];
          uStack_30 = param_5[2];
          uStack_2c = param_5[3];
          iVar3 = FUN_0c18a7f8(param_1,&uStack_38,0x10,param_5,auStack_4c);
          if (iVar3 == 0) goto LAB_0c196146;
        }
        else {
          if (2 < uVar8) goto LAB_0c195ff2;
          iVar3 = -0x6100;
        }
LAB_0c19607e:
        func_0x0c4c8980(param_5,0,iStack_64);
        goto LAB_0c19608c;
      }
    }
    else {
      iVar3 = 8 - (param_4 & 7);
      if (iVar3 + uVar8 <= param_7) {
        uVar6 = param_4 + iVar3;
        goto LAB_0c1960be;
      }
    }
LAB_0c196160:
    iVar3 = -0x6100;
  }
  return iVar3;
}


