// FUN_0c4f2908 @ 0xc4f2908  (thumb)

undefined8 FUN_0c4f2908(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 unaff_r6;
  code *pcVar10;
  undefined4 uVar11;
  byte *unaff_r7;
  undefined4 uVar12;
  undefined4 unaff_r8;
  undefined4 *puVar13;
  undefined4 uVar14;
  code *unaff_r9;
  uint unaff_r10;
  code *unaff_r11;
  undefined4 in_lr;
  byte *pbVar15;
  undefined4 in_cr2;
  undefined8 uVar16;
  
  while( true ) {
    uVar5 = param_1;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(code **)((int)register0x00000054 + -8) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r8;
    *(byte **)((int)register0x00000054 + -0x14) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r6;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_r5;
    pbVar15 = (byte *)((int)register0x00000054 + -0x20);
    *(undefined4 *)pbVar15 = unaff_r4;
    pcVar10 = *(code **)register0x00000054;
    puVar13 = *(undefined4 **)((int)register0x00000054 + 4);
    FUN_0c4c1a00(param_3,param_4,uRam20103f04);
    FUN_0c4c018c(uVar5,pcVar10,puVar13,0xd);
    *(byte *)((int)register0x00000054 + 0) = 4;
    *(byte *)((int)register0x00000054 + 1) = 0;
    *(byte *)((int)register0x00000054 + 2) = 0;
    *(byte *)((int)register0x00000054 + 3) = 0;
    uVar7 = *(undefined4 *)pbVar15;
    uVar8 = *(undefined4 *)((int)register0x00000054 + -0x1c);
    uVar11 = *(undefined4 *)((int)register0x00000054 + -0x18);
    uVar12 = *(undefined4 *)((int)register0x00000054 + -0x14);
    uVar14 = *(undefined4 *)((int)register0x00000054 + -0x10);
    unaff_r11 = *(code **)((int)register0x00000054 + -8);
    *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
    *(code **)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) =
         *(undefined4 *)((int)register0x00000054 + -0xc);
    *(code **)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = uVar14;
    *(undefined4 *)((int)register0x00000054 + -0x18) = uVar12;
    *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar11;
    *(undefined4 *)pbVar15 = uVar8;
    *(undefined4 *)((int)register0x00000054 + -0x24) = uVar7;
    unaff_r7 = (byte *)((int)register0x00000054 + -0x40);
    unaff_r10 = (uint)*(byte *)register0x00000054;
    uVar3 = FUN_0ca4effc(0);
    FUN_0ca4effc();
    if (unaff_r10 < 5) break;
    unaff_r6 = 0x2cc247f0;
    unaff_r5 = 0x2cc24824;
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
    param_4 = 0x2cc247c8;
    *(byte *)((int)register0x00000054 + -0xffffffff00000058) = 0x1e;
    *(byte *)((int)register0x00000054 + -0xffffffff00000057) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000056) = 0;
    *(byte *)((int)register0x00000054 + -0xffffffff00000055) = 0;
    FUN_0ca4ef40(3,0,0x2cc1ec64);
    param_3 = 0;
    FUN_0ca3dfe4(0x2cc24864,0x1e);
    *(byte *)((int)register0x00000054 + 0x198) = 0x24;
    *(byte *)((int)register0x00000054 + 0x199) = 0x48;
    *(byte *)((int)register0x00000054 + 0x19a) = 0xc2;
    *(byte *)((int)register0x00000054 + 0x19b) = 0x2c;
    pcVar9 = (code *)0xc4f28ee;
    uVar2 = (*unaff_r11)(0xaf006800);
    *(undefined1 *)(param_3 + 0x2cc247f0) = uVar2;
    (*pcVar9)();
    unaff_r4 = 0xfffffd1a;
    coprocessor_storelong(0xc,in_cr2,0x1e);
    in_lr = 0xc4f2903;
    (*pcVar10)(0xc020f8c7);
    param_1 = 0xf8d76a3e;
    unaff_r8 = uVar5;
    unaff_r9 = pcVar10;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x58);
  }
  if ((0xff >> (uint)*(byte *)(unaff_r10 + 0x2cdb957c) & 0xffU) <= (uVar3 & 0xff)) {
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
    if (0 < (int)pcVar10) {
      uVar16 = FUN_0c4c0fec(*puVar13,puVar13[1]);
      uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 == 0) goto LAB_0c4f286c;
      do {
        uVar16 = FUN_0c4c1bd0(uVar5,uVar7,*puVar13,puVar13[1]);
        uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
        *(int *)((int)register0x00000054 + -0x3c) = (int)uVar16;
        uVar16 = FUN_0c4c1968(uVar5,uVar7,(int)uVar16,uVar7);
        iVar4 = (int)uVar16;
        FUN_0c4c1044(uVar5,(int)((ulonglong)uVar16 >> 0x20),
                     *(undefined4 *)((int)register0x00000054 + -0x3c),uVar7);
        puVar1 = puVar13;
        while( true ) {
          iVar6 = iVar4;
          if (iVar4 == 0) {
            iVar6 = 0x2cc248a4;
          }
          FUN_0c9c303c((byte *)((int)register0x00000054 + -0x34),iVar6);
          pcVar9 = pcVar9 + 1;
          FUN_0c4c19e0(uVar5,iVar4);
          puVar13 = puVar1 + 2;
          if (pcVar10 == pcVar9) {
            if (-1 < (int)((uint)*(byte *)((int)register0x00000054 + -0x34) << 0x1f))
            goto LAB_0c4f28a2;
            pbVar15 = *(byte **)((int)register0x00000054 + -0x2c);
            goto LAB_0c4f2888;
          }
          FUN_0c9c2adc((byte *)((int)register0x00000054 + -0x34),0x20);
          uVar16 = FUN_0c4c0fec(*puVar13,puVar1[3]);
          uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 != 0) break;
LAB_0c4f286c:
          iVar4 = FUN_0c4c1968(uVar5,uVar7,*puVar13,puVar13[1]);
          puVar1 = puVar13;
        }
      } while( true );
    }
LAB_0c4f28a2:
    pbVar15 = (byte *)((int)register0x00000054 + -0x33);
LAB_0c4f2888:
    FUN_0c52bd54(unaff_r10,0x2cc248b4,pbVar15);
    if ((int)((uint)*(byte *)((int)register0x00000054 + -0x34) << 0x1f) < 0) {
      FUN_0c9c1eac(*(undefined4 *)((int)register0x00000054 + -0x2c),
                   *(uint *)((int)register0x00000054 + -0x34) & 0xfffffffe);
    }
  }
  return 0x300000000;
}


