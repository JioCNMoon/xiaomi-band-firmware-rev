// breath_anim_start @ 0xc195b68  (thumb)

void breath_anim_start(uint *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  char *unaff_r7;
  int unaff_r8;
  uint *puVar9;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar10;
  uint in_r12;
  
  do {
    *(uint *)(param_4 + 0x1d0) = in_r12;
    *(uint *)(param_4 + 0x1d4) = param_1[3];
    *(uint *)(param_4 + 0x1d8) = param_1[4];
    *(short *)(unaff_r4 + 0xcc) = (short)param_2;
    *(int *)(unaff_r4 + 0xd0) = unaff_r11;
    widget_update(unaff_r10);
    widget_update(unaff_r6);
    if (8 < unaff_r8) {
      func_0x0c4349c0(unaff_r7 + 0x1c8,0,0x150);
      unaff_r7[0x1c8] = '\b';
      unaff_r7[0x1c9] = '5';
      unaff_r7[0x1ca] = '\n';
      unaff_r7[0x1cb] = '\0';
      unaff_r7[0x1d0] = '\x0f';
      unaff_r7[0x1d1] = '\0';
      uVar2 = *(undefined4 *)(unaff_r4 + 200);
      uVar5 = *(undefined4 *)(unaff_r4 + 0xcc);
      uVar7 = *(undefined4 *)(unaff_r4 + 0xd0);
      *(undefined4 *)(unaff_r7 + 0x1d8) = *(undefined4 *)(unaff_r4 + 0xc4);
      *(undefined4 *)(unaff_r7 + 0x1dc) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x1e0) = uVar5;
      *(undefined4 *)(unaff_r7 + 0x1e4) = uVar7;
      FUN_0c188090();
      func_0x0c4349c0((undefined4 *)(unaff_r4 + 0xc4),0,0x10);
      func_0x0c4349c0(unaff_r9,0,0xf0);
      func_0x0c4349c0(unaff_r11,0,0xf0);
    }
    iVar8 = *unaff_r5 + 1;
    if (9 < iVar8) {
      iVar8 = 0;
    }
    *unaff_r5 = iVar8;
    while( true ) {
      while( true ) {
        do {
          unaff_r10 = unaff_r4 + 0x2c8;
          iVar8 = tv_weather_create(unaff_r10);
          if (iVar8 != 0) {
            return;
          }
          unaff_r6 = unaff_r4 + 0x2d8;
          iVar8 = tv_weather_create(unaff_r6);
          if (iVar8 != 0) {
            return;
          }
          widget_update();
          puVar9 = *(uint **)(unaff_r7 + 4);
          widget_update(unaff_r7 + 0xe0,unaff_r6);
          param_1 = *(uint **)(unaff_r7 + 0xe4);
        } while ((*unaff_r7 == '\0') || (unaff_r7[0xe0] == '\0'));
        uVar1 = *puVar9;
        uVar10 = puVar9[1];
        uVar3 = *param_1;
        uVar6 = param_1[1];
        if (uVar10 < uVar6 || uVar6 - uVar10 < (uint)(uVar1 <= uVar3)) break;
        if (uVar10 - uVar6 == (uint)(uVar1 < uVar3) &&
            (uint)(99 < uVar1 - uVar3) <= (uVar10 - uVar6) - (uint)(uVar1 < uVar3))
        goto LAB_0c195b20;
        func_0x0c06b0e8(7,0x2c673b58,0x2c670e35,0x2c6730f8);
        widget_update(unaff_r6);
      }
      if (uVar6 < uVar10 || uVar10 - uVar6 < (uint)(uVar3 <= uVar1)) break;
      uVar4 = uVar3 - uVar1;
      uVar3 = (uVar6 - uVar10) - (uint)(uVar3 < uVar1);
      if (uVar3 == 0 && (99 < uVar4) <= uVar3) break;
      widget_update(unaff_r10,uVar1,uVar4,uVar3 - (99 >= uVar4));
      func_0x0c06b0e8(7,0x2c673b6f,0x2c670e35,0x2c6730f8);
    }
LAB_0c195b20:
    unaff_r8 = *unaff_r5;
    unaff_r11 = unaff_r4 + 0x1c8;
    param_4 = unaff_r8 * 0x18 + unaff_r4;
    *(uint *)(param_4 + 0xd8) = uVar1;
    *(uint *)(param_4 + 0xdc) = uVar10;
    *(uint *)(param_4 + 0xe0) = puVar9[2];
    *(uint *)(param_4 + 0xe4) = puVar9[3];
    unaff_r9 = unaff_r4 + 0xd8;
    *(uint *)(param_4 + 0xe8) = puVar9[4];
    param_2 = unaff_r8 + 1U & 0xffff;
    *(short *)(unaff_r4 + 0xc4) = (short)(unaff_r8 + 1U);
    *(int *)(unaff_r4 + 200) = unaff_r9;
    *(undefined8 *)(param_4 + 0x1c8) = *(undefined8 *)param_1;
    in_r12 = param_1[2];
  } while( true );
}


