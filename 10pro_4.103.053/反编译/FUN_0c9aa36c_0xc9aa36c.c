// FUN_0c9aa36c @ 0xc9aa36c  (thumb)

void FUN_0c9aa36c(void)

{
  code *pcVar1;
  undefined2 uStack_14;
  undefined1 uStack_12;
  
  pcVar1 = pcRam2011f234;
  uRam2011f18c = uRam2011f18c & 0xfeff;
  uStack_12 = 1;
  uStack_14 = 0xc000;
  FUN_0c9ab0fc(0x2011f388);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(0x5006,&uStack_14);
  }
  return;
}


