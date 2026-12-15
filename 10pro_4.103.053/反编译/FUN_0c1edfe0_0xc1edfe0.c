// FUN_0c1edfe0 @ 0xc1edfe0  (thumb)

uint FUN_0c1edfe0(uint param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 auStack_2ec [12];
  byte bStack_2e0;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined2 uStack_2a4;
  uint uStack_20;
  undefined4 uStack_1c;
  
  if (*(char *)(param_3 + 4) == '\x02') {
    puVar4 = *(ushort **)(param_3 + 8);
    uVar1 = *puVar4;
    if ((puRam200fe5fc != (undefined4 *)0x0) && (iVar3 = FUN_0c347bc0(0x200fe5f4), iVar3 == 0)) {
      uStack_20 = (uint)uVar1;
      uVar2 = FUN_0c34f8a0(puRam200fe5fc,0x200fe5f4,0x21,puVar4 + 1);
      return uVar2;
    }
    uStack_1c = 0x2cd7b134;
  }
  else {
    if (*(char *)(param_3 + 4) != '\x03') {
      uStack_20 = 0x2cbd1d24;
      uStack_1c = 0x2cd7b0e8;
      uVar2 = FUN_0ca4ef40(3,0,0x2cbd1e50,0x2cbcb8a4);
      return uVar2;
    }
    if (*(char *)(param_3 + 0xc) == '\0') {
      return param_1;
    }
    if (*(char *)(param_3 + 0xd) != '\x02') {
      return param_1;
    }
    if ((puRam200fe5fc != (undefined4 *)0x0) && (iVar3 = FUN_0c347bc0(0x200fe5f4), iVar3 == 0)) {
      uStack_1c = 0x2cd7b11c;
      uStack_20 = 0x2cbd1d24;
      FUN_0ca4ef40(6,0,0x2cbd1e3c,0x2cbcb8a4);
      if (puRam200fe5fc == (undefined4 *)0x0) {
        return 7;
      }
      uStack_2b0 = puRam200fe5fc[2];
      uStack_2a8 = uRam200fe5f4;
      uStack_2a4 = uRam200fe5f8;
      uStack_2ac = 0;
      uVar2 = FUN_0c34ba98(*puRam200fe5fc,auStack_2ec,0x93);
      uVar2 = uVar2 & 0xff;
      if (uVar2 == 0) {
        uVar2 = (uint)bStack_2e0;
      }
      return uVar2;
    }
    uStack_1c = 0x2cd7b11c;
  }
  uStack_20 = 0x2cbd1d24;
  uVar2 = FUN_0ca4ef40(3,0,0x2cbd1e18,0x2cbcb8a4);
  return uVar2;
}


