// FUN_0c5ec738 @ 0xc5ec738  (thumb)

undefined4 FUN_0c5ec738(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_64 [72];
  
  piVar3 = (int *)async_complete_screen_state_change(1,0x18);
  piRam20124574 = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_0c130d20(3,0x2cbfa63c,0x2cbfa23c,0x2cd43d88);
    uVar6 = 0xffffffff;
  }
  else {
    piVar3[4] = param_1;
    piVar3[5] = param_2;
    FUN_0c130d20(6,0x2cbfa7fc,0x2cbfa23c,0x2cd43d6c);
    func_0x0c4c8980(&puStack_c4,0,0xa4);
    FUN_0c130ab8(&puStack_c4,0x2cbfa6e0,0x20);
    FUN_0c130ab8(auStack_64,0x2cbfa81c,0x40);
    FUN_0c78ba9c(&puStack_c4);
    piVar3 = piRam20124574;
    if (piRam20124574 == (int *)0x0) {
      FUN_0c130d20(3,0x2cbfa63c,0x2cbfa23c,0x2cd43d4c);
    }
    else {
      puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x14);
      *piVar3 = (int)puVar4;
      *puVar4 = &UNK_0c6ac541;
      *(undefined **)(*piVar3 + 4) = &UNK_0c6ac471;
      puVar4 = (undefined4 *)async_complete_screen_state_change(1,0x70);
      uVar2 = uRam2cbfa838;
      uVar1 = uRam2cbfa834;
      uVar6 = uRam2cbfa830;
      *puVar4 = uRam2cbfa82c;
      puVar4[1] = uVar6;
      puVar4[2] = uVar1;
      puVar4[3] = uVar2;
      uVar6 = uRam2cbfa840;
      puVar4[4] = uRam2cbfa83c;
      *(short *)(puVar4 + 5) = (short)uVar6;
      uVar2 = uRam2cbfa6ec;
      uVar1 = uRam2cbfa6e8;
      uVar6 = uRam2cbfa6e4;
      puVar4[0x10] = uRam2cbfa6e0;
      puVar4[0x11] = uVar6;
      puVar4[0x12] = uVar1;
      puVar4[0x13] = uVar2;
      *(short *)(puVar4 + 0x14) = (short)uRam2cbfa6f0;
      *(undefined8 *)(puVar4 + 0x1a) = 0x200000001;
      puVar4[0x19] = 2;
      FUN_0c78ba3c(puVar4,*piVar3);
      aod_alarm_cb(puVar4);
    }
    FUN_0c130d20(6,0x2cbfa844,0x2cbfa23c,0x2cd43d0c);
    puStack_c4 = &UNK_0c6ac615;
    uStack_c0 = 0;
    iVar5 = FUN_0c78b4f0(0x2cbfa7ec,&puStack_c4);
    if (iVar5 != 0) {
      FUN_0c130d20(3,0x2cbfa864,0x2cbfa23c,0x2cd43d0c,iVar5);
    }
    uVar6 = 0;
  }
  return uVar6;
}


