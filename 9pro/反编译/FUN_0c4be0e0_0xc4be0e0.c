// FUN_0c4be0e0 @ 0xc4be0e0  (thumb)

undefined4
FUN_0c4be0e0(int *param_1,undefined4 *param_2,undefined4 param_3,char *param_4,uint param_5,
            byte *param_6,uint *param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  char cStack_45;
  char cStack_44;
  byte bStack_43;
  char cStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [2];
  char cStack_30;
  char cStack_2e;
  byte bStack_2d;
  uint uStack_2c;
  
  *param_6 = 0;
  *param_7 = 0;
  *param_2 = 0;
  piVar6 = aiStack_38;
  piVar4 = param_1;
  do {
    iVar1 = *piVar4;
    iVar3 = piVar4[1];
    piVar4 = piVar4 + 2;
    *piVar6 = iVar1;
    piVar6[1] = iVar3;
    piVar6 = piVar6 + 2;
  } while (piVar4 != param_1 + 4);
  if (aiStack_38[0] != -0x5179dfdd) {
    uVar5 = 1;
    goto LAB_0c4be11e;
  }
  if (cStack_30 != '\x01') {
    uVar5 = 8;
    goto LAB_0c4be11e;
  }
  uVar5 = FUN_0c4bdad8(param_1,0xc,0);
  uStack_40 = 0x57897709;
  uVar5 = FUN_0c4bdad8(&uStack_40,4,uVar5);
  uVar2 = FUN_0c4bdad8(param_1 + 4,aiStack_38[1] + -0x10,uVar5);
  if (uVar2 != uStack_2c) {
    uVar5 = 2;
    goto LAB_0c4be11e;
  }
  uStack_3c = 0;
  cStack_45 = cStack_2e + bStack_2d;
  FUN_0c4bdc78(param_1 + 0x10,&cStack_44,4,&cStack_45,&uStack_3c);
  if ((cStack_2e != cStack_44) || (uVar2 = (uint)bStack_43, bStack_2d != uVar2)) {
    uVar5 = 4;
    goto LAB_0c4be11e;
  }
  if (*param_4 != cStack_2e) {
    uVar5 = 5;
    goto LAB_0c4be11e;
  }
  *param_6 = bStack_2d;
  *param_7 = uStack_2c << 0x18 | (uStack_2c >> 8 & 0xff) << 0x10 | (uStack_2c >> 0x10 & 0xff) << 8 |
             uStack_2c >> 0x18;
  if (cStack_42 == '\0') {
    uVar5 = 0xc;
    goto LAB_0c4be11e;
  }
  if (cStack_42 == '\x01') {
    if (bStack_2d == param_5) {
LAB_0c4be200:
      iVar1 = FUN_0c4bdf70(param_1 + 0x11,aiStack_38[1] + -0x44,param_3,cStack_45,uStack_3c);
      if (0 < iVar1) {
        return 1;
      }
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
      uVar5 = 7;
      goto LAB_0c4be11e;
    }
  }
  else if ((cStack_42 == '\x02') && ((param_5 == 0 || (uVar2 == param_5)))) {
    if (*param_4 != '\v') {
      uVar5 = 9;
      goto LAB_0c4be11e;
    }
    if (uVar2 != 2) {
      uVar5 = 10;
      goto LAB_0c4be11e;
    }
    goto LAB_0c4be200;
  }
  uVar5 = 6;
LAB_0c4be11e:
  *param_2 = uVar5;
  return 0xfffffffe;
}


