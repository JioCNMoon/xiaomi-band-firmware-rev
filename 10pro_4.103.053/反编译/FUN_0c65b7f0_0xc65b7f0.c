// FUN_0c65b7f0 @ 0xc65b7f0  (thumb)

void FUN_0c65b7f0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c596428(param_2);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  pcVar2 = pcRam20106c68 + 0xc;
  pcRam20106c68[0xd] = (char)iVar1;
  if (*pcVar2 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc57248,0x2cc5646c,0x2cdcb44c,iVar1);
    if (pcRam20106c68[0xd] == '\0') {
      func_0x0c596d60(0xc65b781,0);
      pcVar2 = pcRam20106c68;
      func_0x0c596e18(pcRam20106c68 + 0xac,0,0x2a8);
      uVar3 = *(undefined4 *)(pcVar2 + 4);
      if (*pcVar2 != '\x01') {
        if (pcVar2[0xa8] != '\0') {
          func_0x0c5966b0(*(undefined4 *)(pcVar2 + 0x1c),0xc65b79d);
          pcVar2 = pcRam20106c68;
          pcRam20106c68[0xa8] = '\0';
        }
        pcVar2[0x10] = '\0';
        pcVar2[0x11] = '\0';
        pcVar2[0x12] = '\0';
        pcVar2[0x13] = '\0';
        pcVar2[0x14] = '\0';
        pcVar2[0x15] = '\0';
        pcVar2[0x16] = '\0';
        pcVar2[0x17] = '\0';
        pcVar2[0x18] = '\0';
        pcVar2[0x19] = '\0';
        pcVar2[0x1a] = '\0';
        pcVar2[0x1b] = '\0';
        pcVar2[0x1c] = '\0';
        pcVar2[0x1d] = '\0';
        pcVar2[0x1e] = '\0';
        pcVar2[0x1f] = '\0';
        pcVar2[0x20] = '\0';
        pcVar2[0x21] = '\0';
        pcVar2[0x22] = '\0';
        pcVar2[0x23] = '\0';
        pcVar2[0x24] = '\0';
        pcVar2[0x25] = '\0';
        pcVar2[0x26] = '\0';
        pcVar2[0x27] = '\0';
        pcVar2[0x28] = '\0';
        pcVar2[0x29] = '\0';
        pcVar2[0x2a] = '\0';
        pcVar2[0x2b] = '\0';
        pcVar2[0x2c] = '\0';
        pcVar2[0x2d] = '\0';
        pcVar2[0x2e] = '\0';
        pcVar2[0x2f] = '\0';
        iVar1 = func_0x0c597210(uVar3);
        if (iVar1 == 0) {
          iVar1 = FUN_0c89e6c8(uVar3);
        }
        else {
          func_0x0c5972e8();
        }
        FUN_0c657d7c(iVar1);
        *pcRam20106c68 = '\x01';
        return;
      }
    }
  }
  return;
}


