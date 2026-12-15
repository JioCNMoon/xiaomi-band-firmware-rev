// FUN_0c4f2ad0 @ 0xc4f2ad0  (thumb)

undefined8
FUN_0c4f2ad0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            code *param_5,undefined4 *param_6)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  code *pcVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  code *unaff_r9;
  uint uVar8;
  undefined4 unaff_r10;
  code *unaff_r11;
  undefined4 uVar9;
  undefined4 in_lr;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 in_cr2;
  undefined8 uVar12;
  
  FUN_0c4c1a00(param_3,param_4,uRam20103f04);
  FUN_0c4c018c(param_1,param_5,param_6,0xd);
  puVar10 = (undefined4 *)&stack0xffffffe0;
  while( true ) {
    pcVar5 = param_5;
    puVar10[7] = in_lr;
    puVar10[6] = unaff_r11;
    puVar10[5] = unaff_r10;
    puVar10[4] = unaff_r9;
    puVar10[3] = unaff_r8;
    puVar10[2] = unaff_r7;
    puVar10[1] = unaff_r6;
    *puVar10 = unaff_r5;
    puVar10[-1] = unaff_r4;
    uVar8 = (uint)*(byte *)(puVar10 + 8);
    uVar2 = FUN_0ca4effc(0);
    FUN_0ca4effc();
    if (uVar8 < 5) break;
    puVar10[-0xb] = 0x2cd054b0;
    puVar10[-10] = 0x2cc247dc;
    puVar10[-0xd] = 0x2cc24824;
    puVar10[-0xc] = 0x2cc247f0;
    uVar6 = 0x2cc247c8;
    puVar10[-0xe] = 0x1e;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc247c8);
    iVar3 = 0;
    FUN_0ca3dfe4(0x2cc24864,0x1e);
    puVar10[0x6e] = 0x2cc24824;
    pcVar7 = (code *)0xc4f28ee;
    uVar1 = (*unaff_r11)(0xaf006800);
    *(undefined1 *)(iVar3 + 0x2cc247f0) = uVar1;
    (*pcVar7)();
    coprocessor_storelong(0xc,in_cr2,0x1e);
    uVar9 = 0xc4f2903;
    (*pcVar5)(0xc020f8c7);
    puVar10[-0xf] = uVar9;
    puVar10[-0x10] = unaff_r11;
    puVar10[-0x11] = uVar8;
    puVar10[-0x12] = param_1;
    puVar10[-0x13] = puVar10 + -8;
    puVar10[-0x14] = 0x2cc247f0;
    puVar10[-0x15] = 0x2cc24824;
    puVar11 = puVar10 + -0x16;
    *puVar11 = 0xfffffd1a;
    param_5 = (code *)puVar10[-0xe];
    param_6 = (undefined4 *)puVar10[-0xd];
    FUN_0c4c1a00(iVar3,uVar6,uRam20103f04);
    FUN_0c4c018c(0xf8d76a3e,param_5,param_6,0xd);
    param_1 = 0xf8d76a3e;
    puVar10[-0xe] = 4;
    unaff_r4 = *puVar11;
    unaff_r5 = puVar10[-0x15];
    unaff_r6 = puVar10[-0x14];
    unaff_r7 = puVar10[-0x13];
    unaff_r8 = puVar10[-0x12];
    unaff_r10 = puVar10[-0x11];
    unaff_r11 = (code *)puVar10[-0x10];
    in_lr = puVar10[-0xf];
    unaff_r9 = pcVar5;
    puVar10 = puVar11;
  }
  if ((0xff >> (uint)*(byte *)(uVar8 + 0x2cdb957c) & 0xffU) <= (uVar2 & 0xff)) {
    pcVar7 = (code *)0x0;
    puVar10[-5] = 0;
    puVar10[-4] = 0;
    puVar10[-3] = 0;
    if (0 < (int)pcVar5) {
      uVar12 = FUN_0c4c0fec(*param_6,param_6[1]);
      uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c4f286c;
      do {
        uVar12 = FUN_0c4c1bd0(param_1,uVar6,*param_6,param_6[1]);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        puVar10[-7] = (int)uVar12;
        uVar12 = FUN_0c4c1968(param_1,uVar6,(int)uVar12,uVar6);
        iVar3 = (int)uVar12;
        FUN_0c4c1044(param_1,(int)((ulonglong)uVar12 >> 0x20),puVar10[-7],uVar6);
        puVar11 = param_6;
        while( true ) {
          iVar4 = iVar3;
          if (iVar3 == 0) {
            iVar4 = 0x2cc248a4;
          }
          FUN_0c9c303c(puVar10 + -5,iVar4);
          pcVar7 = pcVar7 + 1;
          FUN_0c4c19e0(param_1,iVar3);
          param_6 = puVar11 + 2;
          if (pcVar5 == pcVar7) {
            if (-1 < (int)((uint)*(byte *)(puVar10 + -5) << 0x1f)) goto LAB_0c4f28a2;
            iVar3 = puVar10[-3];
            goto LAB_0c4f2888;
          }
          FUN_0c9c2adc(puVar10 + -5,0x20);
          uVar12 = FUN_0c4c0fec(*param_6,puVar11[3]);
          uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 != 0) break;
LAB_0c4f286c:
          iVar3 = FUN_0c4c1968(param_1,uVar6,*param_6,param_6[1]);
          puVar11 = param_6;
        }
      } while( true );
    }
LAB_0c4f28a2:
    iVar3 = (int)puVar10 + -0x13;
LAB_0c4f2888:
    FUN_0c52bd54(uVar8,0x2cc248b4,iVar3);
    if ((int)((uint)*(byte *)(puVar10 + -5) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar10[-3],puVar10[-5] & 0xfffffffe);
    }
  }
  return 0x300000000;
}


