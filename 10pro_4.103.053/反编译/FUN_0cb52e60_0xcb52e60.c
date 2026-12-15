// FUN_0cb52e60 @ 0xcb52e60  (thumb)

undefined4 FUN_0cb52e60(float param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;
  float fVar4;
  undefined8 uVar5;
  float extraout_s2;
  float extraout_s2_00;
  undefined4 extraout_s2_01;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_bc;
  undefined8 uStack_b8;
  float fStack_b0;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_3c;
  float fStack_38;
  float fStack_2c;
  
  iVar2 = (int)*(short *)(param_3 + 0x500);
  if (((iVar2 - 2U & 0xffff) < 0x1f) && (param_2 <= iVar2)) {
    sVar3 = 0;
    fStack_a0 = fRam2ce9b95c;
    fStack_9c = fRam2ce9b960;
    fStack_98 = fRam2ce9b964;
    fStack_94 = 0.0;
    fStack_90 = 0.0;
    fStack_8c = 0.0;
    fStack_88 = 0.0;
    fStack_84 = 0.0;
    fStack_80 = 0.0;
    fStack_7c = 0.0;
    fStack_78 = 0.0;
    fStack_74 = 0.0;
    param_3 = param_3 + 0x18;
    do {
      FUN_0cb542d8(&fStack_e8,param_3);
      fStack_70 = 1.0 - fStack_e8;
      fStack_6c = -fStack_e4;
      fStack_68 = -fStack_e0;
      fStack_64 = -fStack_dc;
      fStack_60 = 1.0 - fStack_d8;
      fStack_5c = -fStack_d4;
      fStack_58 = -fStack_d0;
      fStack_54 = -fStack_cc;
      fStack_50 = 1.0 - fStack_c8;
      FUN_0cb56b7c(&fStack_70,&fStack_4c);
      uVar5 = FUN_0cb568de(&fStack_70,param_3 + -0xc);
      fStack_b0 = extraout_s2;
      uStack_b8 = uVar5;
      uVar5 = FUN_0cb568de(&fStack_4c,param_3 + -0x18);
      fStack_a0 = fStack_a0 + (float)uStack_b8 + (float)uVar5;
      fStack_9c = fStack_9c + uStack_b8._4_4_ + (float)((ulonglong)uVar5 >> 0x20);
      fStack_98 = fStack_98 + fStack_b0 + extraout_s2_00;
      fStack_94 = fStack_94 + fStack_70 + fStack_4c;
      fStack_90 = fStack_90 + fStack_6c + fStack_48;
      fStack_8c = fStack_8c + fStack_68 + fStack_44;
      fStack_84 = fStack_84 + fStack_60 + fStack_3c;
      fStack_80 = fStack_80 + fStack_5c + fStack_38;
      fStack_74 = fStack_74 + fStack_50 + fStack_2c;
      sVar3 = sVar3 + 1;
      param_3 = param_3 + 0x28;
    } while (sVar3 < iVar2);
    fStack_88 = fStack_90;
    fStack_7c = fStack_8c;
    fStack_78 = fStack_80;
    FUN_0cb569ec(&fStack_94,&fStack_bc);
    fVar4 = (float)FUN_0ca9ddb0((float)(longlong)iVar2,3);
    if ((fStack_bc <= param_1 * 0.001 * fVar4) || (iVar2 = FUN_0cb56a3c(&fStack_94), iVar2 != 1)) {
      uVar1 = 0xfffffff9;
    }
    else {
      uVar5 = FUN_0cb568de(&fStack_94,&fStack_a0);
      *param_4 = uVar5;
      *(undefined4 *)(param_4 + 1) = extraout_s2_01;
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


