// FUN_0c010fec @ 0xc010fec  (thumb)

undefined4 FUN_0c010fec(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  byte bVar3;
  
  bVar3 = 0;
  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\x02') {
      bVar3 = bVar3 + 1;
    }
  } while (pcVar2 != (char *)(param_1 + 0x1d));
  if (bVar3 < 0x1e) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


