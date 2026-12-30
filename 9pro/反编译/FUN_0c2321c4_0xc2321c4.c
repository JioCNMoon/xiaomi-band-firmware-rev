// FUN_0c2321c4 @ 0xc2321c4  (thumb)

void FUN_0c2321c4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 *unaff_r5;
  undefined4 unaff_r7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  *unaff_r5 = unaff_r4;
  unaff_r5[1] = unaff_r7;
  if (piRam200cbb60 == (int *)0x0) {
    uVar2 = 0x2c6a2e0e;
LAB_0c2321e2:
    FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a4631,uVar2);
    return;
  }
  if (piRam200cbb60[3] == 0) {
    uVar2 = 0x2c6a2e1b;
    goto LAB_0c2321e2;
  }
  if (*piRam200cbb60 == 0) {
    uVar2 = 0x2c6a2e33;
    goto LAB_0c2321e2;
  }
  if (piRam200cbb60[1] == 0) {
    uVar2 = 0x2c6a2e4d;
    goto LAB_0c2321e2;
  }
  iVar3 = piRam200cbb60[4];
  if (iVar3 == 0) {
    uVar2 = 0x2c6a2e66;
    goto LAB_0c2321e2;
  }
  iVar1 = *param_1;
  if (iVar1 == 0) {
    uVar2 = 0x2c7599a2;
    goto LAB_0c2321e2;
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 2;
  switch(*(byte *)(param_1 + 2) & 0x7f) {
  case 8:
    FUN_0c3ddc68(&uStack_1c);
    break;
  case 9:
    if (*piRam200cbb60 == iVar1) {
      uVar2 = FUN_0c0645e0(0x2c6a2e7f);
      vibrate_custom_timer_cb(iVar3,uVar2);
      cRam200cb9bc = '\x01';
    }
    else {
      uVar2 = FUN_0c0645e0(0x2c6a2e8f);
      vibrate_custom_timer_cb(iVar3,uVar2);
      cRam200cb9bc = '\x02';
    }
    iVar3 = piRam200cbb60[4];
    goto code_r0x0c23225e;
  case 10:
    if (((*piRam200cbb60 == iVar1) && (cRam200cb9bc == '\x01')) ||
       ((piRam200cbb60[1] == iVar1 && (cRam200cb9bc == '\x02')))) {
      FUN_0c1bba44(iVar3,1);
    }
    break;
  case 0xb:
code_r0x0c23225e:
    FUN_0c1bbaba(iVar3,1);
  }
  return;
}


