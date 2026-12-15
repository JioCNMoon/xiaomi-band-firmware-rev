// FUN_0c65a8dc @ 0xc65a8dc  (thumb)

void FUN_0c65a8dc(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0x0c596428(param_2);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  pcVar1 = pcRam20106c5c + 0x10;
  pcRam20106c5c[0x11] = (char)iVar3;
  if (*pcVar1 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc57248,0x2cc5646c,0x2cdcb310,iVar3);
    pcVar1 = pcRam20106c5c;
    if (pcRam20106c5c[0x11] == '\0') {
      func_0x0c596e18(pcRam20106c5c + 0x20,0,0x2a8);
      uVar4 = *(undefined4 *)(pcVar1 + 4);
      uVar2 = *(undefined2 *)(pcVar1 + 0x309);
      if (*pcVar1 != '\x01') {
        pcVar1[0x18] = '\0';
        pcVar1[0x19] = '\0';
        pcVar1[0x1a] = '\0';
        pcVar1[0x1b] = '\0';
        pcVar1[0x1c] = '\0';
        pcVar1[0x1d] = '\0';
        pcVar1[0x1e] = '\0';
        pcVar1[0x1f] = '\0';
        iVar3 = func_0x0c597210(uVar4,0);
        if (iVar3 == 0) {
          iVar3 = FUN_0c89e6c8(uVar4);
        }
        else {
          func_0x0c5972e8();
        }
        pcVar1 = pcRam20106c5c;
        *(undefined2 *)(pcRam20106c5c + 0x13) = uVar2;
        pcVar1[0x15] = '\0';
        FUN_0c657d7c(iVar3);
        *pcRam20106c5c = '\x01';
        return;
      }
    }
  }
  return;
}


