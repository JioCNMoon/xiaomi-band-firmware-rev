// hynitron_set_report @ 0xc013258  (thumb)

int hynitron_set_report(int param_1,byte *param_2,int param_3,int param_4,int param_5,uint param_6,
                       undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short *psVar7;
  short *psVar8;
  int iVar9;
  int iStack_98;
  int iStack_94;
  undefined1 uStack_8d;
  int iStack_8c;
  short asStack_88 [50];
  
  if (param_6 < 2) {
    if (param_6 == 0) {
      if ((param_3 == 0) || (param_2 == (byte *)0x0)) {
        iVar2 = *(int *)(param_1 + 0xc) / 400;
        param_3 = param_5 - iVar2 * (param_5 / iVar2);
        if (param_3 != 0) {
          return -1;
        }
        goto LAB_0c0133cc;
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc) / 400;
      if (param_5 != iVar2 * (param_5 / iVar2)) {
        return -1;
      }
      if (param_3 == 0) {
LAB_0c0133cc:
        do {
          iVar2 = zinitix_i2c_read(param_1,0,0,param_4 + *(int *)(param_1 + 8) * param_3 * 2,
                                   param_5 - param_3,0);
          param_3 = param_3 + iVar2;
          if (iVar2 < 0) {
            return iVar2;
          }
        } while (param_3 < param_5);
        *(int *)(param_1 + 0x48) = param_3;
        return param_3;
      }
      if (param_2 == (byte *)0x0) {
        param_3 = 0;
        goto LAB_0c0133cc;
      }
    }
    if (-1 < param_3) {
      bVar1 = *param_2;
      if ((char)*param_2 < '\0') {
        uVar4 = ((uint)bVar1 << 0x19) >> 0x1e;
        iStack_94 = 0x44d;
        if (uVar4 != 0) {
          iStack_94 = uVar4 + 0x44e;
        }
        iStack_98 = 0x3ea;
      }
      else if ((bVar1 & 0x60) == 0x60) {
        iStack_94 = 0x451;
        if ((bVar1 & 0x10) == 0) {
          iStack_94 = 0x450;
        }
        iStack_98 = 0x3e9;
      }
      else {
        iStack_94 = (bVar1 >> 5) + 0x44d;
        iStack_98 = 1000;
      }
      iVar2 = FUN_0c00e8ac(param_2,*(undefined4 *)(param_1 + 0xc));
      iVar9 = 0;
      if ((*param_2 & 4) == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      iVar3 = gh3x2x_selftest(param_2,param_3,param_7,&uStack_8d,0,asStack_88,&iStack_8c,param_8);
      if (iVar3 < 0) {
        return iVar3;
      }
      param_2 = param_2 + iStack_8c;
      if (param_6 == 0) {
        if (iVar3 * iVar2 - param_5 != 0 && param_5 <= iVar3 * iVar2) {
          return -2;
        }
        *(int *)(param_1 + 0x40) = iVar2;
        *(int *)(param_1 + 0x38) = iStack_98;
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        *(int *)(param_1 + 0x34) = iStack_94;
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = 0;
          psVar7 = asStack_88;
          do {
            psVar8 = psVar7 + 1;
            iVar9 = zinitix_i2c_read(param_1,param_2,(int)*psVar7,
                                     param_4 + iVar2 * *(int *)(param_1 + 8) * 2,param_5 - iVar2,0);
            iVar2 = iVar2 + iVar9;
            if (iVar9 < 0) {
              return iVar9;
            }
            param_2 = param_2 + *psVar7;
            psVar7 = psVar8;
          } while (asStack_88 + iVar3 != psVar8);
        }
        *(int *)(param_1 + 0x48) = iVar2;
        return iVar2;
      }
      if (((iVar2 <= param_5) && (iStack_98 != 0x3ea)) && (*(int *)(param_1 + 0x38) != 0x3ea)) {
        if (param_5 != iVar2) {
          iVar9 = param_5 - iVar2;
          uVar6 = *(undefined4 *)(param_1 + 0x48);
          iVar3 = hynitron_set_report(param_1,0,0,param_4,iVar9,0,0,0,param_9);
          if (iVar3 < 0) {
            *(undefined4 *)(param_1 + 0x48) = uVar6;
            return iVar3;
          }
        }
        *(undefined4 *)(param_1 + 0x30) = uVar5;
        *(int *)(param_1 + 0x38) = iStack_98;
        *(int *)(param_1 + 0x40) = iVar2;
        *(int *)(param_1 + 0x34) = iStack_94;
        iVar2 = zinitix_i2c_read(param_1,param_2,(int)asStack_88[0],
                                 param_4 + iVar9 * *(int *)(param_1 + 8) * 2,iVar2,1);
        if (-1 < iVar2) {
          *(int *)(param_1 + 0x48) = param_5;
          return param_5;
        }
        return iVar2;
      }
      iVar2 = hynitron_set_report(param_1,0,0,param_4,param_5,0,0,0,param_9);
      return iVar2;
    }
  }
  return -1;
}


