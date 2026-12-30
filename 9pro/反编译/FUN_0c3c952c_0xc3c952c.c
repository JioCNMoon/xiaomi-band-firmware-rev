// FUN_0c3c952c @ 0xc3c952c  (thumb)

void FUN_0c3c952c(int param_1)

{
  char *pcVar1;
  undefined1 uStack_dc;
  char cStack_db;
  char cStack_da;
  uint uStack_d8;
  uint uStack_d4;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [68];
  
  pcVar1 = *(char **)(param_1 + 0x18);
  if (*pcVar1 == '\x12') {
    uRam200cb7f8 = 1;
    func_0x0c4349c0(&uStack_dc,0,0xcc);
    if (*(int *)(pcVar1 + 0x14) != 0) {
      FUN_0c0669c8(auStack_d0,*(int *)(pcVar1 + 0x14),0x40);
    }
    if (*(int *)(pcVar1 + 0x18) != 0) {
      FUN_0c0669c8(auStack_90,*(int *)(pcVar1 + 0x18),0x40);
    }
    if (*(int *)(pcVar1 + 0x1c) != 0) {
      FUN_0c0669c8(auStack_50,*(int *)(pcVar1 + 0x1c),0x40);
    }
    if (pcVar1[0x20] == '\0') {
      uStack_d8 = 0xffffffff;
    }
    else {
      uStack_d8 = (uint)*(ushort *)(pcVar1 + 0x22);
    }
    if (pcVar1[0x24] == '\0') {
      uStack_d4 = 0xffffffff;
    }
    else {
      uStack_d4 = (uint)*(ushort *)(pcVar1 + 0x26);
    }
    if (pcVar1[0x11] == '\0') {
      cStack_da = -1;
    }
    else {
      cStack_da = pcVar1[0x12];
    }
    uStack_dc = 1;
    cStack_db = pcVar1[0x10];
    FUN_0c3c8720(&uStack_dc);
  }
  else {
    FUN_0c06b0e8(3,0x2c68585a,0x2c74e89e,0x2c75075e);
  }
  return;
}


