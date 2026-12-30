// FUN_0c049c7c @ 0xc049c7c  (thumb)

undefined4 FUN_0c049c7c(void)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  bVar2 = false;
  uVar3 = 1;
  while ((!bVar2 && (pcRam200f8e38 != (code *)0x0))) {
    iVar1 = (*pcRam200f8e38)();
    bVar2 = true;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
    else {
      pcRam200f8e38 = (code *)0x0;
    }
  }
  return uVar3;
}


