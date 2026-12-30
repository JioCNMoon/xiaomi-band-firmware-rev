// FUN_0c5eea4e @ 0xc5eea4e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5eea4e(byte *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *unaff_r4;
  uint unaff_r5;
  int iVar5;
  undefined4 *unaff_r6;
  int *piVar6;
  int *unaff_r7;
  bool bVar7;
  undefined1 auStack_ac [164];
  
  bVar7 = unaff_r4 == (byte *)0xbf;
  if (unaff_r4 == (byte *)0x0) {
LAB_0c5eead2:
    if ((!bVar7) || (param_1[1] != 0x50)) goto LAB_0c5eeaf6;
    bVar7 = param_1[2] == 0x50;
  }
  else {
    if (param_1 == (byte *)0x0) {
LAB_0c5eeace:
      bVar7 = unaff_r5 == 0x41;
      unaff_r7 = (int *)((int)register0x00000054 + 8);
      goto LAB_0c5eead2;
    }
    *param_2 = param_3;
    param_2[1] = param_4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    param_2 = param_2 + 4;
    if (unaff_r4 == (byte *)0x0) {
      register0x00000054 = (BADSPACEBASE *)auStack_ac;
LAB_0c5eeaca:
      unaff_r5 = (uint)*param_1;
      unaff_r4 = param_1;
      goto LAB_0c5eeace;
    }
    if (param_1 == (byte *)0x0) goto LAB_0c5eeaca;
    *unaff_r6 = param_3;
    unaff_r6[1] = unaff_r6;
    bVar7 = unaff_r4 == (byte *)0xb5;
    if (param_1 != (byte *)0x0) {
      FUN_0c5ed220(2,1);
      FUN_0c5ed29c(0x2cbfb42c);
      return 1;
    }
  }
  if (bVar7) {
    uVar1 = FUN_0c14ad94(param_1,param_2);
    FUN_0c5ed29c(0x2cbfb45c,uVar1);
    return 1;
  }
LAB_0c5eeaf6:
  iVar2 = FUN_0c130c48(unaff_r4,0x2cbfc6f4,7);
  if (iVar2 == 0) {
    uVar1 = FUN_0c14adbc();
    FUN_0c5ed29c(0x2cbfb45c,uVar1);
    return 1;
  }
  if (((unaff_r5 == 0x53) && (unaff_r4[1] == 0x4d)) && (unaff_r4[2] == 0x54)) {
    unaff_r7[2] = iRam2cd450d8;
    unaff_r7[3] = iRam2cd450dc;
    unaff_r7[4] = iRam2cd450e0;
    unaff_r7[5] = iRam2cd450e4;
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[6] = iRam2cd450e8;
    unaff_r7[7] = iRam2cd450ec;
    iVar2 = 0;
    piVar6 = unaff_r7 + 2;
    do {
      iVar5 = *piVar6;
      iVar3 = FUN_0c5f98b4(iVar5,0,unaff_r7,unaff_r7 + 1);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        FUN_0c5ed29c(0x2cbfb46c,iVar2,*puVar4);
        return 1;
      }
      *(int *)((int)register0x00000054 + 4) = unaff_r7[1];
      *(int *)register0x00000054 = *unaff_r7;
      iVar2 = iVar2 + 1;
      FUN_0c130d20(6,0x2cbfb484,0x2cbfc1cc,iVar5);
      piVar6 = piVar6 + 1;
    } while (iVar2 != 6);
    *(undefined4 *)register0x00000054 = 0x40;
    iVar2 = FUN_0c5f9b0c(0x2cbfb4a0,0,0x2cb5d41c,unaff_r7 + 8);
    if (iVar2 < 0) {
      FUN_0c5ed29c(0x2cbfb4b8);
    }
    else {
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
      *(undefined4 *)register0x00000054 = 0x40;
      iVar2 = FUN_0c5f9b0c(0x2cbfb4a0,0,0x2cbfb4cc,unaff_r7 + 0x18);
      if (iVar2 < 0) {
        FUN_0c5ed29c(0x2cbfb4e4);
      }
      else {
        iVar2 = FUN_0c12bcd8(unaff_r7 + 0x18);
        func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
        *(undefined4 *)register0x00000054 = 0x40;
        iVar3 = FUN_0c5f9b0c(0x2cbfb4a0,0,0x2cbfb4f8,unaff_r7 + 0x18);
        if (iVar3 < 0) {
          FUN_0c5ed29c(_FUN_0c5eec70);
        }
        else {
          iVar3 = FUN_0c12bcd8(unaff_r7 + 0x18);
          iVar5 = *unaff_r7;
          if ((iVar2 == iVar5) && (iVar3 == unaff_r7[1])) {
            FUN_0c5ed29c(0x2cbfb45c,unaff_r7 + 8);
          }
          else {
            *(int *)register0x00000054 = iVar3;
            FUN_0c5ed29c(_brightness_set_auto_brightness_value_by_light,iVar5,iVar2);
          }
        }
      }
    }
  }
  else {
    FUN_0c5ed29c(_FUN_0c5eec48);
  }
  return 1;
}


