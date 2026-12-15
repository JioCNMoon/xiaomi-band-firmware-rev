// FUN_0c687db8 @ 0xc687db8  (thumb)

/* WARNING: Possible PIC construction at 0x0c687e52: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c687e6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c687e56) */
/* WARNING: Removing unreachable block (ram,0x0c687e72) */
/* WARNING: Removing unreachable block (ram,0x0c688170) */
/* WARNING: Removing unreachable block (ram,0x0c687eca) */
/* WARNING: Removing unreachable block (ram,0x0c687ed2) */
/* WARNING: Removing unreachable block (ram,0x0c687ef0) */
/* WARNING: Removing unreachable block (ram,0x0c6880f0) */
/* WARNING: Removing unreachable block (ram,0x0c6880f6) */
/* WARNING: Removing unreachable block (ram,0x0c688104) */
/* WARNING: Removing unreachable block (ram,0x0c68810c) */
/* WARNING: Removing unreachable block (ram,0x0c687ef8) */
/* WARNING: Removing unreachable block (ram,0x0c68818a) */
/* WARNING: Removing unreachable block (ram,0x0c687f1a) */
/* WARNING: Removing unreachable block (ram,0x0c68818c) */
/* WARNING: Removing unreachable block (ram,0x0c688190) */
/* WARNING: Removing unreachable block (ram,0x0c688192) */
/* WARNING: Removing unreachable block (ram,0x0c688196) */
/* WARNING: Removing unreachable block (ram,0x0c687f24) */
/* WARNING: Removing unreachable block (ram,0x0c687f32) */
/* WARNING: Removing unreachable block (ram,0x0c68813c) */
/* WARNING: Removing unreachable block (ram,0x0c688024) */

void FUN_0c687db8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc60ae4,0x2cc606bc,0x2cdce00c);
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc60b0c,0x2cc606bc,0x2cdce00c);
  }
  else {
    if ((iRam201081c4 == 0) && (iRam201081c4 = func_0x0c596910(0x28), iRam201081c4 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc60ff8,0x2cc606bc,0x2cdce00c);
      return;
    }
    iVar2 = iRam201081c4;
    uVar1 = func_0x0c596910(0x2c);
    iVar3 = iRam201081c4;
    *(undefined4 *)(iVar2 + 4) = uVar1;
    if (*(int *)(iVar3 + 4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc61030,0x2cc606bc,0x2cdce00c);
      if (iRam201081c4 != 0) {
        func_0x0c596b38();
      }
      iRam201081c4 = 0;
      return;
    }
    func_0x0c595e00(*(int *)(iVar3 + 4),0,0x2c);
    iVar2 = iRam201081c4;
    uVar1 = FUN_0c6891f8();
    iVar3 = iRam201081c4;
    *(undefined4 *)(iVar2 + 0x24) = uVar1;
    if (*(int *)(iVar3 + 0x24) != 0) {
      uVar1 = func_0x0c597298(param_1);
      iVar2 = FUN_0c899fb4(uVar1,param_1);
      if (iVar2 != 0) {
        func_0x0c5963e8(iVar2,0x2cc60a84);
        func_0x0c597290(iVar2,9,0);
      }
      iVar3 = *(int *)(iRam201081c4 + 4);
      FUN_0c65d8e4(param_1,0x2cc5a730,iRam201081c4 + 8);
      iVar2 = iRam201081c4;
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iRam201081c4 + 8);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
      (*(code *)0x1c029299)(*(undefined4 *)(iVar2 + 0x10),1);
      return;
    }
  }
  return;
}


