// FUN_0c65b054 @ 0xc65b054  (thumb)

void FUN_0c65b054(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c596428(param_2);
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  pcVar1 = pcRam20106c60 + 0x10;
  pcRam20106c60[0x11] = (char)iVar2;
  if (*pcVar1 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc57248,0x2cc5646c,0x2cdcb384,iVar2);
    pcVar1 = pcRam20106c60;
    if (pcRam20106c60[0x11] == '\0') {
      func_0x0c596e18(pcRam20106c60 + 0x14,0,0x2a8);
      uVar3 = *(undefined4 *)(pcVar1 + 4);
      if (*pcVar1 != '\x01') {
        iVar2 = func_0x0c597210(uVar3,0);
        if (iVar2 == 0) {
          iVar2 = FUN_0c89e6c8(uVar3);
        }
        else {
          func_0x0c5972e8();
        }
        pcRam20106c60[0x13] = '\0';
        FUN_0c657d7c(iVar2);
        *pcRam20106c60 = '\x01';
        return;
      }
    }
  }
  return;
}


