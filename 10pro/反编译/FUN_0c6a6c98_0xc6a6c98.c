// FUN_0c6a6c98 @ 0xc6a6c98  (thumb)

void FUN_0c6a6c98(float param_1,uint param_2,int param_3,float param_4)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *unaff_r5;
  undefined1 unaff_r6;
  uint unaff_r7;
  undefined1 *unaff_r8;
  uint in_r12;
  bool in_ZR;
  bool in_CY;
  float fVar6;
  float fStack_30;
  float afStack_2c [8];
  
  afStack_2c[0] = param_4;
  if (in_CY && !in_ZR) {
    afStack_2c[2] = param_4;
    afStack_2c[1] = 1.4142;
    uVar3 = 2;
LAB_0c6a6cd0:
    uVar2 = 0;
    fVar6 = 1.0;
    pfVar1 = afStack_2c;
    do {
      uVar2 = uVar2 + 1 & 0xff;
      *pfVar1 = *pfVar1 * fVar6;
      pfVar1 = pfVar1 + 1;
      fVar6 = fVar6 * param_1;
    } while (uVar2 <= uVar3);
    fStack_30 = afStack_2c[uVar3];
    FUN_0c6a698a(param_2,0,&fStack_30,uVar3,afStack_2c);
    return;
  }
  puVar5 = (uint *)0xc6a6cb8;
  switch(param_3 - 2U) {
  case 0:
    *unaff_r8 = (char)param_3;
    unaff_r8[3] = unaff_r6;
    status_init();
    status_init();
    return;
  case 1:
    param_2 = (int)unaff_r7 >> (param_2 & 0xff);
    in_r12 = in_r12 & 0xff0000ff | (param_3 - 2U & 0xff) << 8 |
             ((uint)(param_3 << 0x10) >> 0x18) << 0x10;
    break;
  case 2:
    puVar5 = (uint *)0xba12ba09;
    param_2 = unaff_r7;
    break;
  case 3:
    goto FUN_0c766d26;
  case 4:
FUN_0c766d36:
    uVar4 = *puVar5;
    uVar3 = puVar5[2];
    uVar2 = puVar5[1];
    *puVar5 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
              param_2 >> 0x18;
    puVar5[1] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
    puVar5[2] = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
    puVar5[3] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
    return;
  default:
    uVar3 = 1;
    afStack_2c[1] = param_4;
    goto LAB_0c6a6cd0;
  }
  in_r12 = in_r12 & 0xffffff | param_3 << 0x18;
FUN_0c766d26:
  *unaff_r5 = in_r12;
  FUN_0c76528c(param_2);
  status_init();
  param_2 = puVar5[3];
  goto FUN_0c766d36;
}


