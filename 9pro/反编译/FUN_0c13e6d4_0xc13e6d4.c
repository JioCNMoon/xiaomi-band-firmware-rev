// FUN_0c13e6d4 @ 0xc13e6d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c13e6d4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *unaff_r4;
  uint unaff_r5;
  uint *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  uint uStack0000002c;
  uint uStack00000030;
  uint uStack00000034;
  uint uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000044;
  undefined4 uStack00000048;
  uint uStack0000004c;
  uint uStack00000050;
  uint uStack00000054;
  uint uStack00000058;
  uint uStack0000005c;
  uint uStack00000060;
  undefined4 uStack00000064;
  undefined4 uStack00000068;
  uint uStack0000006c;
  uint uStack00000070;
  uint uStack00000074;
  uint uStack00000078;
  uint uStack0000007c;
  uint uStack00000080;
  undefined4 uStack00000084;
  undefined4 uStack00000088;
  uint uStack0000008c;
  undefined4 uStack00000090;
  uint uStack00000094;
  undefined4 uStack00000098;
  uint uStack0000009c;
  uint uStack000000a0;
  undefined4 uStack000000a4;
  undefined4 uStack000000a8;
  undefined4 uStack000000ac;
  undefined4 uStack000000b0;
  undefined4 uStack000000b4;
  undefined4 uStack000000b8;
  undefined4 uStack000000bc;
  undefined4 uStack000000c0;
  undefined4 uStack000000c4;
  undefined4 uStack000000c8;
  uint uStack000000cc;
  uint uStack000000d0;
  uint uStack000000d4;
  uint uStack000000d8;
  int in_stack_000001b8;
  
  bVar7 = unaff_r4 == (uint *)0x65;
  if (param_3 == 0) {
    *(undefined1 *)(in_stack_000001b8 + unaff_r5) = 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (!bVar7) {
    unaff_r9 = 0x16;
  }
  uStack0000005c = param_4 + 0x58;
  uStack000000cc = *unaff_r4;
  if (bVar7) {
    unaff_r9 = 0xb;
  }
  uStack000000d8 = uStack000000cc >> 0x18;
  uStack000000d4 = (uStack000000cc << 8) >> 0x18;
  uStack000000d0 = (uStack000000cc << 0x10) >> 0x18;
  uStack000000cc = uStack000000cc & 0xff;
  if (!bVar7) {
    unaff_r5 = unaff_r5 << 1;
    unaff_r8 = unaff_r8 << 1;
  }
  uStack0000007c = unaff_r5 + uStack0000005c;
  uStack000000a0 = (unaff_r8 + uStack0000007c) * 0x10000 >> 0x18;
  uStack0000009c = unaff_r8 + uStack0000007c & 0xff;
  uStack00000098 = 0;
  uStack00000070 = (unaff_r8 << 0x10) >> 0x18;
  uStack00000080 = uStack0000007c * 0x10000 >> 0x18;
  uStack0000007c = uStack0000007c & 0xff;
  uStack0000006c = unaff_r8 & 0xff;
  uStack00000060 = uStack0000005c * 0x10000 >> 0x18;
  uStack0000005c = uStack0000005c & 0xff;
  uStack000000c4 = 0;
  uStack000000c8 = 0;
  uStack000000bc = 0;
  uStack000000c0 = 0;
  uStack000000b4 = 0;
  uStack000000b8 = 0;
  uStack000000ac = 0;
  uStack000000b0 = 0;
  uStack000000a4 = 0;
  uStack000000a8 = 0;
  uStack00000090 = 0;
  uStack00000088 = 0;
  uStack00000084 = 0;
  uStack00000068 = 0;
  uStack00000050 = (unaff_r5 << 0x10) >> 0x18;
  uStack0000004c = unaff_r5 & 0xff;
  uStack00000048 = 0;
  uStack0000003c = 0x58;
  uStack00000030 = (unaff_r7[3] << 0x10) >> 0x18;
  uStack0000002c = (uint)(byte)unaff_r7[3];
  uStack00000028 = 0;
  uStack00000008 = 0;
  uStack0000000c = 0x18;
  uStack00000018 = 0;
  uStack0000001c = 0x40;
  uStack00000000 = 0;
  uStack00000004 = 0;
  uStack00000040 = 0;
  uStack00000044 = 0;
  uStack00000020 = 0;
  uStack00000024 = 0;
  uStack00000010 = 0;
  uStack00000014 = 0x18;
  uStack00000064 = 0;
  uStack00000034 = uStack0000002c;
  uStack00000038 = uStack00000030;
  uStack00000054 = uStack0000004c;
  uStack00000058 = uStack00000050;
  uStack00000074 = uStack0000006c;
  uStack00000078 = uStack00000070;
  uStack0000008c = unaff_r9;
  uStack00000094 = unaff_r9;
  uVar1 = FUN_0c13665c(unaff_r7 + 0x1d,0x400,0x2c657a2d);
  if (uVar1 < 1000) {
    *unaff_r7 = uVar1;
    func_0x0c4349f0((int)unaff_r7 + uVar1 + 0x74,unaff_r7 + 0x11,0x18);
    uVar1 = *unaff_r7 + 0x18;
  }
  uVar4 = uVar1 + unaff_r7[3];
  if (uVar4 < 0x401) {
    func_0x0c4349f0((int)unaff_r7 + uVar1 + 0x74);
    (*pcRam200a19cc)(unaff_r7[1]);
    if (unaff_r9 + unaff_r8 + unaff_r5 + uVar4 < 0x400) {
      if (unaff_r7[2] == 0) {
        func_0x0c4349f0((int)unaff_r7 + uVar4 + 0x74);
      }
      else {
        update_alarm_clock_cb();
      }
      if (unaff_r7[2] == 0) {
        func_0x0c4349f0((int)unaff_r7 + uVar4 + unaff_r5 + 0x74);
      }
      else {
        update_alarm_clock_cb();
      }
      iVar5 = uVar4 + unaff_r5 + unaff_r8;
      iVar2 = (int)unaff_r7 + iVar5 + 0x74;
      if (unaff_r7[2] == 0) {
        func_0x0c4349f0(iVar2,unaff_r7 + 0x11d,unaff_r9);
      }
      else {
        update_alarm_clock_cb(iVar2,unaff_r7 + 0x11d,unaff_r9 >> 1);
      }
      iVar5 = unaff_r9 + iVar5;
      iVar2 = (*pcRam200a19d0)(iVar5 + 1);
      if (iVar2 == 0) {
        uVar6 = 0x1b;
      }
      else {
        if (iVar5 != 0) {
          func_0x0c4349f0(iVar2,unaff_r7 + 0x1d,iVar5);
        }
        uVar6 = 0;
        uVar1 = unaff_r7[0x22a];
        *(undefined1 *)(iVar2 + iVar5) = 0;
        on_notification_ota_destroy(uVar1);
        uVar1 = unaff_r7[0x22a];
        puVar3 = (undefined4 *)unaff_r7[0x22a];
        *(int *)(uVar1 + 4) = iVar2;
        *(int *)(uVar1 + 8) = iVar5;
        *puVar3 = &UNK_0c1b3179;
      }
      delay_start_vibration();
      return uVar6;
    }
  }
  FUN_0c12f298();
  return 0x1b;
}


