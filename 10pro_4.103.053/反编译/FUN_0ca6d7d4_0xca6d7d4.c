// FUN_0ca6d7d4 @ 0xca6d7d4  (thumb)

int FUN_0ca6d7d4(void)

{
  int iVar1;
  code *pcVar2;
  
  FUN_0c9e4c60(0x4f,1);
  if (cRam2012c5c0 == '\0') {
    pcVar2 = (code *)&UNK_0c9e49bd;
    puRam2012c5c4 = (undefined4 *)0x2ce24b40;
    cRam2012c5c0 = '\x01';
  }
  else {
    pcVar2 = (code *)*puRam2012c5c4;
  }
  iVar1 = (*pcVar2)(0x2012c5c4,0x42,3);
  if (iVar1 << 0x10 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = (*(code *)puRam2012c5c4[2])(0x2012c5c4,0x42,1);
    iVar1 = (iVar1 << 0x10) >> 0x1f;
  }
  return iVar1;
}


