// FUN_0c6f2b2c @ 0xc6f2b2c  (thumb)

/* WARNING: Instruction at (ram,0x0c7b2b8e) overlaps instruction at (ram,0x0c7b2b8c)
    */

undefined4 FUN_0c6f2b2c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c6f2a34();
  puVar1 = (undefined4 *)uVar5;
  switch((uint)puVar1 & 0xff) {
  case 1:
    if (((uint)puVar1 & 0xff) != 5) {
      *puVar1 = &UNK_0c6f2b4c;
      puVar1[1] = unaff_r4;
      puVar1[2] = unaff_r5;
    }
    break;
  case 2:
    break;
  case 3:
    unaff_r7 = &stack0x0000009c;
    goto code_r0x0c7b2b90;
  case 4:
    goto FUN_0c7b2b9c;
  case 5:
    uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x14);
    BLE_DISABLE_PROFILE_TIMEOUT
              (*unaff_r4,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x24),0x2cb3c60c);
    BLE_DISABLE_PROFILE_TIMEOUT
              (*unaff_r4,extraout_r1,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x24),0x2cc8d088);
    BLE_DISABLE_PROFILE_TIMEOUT
              (*unaff_r4,extraout_r1_00,*(undefined4 *)(unaff_r7 + 0x20),
               *(undefined4 *)(unaff_r7 + 0x24),0x2cb47da8);
    iVar2 = FUN_0c7a0f64(*unaff_r4,extraout_r1_01,uVar3,uVar4);
    if (iVar2 < 0) {
      charger_fault_proc(unaff_r4[1],unaff_r4[2],300,0x2cc8ced8);
      uVar3 = extraout_r1_04;
    }
    else {
      iVar2 = charger_timer_start(unaff_r4[1],unaff_r4[2]);
      if (iVar2 == 1) {
        FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x20);
        uVar3 = extraout_r1_06;
      }
      else if (iVar2 == 0) {
        BLE_DISABLE_TIMEOUT(unaff_r7 + 0x50,*unaff_r4);
        BLE_DISABLE_PROFILE_TIMEOUT
                  (*unaff_r4,extraout_r1_02,*(undefined4 *)(unaff_r7 + 0x50),
                   *(undefined4 *)(unaff_r7 + 0x54),0x2cb47da8);
        FUN_0c7a21a8(unaff_r4[1],unaff_r4[2],unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x54);
        uVar3 = extraout_r1_03;
      }
      else {
        FUN_0c7b21a8(3,0x2cc8ce9c,0x2cc8cd74,0x187);
        uVar3 = extraout_r1_05;
      }
    }
    BleTurningOff(*unaff_r4,uVar3,*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24))
    ;
    unaff_r6 = unaff_r4[10];
    FUN_0c85a84c();
  case 0:
    break;
  default:
    FUN_0c6f2da4(0x2cd8b694,0x2cd8b440,0x2cd8b3ff,0x2cd8b874,0x133);
    return 0x13;
  }
  FUN_0c85a814(unaff_r6);
  if ((int)((uint)(byte)unaff_r7[0x2c] << 0x1f) < 0) {
code_r0x0c7b2b90:
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x34),*(uint *)(unaff_r7 + 0x2c) & 0xfffffffe);
FUN_0c7b2b9c:
  }
  uVar3 = FUN_0c7b28d0();
  return uVar3;
}


