//  @ 0xc22f8e0  (thumb)

void FUN_0c22f8e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  undefined1 uStack_bc;
  undefined1 uStack_bb;
  undefined1 uStack_ba;
  undefined4 uStack_ac;
  undefined1 uStack_a4;
  byte bStack_a3;
  byte bStack_a2;
  undefined *puStack_a0;
  undefined *puStack_9c;
  byte bStack_48;
  
  func_0x0c4349c0(auStack_c4,0,0x9c);
  uStack_c8 = 0x140000;
  uStack_a4 = 7;
  if (cRam200cba77 == '\0') {
    uStack_bc = 4;
    if (iRam200cbab8 != 0) {
      func_0x0c1d8698();
      iRam200cbab8 = 0;
    }
    iRam200cbab8 = func_0x0c1da288(&UNK_0c2ae745,3000,0);
    uRam200cbab5 = 1;
  }
  else {
    uStack_bc = 3;
  }
  if (param_2 == 0) {
    uRam200cb951 = 0;
    if ((param_3 != 0) && (cRam200cba78 == '\0')) {
      if (param_1 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 4);
      }
      FUN_0c22f80c(uVar2,0);
      uStack_bb = 9;
      uStack_ba = 0;
    }
    FUN_0c22e806(&uStack_c8,param_1);
  }
  else {
    bStack_a3 = bStack_a3 & 0xf9 | 6;
    bStack_a2 = bStack_a2 | 4;
  }
  if (cRam200cba77 == '\0') goto LAB_0c22f94a;
  if (cRam200cb950 != '\0') goto LAB_0c22f946;
  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 4), iVar1 == 0)) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a483f,0x2c79bcac);
    return;
  }
  if (*(char *)(iVar1 + 0x52) == '\0') goto LAB_0c22fa26;
  iVar1 = *(int *)(iVar1 + 0x54);
  if (iVar1 == 0) {
    uVar2 = 0x2c6a1b4f;
LAB_0c22fa20:
    func_0x0c06b0e8(3,uVar2,0x2c6b1b91,0x2c6a454b);
  }
  else if (*(char *)(iVar1 + 0xd) == '\0') {
    if (*(byte **)(iVar1 + 4) == (byte *)0x0) {
      uVar2 = 0x2c6a1b83;
      goto LAB_0c22fa20;
    }
    if (**(byte **)(iVar1 + 4) - 3 < 2) goto LAB_0c22f946;
  }
  else {
    if (*(char **)(iVar1 + 8) == (char *)0x0) {
      uVar2 = 0x2c6a1b65;
      goto LAB_0c22fa20;
    }
    if (**(char **)(iVar1 + 8) == '\x01') {
LAB_0c22f946:
      uStack_ac = 5;
      goto LAB_0c22f94a;
    }
  }
LAB_0c22fa26:
  uStack_ac = 10;
LAB_0c22f94a:
  iVar1 = func_0x0c3c8910();
  if ((iVar1 != 2) || (param_4 == 0)) {
    bStack_48 = bStack_48 | 1;
  }
  bStack_a3 = bStack_a3 | 0x80;
  puStack_a0 = &UNK_0c2b40e5;
  puStack_9c = &UNK_0c2b4fdd;
  iStack_c0 = param_1;
  iVar1 = func_0x0c3e39b4(&uStack_c8);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6a1c64,0x2c6b1b91,0x2c6a483f);
    __request_create(param_1);
  }
  return;
}


