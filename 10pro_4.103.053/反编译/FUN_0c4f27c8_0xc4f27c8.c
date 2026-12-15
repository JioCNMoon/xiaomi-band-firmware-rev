// FUN_0c4f27c8 @ 0xc4f27c8  (thumb)

undefined8 FUN_0c4f27c8(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  undefined4 uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  code *pcVar9;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  code *unaff_r9;
  undefined4 unaff_r10;
  uint uVar10;
  code *unaff_r11;
  undefined4 in_lr;
  undefined4 uVar11;
  undefined4 in_cr2;
  undefined8 uVar12;
  
  while( true ) {
    pcVar6 = param_3;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(code **)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(code **)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
    uVar10 = (uint)*(byte *)register0x00000054;
    uVar3 = FUN_0ca4effc(0);
    FUN_0ca4effc();
    if (uVar10 < 5) break;
    *(byte *)((int)register0x00000054 + -0xffffffff0000004c) = 0xb0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000004b) = 0x54;
    *(byte *)((int)register0x00000054 + -0xffffffff0000004a) = 0xd0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000049) = 0x2c;
    *(byte *)((int)register0x00000054 + -0xffffffff00000048) = 0xdc;
    *(byte *)((int)register0x00000054 + -0xffffffff00000047) = 0x47;
    *(byte *)((int)register0x00000054 + -0xffffffff00000046) = 0xc2;
    *(byte *)((int)register0x00000054 + -0xffffffff00000045) = 0x2c;
    *(byte *)((int)register0x00000054 + -0xffffffff00000054) = 0x24;
    *(byte *)((int)register0x00000054 + -0xffffffff00000053) = 0x48;
    *(byte *)((int)register0x00000054 + -0xffffffff00000052) = 0xc2;
    *(byte *)((int)register0x00000054 + -0xffffffff00000051) = 0x2c;
    *(byte *)((int)register0x00000054 + -0xffffffff00000050) = 0xf0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000004f) = 0x47;
    *(byte *)((int)register0x00000054 + -0xffffffff0000004e) = 0xc2;
    *(byte *)((int)register0x00000054 + -0xffffffff0000004d) = 0x2c;
    uVar8 = 0x2cc247c8;
    *(byte *)((int)register0x00000054 + -0xffffffff00000058) = 0x1e;
    *(byte *)((int)register0x00000054 + -0xffffffff00000057) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000056) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000055) = 0;
    FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc247c8);
    iVar4 = 0;
    FUN_0ca3dfe4(0x2cc24864,0x1e);
    *(byte *)((int)register0x00000054 + 0x198) = 0x24;
    *(byte *)((int)register0x00000054 + 0x199) = 0x48;
    *(byte *)((int)register0x00000054 + 0x19a) = 0xc2;
    *(byte *)((int)register0x00000054 + 0x19b) = 0x2c;
    pcVar9 = (code *)0xc4f28ee;
    uVar2 = (*unaff_r11)(0xaf006800);
    *(undefined1 *)(iVar4 + 0x2cc247f0) = uVar2;
    (*pcVar9)();
    coprocessor_storelong(0xc,in_cr2,0x1e);
    uVar11 = 0xc4f2903;
    (*pcVar6)(0xc020f8c7);
    *(undefined4 *)((int)register0x00000054 + -0x5c) = uVar11;
    *(code **)((int)register0x00000054 + -0x60) = unaff_r11;
    *(uint *)((int)register0x00000054 + -100) = uVar10;
    *(undefined4 *)((int)register0x00000054 + -0x68) = param_2;
    *(byte **)((int)register0x00000054 + -0x6c) = (byte *)((int)register0x00000054 + -0x40);
    *(byte *)((int)register0x00000054 + -0xffffffff00000070) = 0xf0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000006f) = 0x47;
    *(byte *)((int)register0x00000054 + -0xffffffff0000006e) = 0xc2;
    *(byte *)((int)register0x00000054 + -0xffffffff0000006d) = 0x2c;
    *(byte *)((int)register0x00000054 + -0xffffffff00000074) = 0x24;
    *(byte *)((int)register0x00000054 + -0xffffffff00000073) = 0x48;
    *(byte *)((int)register0x00000054 + -0xffffffff00000072) = 0xc2;
    *(byte *)((int)register0x00000054 + -0xffffffff00000071) = 0x2c;
    pbVar7 = (byte *)((int)register0x00000054 + -0x78);
    pbVar7[0] = 0x1a;
    pbVar7[1] = 0xfd;
    pbVar7[2] = 0xff;
    pbVar7[3] = 0xff;
    param_2 = 0xf8d76a3e;
    param_3 = *(code **)((int)register0x00000054 + -0x58);
    param_4 = *(undefined4 **)((int)register0x00000054 + -0x54);
    FUN_0c4c1a00(iVar4,uVar8,uRam20103f04);
    FUN_0c4c018c(0xf8d76a3e,param_3,param_4,0xd);
    *(byte *)((int)register0x00000054 + -0xffffffff00000058) = 4;
    *(byte *)((int)register0x00000054 + -0xffffffff00000057) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000056) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000055) = 0;
    unaff_r4 = *(undefined4 *)pbVar7;
    unaff_r5 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_r6 = *(undefined4 *)((int)register0x00000054 + -0x70);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x6c);
    unaff_r8 = *(undefined4 *)((int)register0x00000054 + -0x68);
    unaff_r10 = *(undefined4 *)((int)register0x00000054 + -100);
    unaff_r11 = *(code **)((int)register0x00000054 + -0x60);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x5c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x58);
    unaff_r9 = pcVar6;
  }
  if ((0xff >> (uint)*(byte *)(uVar10 + 0x2cdb957c) & 0xffU) <= (uVar3 & 0xff)) {
    pcVar9 = (code *)0x0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000034) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000033) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000032) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000031) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000030) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000002f) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000002e) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000002d) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000002c) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000002b) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff0000002a) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000029) = 0;
    if (0 < (int)pcVar6) {
      uVar12 = FUN_0c4c0fec(*param_4,param_4[1]);
      uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) goto LAB_0c4f286c;
      do {
        uVar12 = FUN_0c4c1bd0(param_2,uVar8,*param_4,param_4[1]);
        uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
        *(int *)((int)register0x00000054 + -0x3c) = (int)uVar12;
        uVar12 = FUN_0c4c1968(param_2,uVar8,(int)uVar12,uVar8);
        iVar4 = (int)uVar12;
        FUN_0c4c1044(param_2,(int)((ulonglong)uVar12 >> 0x20),
                     *(undefined4 *)((int)register0x00000054 + -0x3c),uVar8);
        puVar1 = param_4;
        while( true ) {
          iVar5 = iVar4;
          if (iVar4 == 0) {
            iVar5 = 0x2cc248a4;
          }
          FUN_0c9c303c((byte *)((int)register0x00000054 + -0x34),iVar5);
          pcVar9 = pcVar9 + 1;
          FUN_0c4c19e0(param_2,iVar4);
          param_4 = puVar1 + 2;
          if (pcVar6 == pcVar9) {
            if (-1 < (int)((uint)*(byte *)((int)register0x00000054 + -0x34) << 0x1f))
            goto LAB_0c4f28a2;
            pbVar7 = *(byte **)((int)register0x00000054 + -0x2c);
            goto LAB_0c4f2888;
          }
          FUN_0c9c2adc((byte *)((int)register0x00000054 + -0x34),0x20);
          uVar12 = FUN_0c4c0fec(*param_4,puVar1[3]);
          uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
          if ((int)uVar12 != 0) break;
LAB_0c4f286c:
          iVar4 = FUN_0c4c1968(param_2,uVar8,*param_4,param_4[1]);
          puVar1 = param_4;
        }
      } while( true );
    }
LAB_0c4f28a2:
    pbVar7 = (byte *)((int)register0x00000054 + -0x33);
LAB_0c4f2888:
    FUN_0c52bd54(uVar10,0x2cc248b4,pbVar7);
    if ((int)((uint)*(byte *)((int)register0x00000054 + -0x34) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(uint *)((int)register0x00000054 + -0x34) & 0xfffffffe);
    }
  }
  return 0x300000000;
}


