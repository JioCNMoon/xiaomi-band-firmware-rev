// FUN_0c116ff4 @ 0xc116ff4  (thumb)

void FUN_0c116ff4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  pcVar5 = *(char **)(param_1 + 8);
  uVar3 = (uint)(byte)pcVar5[1];
  if (cRam200bc1ec == '\0') {
    uRam200bc1ee = 0;
    if (uVar3 == 0) {
      uVar1 = 1;
      cRam200bc1ec = '\x01';
      if (*pcVar5 != '\0') {
        FUN_0c116ab0(0x200bc1b8);
      }
      goto LAB_0c11700a;
    }
  }
  else if ((cRam200bc1ec == '\x01') && (uVar3 != 0)) {
    if (2 < uVar3) {
      uVar3 = 3;
    }
    uVar4 = (uint)uRam200bc1ee._1_1_;
    if (uVar4 < uVar3) {
      iVar2 = uVar4 * 0x3c + 0x200bc0ac;
      do {
        uVar4 = uVar4 + 1 & 0xff;
        *(undefined1 *)(iVar2 + 0x18) = 0xff;
        iVar2 = iVar2 + 0x3c;
      } while (uVar3 != uVar4);
    }
    uRam200bc1ee = CONCAT11((char)uVar3,(undefined1)uRam200bc1ee);
  }
  uVar1 = 0;
LAB_0c11700a:
  if (*pcVar5 == '\0') {
    uRam200bc1ee = CONCAT11(uRam200bc1ee._1_1_,pcVar5[1]);
  }
  FUN_0c116e84(uVar1);
  return;
}


