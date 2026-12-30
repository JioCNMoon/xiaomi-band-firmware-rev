// FUN_0c1005c4 @ 0xc1005c4  (thumb)

bool FUN_0c1005c4(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if ((*(byte *)(param_1 + 2) & 0xf) == 4) {
    iVar1 = FUN_0c100420(*param_1 + 0x10);
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    bVar4 = iVar1 == uVar3 + 1;
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}


