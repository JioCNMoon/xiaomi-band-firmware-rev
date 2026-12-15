// FUN_0c8955e0 @ 0xc8955e0  (thumb)

void FUN_0c8955e0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 8) != 5) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(iVar3 + 0x80);
  if (iVar4 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar3 + 0xad) << 0x19)) {
    return;
  }
  *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) | 0x20;
  uVar2 = func_0x0c595e18(iVar3);
  if (*(char *)(iVar3 + 0x97) != '\0') {
    if (*(char *)(iVar3 + 0x94) != '\0') {
      func_0x0c5960e0(iVar4,0);
      goto LAB_0c89564e;
    }
    bVar1 = *(byte *)(iVar3 + 0x95);
    if (((bVar1 & 2) == 0) && ((bVar1 & 1) != 0)) {
      func_0x0c596078(iVar3,0xf);
      func_0x0c5960e0(iVar4,bVar1 & 2);
      func_0x0c596078(iVar3,uVar2);
      goto LAB_0c89564e;
    }
  }
  func_0x0c5960e0(iVar4);
LAB_0c89564e:
  FUN_0c895534(iVar3);
  *(byte *)(iVar3 + 0xad) = *(byte *)(iVar3 + 0xad) & 0xdf;
  return;
}


