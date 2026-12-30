// FUN_0c4899b4 @ 0xc4899b4  (thumb)

void FUN_0c4899b4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [40];
  
  iVar1 = FUN_0c3fe560();
  uRam20111b84 = (undefined1)iVar1;
  FUN_0c981450(9,&UNK_0c5498a5,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cba7ef8,0x2cba699c,0x2cd24044);
    return;
  }
  iVar1 = FUN_0c48a560();
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while (iVar2 = subscribe(iVar3,auStack_3c), iVar2 != 0) {
        iVar3 = iVar3 + 1;
        if (iVar1 == iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      FUN_0c489678(uRam200d1ce6,auStack_3c);
    } while (iVar3 != iVar1);
  }
  return;
}


