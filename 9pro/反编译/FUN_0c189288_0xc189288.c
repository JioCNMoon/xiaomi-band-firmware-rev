// FUN_0c189288 @ 0xc189288  (thumb)

void FUN_0c189288(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  undefined1 unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    cVar1 = *(char *)(param_2 + 1);
    uVar5 = *(uint *)(param_2 + 4);
    if (cVar1 == '\0') {
      func_0x0c4349c0(param_1 + 0x4ec,0,0x140);
      *(uint *)(unaff_r4 + 0x4e4) = uVar5;
      uVar3 = *(undefined4 *)(unaff_r5 + 0x18);
      *(undefined1 *)(unaff_r4 + 0x4d9) = 0;
      *(char *)(unaff_r4 + 0x4da) = (char)uVar3;
      *(undefined1 *)(unaff_r4 + 0xdcc) = unaff_r9;
    }
    else if (cVar1 == '\x01') {
      uVar5 = uVar5 - *(int *)(param_1 + 0x4e4);
      if (uVar5 < 600) {
        iVar2 = unaff_r4 +
                ((*(uint *)(param_2 + 8) >> 5 | *(int *)(param_2 + 0xc) << 0x1b) +
                (uVar5 / 0x3c) * 8) * 4;
        *(uint *)(iVar2 + 0x4ec) = *(uint *)(iVar2 + 0x4ec) | 1 << (*(uint *)(param_2 + 8) & 0x1f);
      }
      else {
        FUN_0c06b0e8(4,0x2c671442,0x2c6711f4);
      }
    }
    else if (cVar1 == '\x03') {
      uVar4 = *(int *)(param_1 + 0x4e4) + 600;
      if (uVar4 <= uVar5) {
        *(uint *)(param_1 + 0x4e8) = uVar4;
      }
      if (uVar5 < uVar4) {
        *(uint *)(param_1 + 0x4e8) = uVar5;
      }
      *(undefined1 *)(param_1 + 0x4d9) = unaff_r9;
      *(undefined1 *)(param_1 + 0xdcc) = 0;
      FUN_0c47d6a4(param_1,4);
      FUN_0c189054();
    }
    else if (cVar1 == '\x05') {
      FUN_0c06b0e8(4,0x2c671453,0x2c6711f4);
      *(undefined1 *)(unaff_r4 + 0xdcc) = 0;
    }
  }
  return;
}


