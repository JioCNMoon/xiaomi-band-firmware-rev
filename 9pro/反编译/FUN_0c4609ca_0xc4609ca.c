// FUN_0c4609ca @ 0xc4609ca  (thumb)

void FUN_0c4609ca(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 auStack_110 [260];
  
  pcVar1 = pcRam20097ba4;
  if (pcRam20097ba4 != (code *)0x0) {
    iVar2 = FUN_0c06860c(auStack_110,0xff,0x2c5dcabb);
    if (0 < iVar2) {
      (*pcVar1)(auStack_110);
    }
  }
  return;
}


