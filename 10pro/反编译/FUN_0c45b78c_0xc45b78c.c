// FUN_0c45b78c @ 0xc45b78c  (thumb)

void FUN_0c45b78c(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_958 [4];
  int iStack_954;
  undefined1 uStack_950;
  undefined1 auStack_4b8 [4];
  int iStack_4b4;
  undefined1 uStack_4b0;
  
  iVar4 = *(int *)(param_1 + 4);
  iRam20110928 = iVar4;
  if (iVar4 == 0) {
    uRam200d0ff5 = 1;
  }
  else {
    func_0x0c4c8980(auStack_958,0,0x4a0);
    uStack_950 = 0xc;
    iStack_954 = iVar4;
    if (*(char *)(param_1 + 8) != '<') {
      FUN_0c130d20(6,0x2cb9b038,0x2cb9886c,0x2cd20924,*(char *)(param_1 + 8),
                   *(undefined4 *)(param_1 + 0xc));
    }
    puVar1 = (undefined1 *)FUN_0c459990(2);
    if ((*(byte *)(param_1 + 8) - 0x33 < 2) && (*(int *)(param_1 + 0xc) == -1)) {
      *(undefined4 *)(puVar1 + 0x82) = 0x10000;
      *puVar1 = 4;
      func_0x0c4c8980(auStack_4b8,0);
      iStack_4b4 = iRam20110928;
      uStack_4b0 = 5;
      FUN_0c9a8fc8(auStack_4b8);
      FUN_0c45d76c(4);
    }
    else {
      switch((uint)*(byte *)(param_1 + 8)) {
      case 0x34:
        *puVar1 = 2;
        FUN_0c9a8fc8(auStack_958);
        FUN_0c45d76c(3);
        return;
      case 0x35:
        *puVar1 = 3;
        FUN_0c45d76c(0);
        return;
      case 0x36:
        *(undefined4 *)(puVar1 + 0x82) = 0;
        *puVar1 = 4;
        FUN_0c45d76c();
        return;
      case 0x38:
        iVar4 = FUN_0c4599fc();
        if (iVar4 == 0) {
          FUN_0c45a998(6);
        }
        else if (iVar4 == 2) {
          FUN_0c45a998(9);
        }
        FUN_0c45b6b0(0x14);
        FUN_0c45d76c(0);
        return;
      case 0x3c:
        uVar2 = *(uint *)(param_1 + 0x10);
        *(short *)(puVar1 + 0x84) = (short)(uVar2 / 1000);
        uVar3 = *(uint *)(param_1 + 0x14);
        *(short *)(puVar1 + 0x82) = (short)(uVar3 / 1000);
        FUN_0c45d76c(0,uVar2 * 0x10624dd3,uVar3 * 0x10624dd3);
        return;
      }
    }
  }
  return;
}


