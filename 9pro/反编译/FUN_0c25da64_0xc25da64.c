// FUN_0c25da64 @ 0xc25da64  (thumb)

void FUN_0c25da64(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar2 = FUN_0c2606c8();
  if (iVar2 == 0) {
    pcVar5 = *(char **)(param_1 + 0x18);
    if (*pcVar5 != '\b') {
      return;
    }
    if (pcVar5[1] != '\x1e') {
      return;
    }
    if (*(short *)(pcVar5 + 8) != 0x1a) {
      return;
    }
    cVar1 = pcVar5[0x12];
    if (cVar1 == '\0') {
      cVar1 = '\x01';
    }
    else if ((byte)pcVar5[0x13] < 3) {
      FUN_0c06b0e8(6,0x2c6b2767,0x2c6bf31a,0x2c6b3c97);
      uVar4 = 0;
      if ((byte)pcVar5[0x13] < 3) {
        uVar4 = (uint)(byte)(pcVar5[0x13] * '\x02' + 1);
      }
      iVar2 = FUN_0c2588ec(0x42);
      if (iVar2 != 0) {
        *(uint *)(iVar2 + 0x10) = uVar4;
        *(undefined1 *)(iVar2 + 0x30) = 1;
      }
      FUN_0c258900(0x42);
      cVar1 = '\0';
    }
    FUN_0c25da20(cVar1,0);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  FUN_0c257dbc(uVar3,0);
  return;
}


