// FUN_0c6a9b38 @ 0xc6a9b38  (thumb)

undefined4 * FUN_0c6a9b38(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined1 uStack_6c;
  float fStack_68;
  ushort uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  
  func_0x0c4c8980(&uStack_60,0,0x40);
  if (param_2 == (ushort *)0x0) {
    uStack_34 = CONCAT13(7,(undefined3)uStack_34);
    FUN_0c36f218(2,0x2ccd0ff2,0x2ccd1024);
    goto LAB_0c6a9b62;
  }
  uVar1 = *param_2;
  if (uVar1 < 0x10) {
    switch(uVar1) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 0xf:
      goto code_r0x0c6a9baa;
    case 3:
      uVar4 = param_3[4];
      FUN_0c36f218(2,0x2ccd0ff2,0x2ccd104c,3,*param_3,uVar4);
      uVar1 = *param_2;
      if (uVar1 != 3) {
        fVar5 = (float)FUN_0c6a9488(param_2);
        *(float *)(param_2 + 8) = fVar5;
        func_0x0c4c8980(auStack_70,0,0x10);
        uStack_88 = *param_3;
        uStack_84 = param_3[1];
        uStack_80 = 0xbf800000;
        uStack_7c = 0xbf800000;
        uStack_78 = 0xbf800000;
        uStack_74 = FUN_0c67e6cc(param_3[4],param_3[5]);
        fStack_68 = fVar5 / 100.0;
        uStack_6c = 1;
        uStack_64 = uVar1;
        FUN_0c6ab544(*(undefined4 *)(param_2 + 0x80),&uStack_88);
        uStack_60 = *param_3;
        uStack_5c = param_3[1];
        fStack_38 = *(float *)(param_2 + 0x104);
        fStack_44 = *(float *)(param_2 + 0xfe);
        uStack_58 = *(undefined4 *)(param_2 + 0xf4);
        uStack_54 = *(undefined4 *)(param_2 + 0xf6);
        uStack_50 = *(undefined4 *)(param_2 + 0xf8);
        uStack_4c = *(undefined4 *)(param_2 + 0xfa);
        uStack_48 = *(undefined4 *)(param_2 + 0xfc);
        uStack_2c = *(undefined4 *)(param_2 + 0x10a);
        uStack_30 = *(undefined4 *)(param_2 + 0x108);
        uStack_28 = *(undefined4 *)(param_2 + 0x10c);
        uStack_3c = *(undefined4 *)(param_2 + 0x102);
        uStack_40 = *(undefined4 *)(param_2 + 0x100);
        if ((fStack_38 <= 0.01) || (fStack_44 <= 0.01)) {
          uStack_30 = 0;
          fStack_44 = 0.0;
        }
        fStack_24 = fStack_38;
        start_btmsg_client(param_2 + 0xc,param_3);
        FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xfc));
        FUN_0c67ddfc(uStack_48);
        uVar6 = FUN_0c67ddfc(fStack_44);
        uVar7 = FUN_0c67ddfc(extraout_s1);
        uVar8 = FUN_0c67ddfc(uStack_3c);
        uVar9 = FUN_0c67ddfc(uStack_40);
        uVar10 = FUN_0c67ddfc(fStack_38);
        FUN_0c36f218(1,0x2ccd0ff2,0x2ccd1068,*param_3,param_3[4],uVar4,uVar10,uVar9,uVar8,uVar7,
                     uVar6);
code_r0x0c6a9c5a:
        start_btmsg_client(param_2 + 0xf0,&uStack_60,0x40);
        goto LAB_0c6a9b62;
      }
      iVar2 = FUN_0c6a9868(param_2,param_3);
      if (iVar2 < 2) {
        if (iVar2 == 1) {
          uStack_34 = CONCAT13(1,(undefined3)uStack_34);
          goto LAB_0c6a9b62;
        }
        if (iVar2 != 0) goto LAB_0c6a9b62;
code_r0x0c6a9c12:
        uStack_60 = *param_3;
        uStack_5c = param_3[1];
        fStack_38 = *(float *)(param_2 + 0x3e);
        fStack_44 = *(float *)(param_2 + 0xfe);
        uStack_40 = *(undefined4 *)(param_2 + 0x100);
        uStack_30 = *(undefined4 *)(param_2 + 0x108);
        uStack_3c = *(undefined4 *)(param_2 + 0x102);
        if ((fStack_38 <= 0.01) || (fStack_44 <= 0.01)) {
          uStack_30 = 0;
          fStack_44 = 0.0;
        }
        goto code_r0x0c6a9c5a;
      }
      if (iVar2 == 3) goto code_r0x0c6a9c12;
      uVar3 = 2;
      break;
    default:
LAB_0c6a9bc6:
      uStack_34 = CONCAT13(1,(undefined3)uStack_34);
      FUN_0c36f218(2,0x2ccd0ff2,0x2ccd1033);
      goto LAB_0c6a9b62;
    }
  }
  else {
    if (uVar1 != 0xd0) goto LAB_0c6a9bc6;
code_r0x0c6a9baa:
    FUN_0c6a9ae4(param_2,&uStack_60,*param_3,param_3[1]);
    if ((char)param_2[0x138] != '\0') goto LAB_0c6a9b62;
    uVar3 = 8;
  }
  uStack_34 = CONCAT13(uVar3,(undefined3)uStack_34);
LAB_0c6a9b62:
  *param_1 = uStack_60;
  param_1[1] = uStack_5c;
  param_1[2] = uStack_58;
  param_1[3] = uStack_54;
  param_1[4] = uStack_50;
  param_1[5] = uStack_4c;
  param_1[6] = uStack_48;
  param_1[7] = fStack_44;
  param_1[8] = uStack_40;
  param_1[9] = uStack_3c;
  param_1[10] = fStack_38;
  param_1[0xb] = uStack_34;
  param_1[0xc] = uStack_30;
  param_1[0xd] = uStack_2c;
  param_1[0xe] = uStack_28;
  param_1[0xf] = fStack_24;
  return param_1;
}


