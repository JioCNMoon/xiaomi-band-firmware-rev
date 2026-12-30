// FUN_0c4898a4 @ 0xc4898a4  (thumb)

void FUN_0c4898a4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_44 [10];
  
  uVar1 = FUN_0c3fe560();
  if (bRam20111b84 != uVar1) {
    FUN_0c130d20(6,0x2cba7eb8,0x2cba699c,0x2cd24020,
                 *(undefined4 *)((uint)bRam20111b84 * 4 + 0x2cd24038),
                 *(undefined4 *)(uVar1 * 4 + 0x2cd24038));
    bRam20111b84 = (byte)uVar1;
    if ((uVar1 != 0) && (iVar2 = FUN_0c48a560(), 0 < iVar2)) {
      iVar4 = 0;
      do {
        iVar3 = subscribe(iVar4,auStack_44);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(iRam200eb658 + 0xc))(auStack_44[0]);
          if (iVar3 == 0) {
            FUN_0c489678(uRam200d1ce6,auStack_44);
          }
          else {
            (*pcRam200eb67c)(*(undefined2 *)(iVar3 + 0x10),0);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
  }
  return;
}


