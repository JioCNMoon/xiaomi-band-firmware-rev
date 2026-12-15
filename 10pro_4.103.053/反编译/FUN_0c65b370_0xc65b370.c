// FUN_0c65b370 @ 0xc65b370  (thumb)

void FUN_0c65b370(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0x0c596428(param_2);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  pcVar1 = pcRam20106c64 + 0xc;
  pcRam20106c64[0xd] = (char)iVar3;
  if (*pcVar1 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc57248,0x2cc5646c,0x2cdcb3dc,iVar3);
    pcVar1 = pcRam20106c64;
    if (pcRam20106c64[0xd] == '\0') {
      func_0x0c596e18(pcRam20106c64 + 0x14,0,0x2a8);
      uVar4 = *(undefined4 *)(pcVar1 + 4);
      uVar2 = *(undefined2 *)(pcVar1 + 0x2fd);
      if (*pcVar1 != '\x01') {
        pcVar1[0x10] = '\0';
        pcVar1[0x11] = '\0';
        pcVar1[0x12] = '\0';
        pcVar1[0x13] = '\0';
        iVar3 = func_0x0c597210(uVar4,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c89e6c8(uVar4);
        }
        else {
          func_0x0c5972e8();
        }
        *(undefined2 *)(pcRam20106c64 + 0xe) = uVar2;
        FUN_0c657d7c(iVar3);
        *pcRam20106c64 = '\x01';
        return;
      }
    }
  }
  return;
}


