// FUN_0c0ac0e4 @ 0xc0ac0e4  (thumb)

uint FUN_0c0ac0e4(char *param_1,uint param_2,int param_3,undefined4 param_4,int param_5,
                 uint *param_6,byte param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 uStack_31;
  uint uStack_30;
  int aiStack_2c [2];
  
  uVar8 = (uint)param_7;
  if (param_6 != (uint *)0x0) {
    *param_6 = 0;
  }
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar5 = *param_1;
  if (cVar5 == '\0') {
    uStack_30 = 0;
  }
  else if (param_3 == 0) {
    uStack_30 = 0;
  }
  else {
    uVar1 = uVar8 & 3;
    if ((param_7 & 3) == 0) {
      uStack_31 = (undefined1)uVar1;
      uStack_30 = uVar1;
      if (param_2 == 0) {
LAB_0c0ac1aa:
        uVar3 = FUN_0c0aba5c(param_1,&uStack_30);
        if (param_6 != (uint *)0x0) {
          uVar4 = FUN_0c09d0c8(param_3,uVar3,0);
LAB_0c0ac18a:
          *param_6 = uVar4;
          return uStack_30;
        }
      }
      else {
        uVar4 = uVar1;
        do {
          uStack_30 = uVar1;
          if ((cVar5 == '\0') || (param_5 < 1)) {
joined_r0x0c0ac184:
            if (uVar1 == 0) goto LAB_0c0ac1aa;
            break;
          }
          uVar6 = uVar8;
          if (uVar1 == 0) {
            uVar6 = uVar8 | 4;
          }
          aiStack_2c[0] = 0;
          iVar2 = FUN_0c0abd10(param_1 + uVar1,param_3,param_4,param_5,uVar6,aiStack_2c,&uStack_31);
          param_5 = param_5 - aiStack_2c[0];
          uVar4 = uVar4 + aiStack_2c[0];
          if (iVar2 == 0) goto joined_r0x0c0ac184;
          uVar1 = uVar1 + iVar2;
          uStack_30 = uVar1;
          if ((*param_1 == '\n') || (*param_1 == '\r')) goto joined_r0x0c0ac184;
          cVar5 = param_1[uVar1];
          if ((cVar5 == '\n') || (cVar5 == '\r')) {
            uVar1 = uVar1 + 1;
            uStack_30 = uVar1;
            goto joined_r0x0c0ac184;
          }
        } while (uVar1 < param_2);
        uStack_30 = uVar1;
        if (param_6 != (uint *)0x0) goto LAB_0c0ac18a;
      }
    }
    else {
      if (param_2 == 0) {
        uStack_30 = 0;
      }
      else {
        uStack_30 = 0;
        pbVar7 = (byte *)(param_1 + -1);
        do {
          pbVar7 = pbVar7 + 1;
          if ((*pbVar7 < 0xe) && (-1 < (-0x2402 >> (uint)*pbVar7) << 0x1f)) {
            if ((uStack_30 < param_2) && (param_1[uStack_30] != '\0')) {
              uStack_30 = uStack_30 + 1;
            }
            break;
          }
          uStack_30 = uStack_30 + 1;
        } while (param_2 != uStack_30);
      }
      if (param_6 != (uint *)0x0) {
        *param_6 = 0xffffffff;
        return uStack_30;
      }
    }
  }
  return uStack_30;
}


