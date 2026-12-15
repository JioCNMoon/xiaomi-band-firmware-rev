// FUN_0c895c40 @ 0xc895c40  (thumb)

void FUN_0c895c40(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = func_0x0c5971f8();
  iVar4 = *(int *)(iVar2 + 0x80);
  if (iVar4 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xad) << 0x19)) {
    return;
  }
  *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) | 0x20;
  uVar3 = func_0x0c595e18();
  if (*(char *)(iVar2 + 0x97) != '\0') {
    if (*(char *)(iVar2 + 0x94) != '\0') {
      func_0x0c5960e0(iVar4,0);
      goto LAB_0c895ca8;
    }
    bVar1 = *(byte *)(iVar2 + 0x95);
    if (((bVar1 & 2) == 0) && ((bVar1 & 1) != 0)) {
      func_0x0c596078(iVar2,0xf);
      func_0x0c5960e0(iVar4,bVar1 & 2);
      func_0x0c596078(iVar2,uVar3);
      goto LAB_0c895ca8;
    }
  }
  func_0x0c5960e0(iVar4);
LAB_0c895ca8:
  FUN_0c895534(iVar2);
  *(byte *)(iVar2 + 0xad) = *(byte *)(iVar2 + 0xad) & 0xdf;
  return;
}


