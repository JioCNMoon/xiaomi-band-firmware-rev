// FUN_0c56af84 @ 0xc56af84  (thumb)

void FUN_0c56af84(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  bool bVar5;
  undefined1 uStack_3d;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  iVar2 = func_0x0c4c8310();
  if (iVar2 == 0) {
    if (puRam2011d0f8[0x16] == 1) {
      lua_vibrator_start(uRam2011d0ec,1,2);
    }
    uStack_3d = (undefined1)uRam2011d0ec;
    uRam2011d0e8 = uRam2011d0ec;
    FUN_0c130d20(6,0x2cbda078,0x2cbda5b4,0x2cd37b0c,uRam2011d0ec & 0xff);
    FUN_0c566bc0(&uStack_3d,1,0x2cbd9b50);
    func_0x0c4c8980(auStack_3c,0,0x2c);
    uStack_38 = 0x40001;
    puStack_28 = &UNK_0ca461f1;
    puStack_1c = &UNK_0ca4621d;
    (*pcRam200eb6e4)(auStack_3c);
    return;
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      func_0x0c4c8a30(uRam2011d0f4);
      puVar1 = puRam2011d0f8;
      if (puRam2011d0f8 != (undefined4 *)0x0) {
        *puRam2011d0f8 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xf] = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0x12] = 0;
        puVar1[0x13] = 0;
        puVar1[0x14] = 0;
        puVar1[0xd] = 0;
        puVar1[0x15] = 0;
      }
      FUN_0c56a650();
    }
    else if (iVar2 == 3) {
      func_0x0c4c8a30(uRam2011d0f4);
      puVar1 = puRam2011d0f8;
      if (puRam2011d0f8 != (undefined4 *)0x0) {
        *puRam2011d0f8 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[8] = 0;
        puVar1[9] = 0;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xf] = 0;
        puVar1[0x10] = 0;
        puVar1[0x11] = 0;
        puVar1[0x12] = 0;
        puVar1[0x13] = 0;
        puVar1[0x14] = 0;
        puVar1[0xd] = 0;
        puVar1[0x15] = 0;
      }
      FUN_0c569a64();
    }
    return;
  }
  if ((puRam2011d0f8[3] != 0) && (iVar2 = FUN_0c9a7a18(), iVar2 != 0)) {
    uVar3 = FUN_0c12bcd8();
    puVar4 = (uint *)FUN_0c5692c8();
    uVar3 = uVar3 & 0xff;
    if (uRam2011d0ec == 0) {
      *puVar4 = uVar3;
    }
    else if (uRam2011d0ec == 1) {
      puVar4[2] = uVar3;
    }
    else {
      bVar5 = uRam2011d0ec == 2;
      if (bVar5) {
        puVar4[4] = uVar3;
      }
      if (!bVar5) {
        puVar4[6] = uVar3;
      }
    }
    FUN_0c568164(puVar4,0x20);
  }
  func_0x0c4c8a30(uRam2011d0f4);
  puVar1 = puRam2011d0f8;
  if (puRam2011d0f8 != (undefined4 *)0x0) {
    *puRam2011d0f8 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0xd] = 0;
    puVar1[0x15] = 0;
  }
  FUN_0c569ce4();
  return;
}


