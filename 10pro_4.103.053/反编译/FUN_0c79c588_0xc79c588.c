// FUN_0c79c588 @ 0xc79c588  (thumb)

/* WARNING: Possible PIC construction at 0x0c79c5ee: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c79c5f2) */
/* WARNING: Removing unreachable block (ram,0x0c79c5f8) */

void FUN_0c79c588(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c76b72c();
  if (iVar1 == 0) {
    pcVar4 = *(char **)(param_1 + 0x114);
    if (*pcVar4 != '\b') {
      return;
    }
    if (pcVar4[1] != '\x1e') {
      return;
    }
    if (*(short *)(pcVar4 + 8) != 0x1a) {
      return;
    }
    if ((pcVar4[0x12] == '\0') || (iVar1 = FUN_0c77d600(pcVar4[0x13]), iVar1 == 0)) {
      if (cRam20111474 == '\0') {
        FUN_0ca4ef40(6,0,0x2cc97b38,0x2cca1904);
        FUN_0c77c5c0(0x52);
        cRam20111474 = '\x01';
      }
    }
    else {
      uVar2 = FUN_0c77cbb8(0x52);
      uVar3 = FUN_0c77d600(pcVar4[0x13]);
      FUN_0c77d10c(uVar2,uVar3,0);
      FUN_0c77cc28(0x52);
      if (cRam20111474 != '\0') {
        FUN_0c77c828(0x52);
        cRam20111474 = '\0';
      }
    }
    if (iRam20111464 != 0) {
      func_0x0c596470();
      func_0x0c596148(iRam20111464);
    }
  }
  else if (iRam20111464 != 0) {
    func_0x0c596470();
    iVar1 = iRam20111464;
    goto SUB_0c595ea0;
  }
  if (iRam20111468 == 0) {
    return;
  }
  func_0x0c596470();
  iVar1 = iRam20111468;
SUB_0c595ea0:
  (*(code *)0x1c064fd9)(iVar1);
  return;
}


