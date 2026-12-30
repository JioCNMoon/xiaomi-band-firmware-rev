// FUN_0c3bd7f0 @ 0xc3bd7f0  (thumb)

void FUN_0c3bd7f0(undefined4 param_1,int param_2,int param_3,short param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int unaff_r4;
  short unaff_r5;
  short sVar6;
  short unaff_r6;
  int unaff_r7;
  short unaff_r8;
  short unaff_r10;
  short unaff_r11;
  short sVar7;
  undefined2 in_lr;
  int unaff_s16;
  undefined4 uStack00000000;
  int iStack00000004;
  
  *(short *)(unaff_r7 + 0x24) = param_4;
  *(ushort *)(unaff_r7 + 0x28) = param_4 + ((ushort)((uint)(param_2 << 0xb) >> 0x15) - 1);
  iStack00000004 = unaff_r7 + 0x18;
  *(short *)(unaff_r7 + 0x26) = unaff_r6;
  uStack00000000 = 0x100;
  *(undefined2 *)(unaff_r7 + 0x1a) = in_lr;
  *(short *)(unaff_r7 + 0x18) = unaff_r8 - unaff_r5;
  *(ushort *)(unaff_r7 + 0x2a) = unaff_r6 + (((ushort)param_3 >> 5) - 1);
  app_timer_create_new
            (unaff_r7 + 0x1c,(uint)(param_2 << 0xb) >> 0x15,(uint)(param_3 << 0x10) >> 0x15,
             (int)(short)(unaff_r10 * 10));
  sVar1 = *(short *)(unaff_r7 + 0x1c);
  sVar6 = unaff_r5 + *(short *)(unaff_r4 + 0x14);
  sVar2 = *(short *)(unaff_r7 + 0x20);
  sVar4 = *(short *)(unaff_r7 + 0x1e);
  sVar7 = unaff_r11 + *(short *)(unaff_r4 + 0x16);
  sVar3 = *(short *)(unaff_r7 + 0x22);
  FUN_0c1c3df4(unaff_r7 + 0x60);
  FUN_0c1bab84();
  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x18);
  uVar5 = *(undefined4 *)(unaff_s16 + 0xc);
  *(short *)(unaff_r7 + 0x60) = unaff_r10 * 10;
  *(short *)(unaff_r7 + 0x2c) = sVar1 + sVar6;
  *(short *)(unaff_r7 + 0x2e) = sVar4 + sVar7;
  *(short *)(unaff_r7 + 0x30) = sVar2 + sVar6;
  *(short *)(unaff_r7 + 0x32) = sVar3 + sVar7;
  FUN_0c1d7a44(unaff_r7 + 0x2c,uVar5);
  FUN_0c1c6378();
  return;
}


