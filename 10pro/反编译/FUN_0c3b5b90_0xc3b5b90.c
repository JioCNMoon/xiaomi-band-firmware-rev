// FUN_0c3b5b90 @ 0xc3b5b90  (thumb)

void FUN_0c3b5b90(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = *param_2;
  cVar2 = param_2[8];
  if ((cVar1 == '\a') && (cVar2 == '#')) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    FUN_0c130d20(6,0x2cb79b30,0x2cb7a058,cRam2010a1e4);
    if (cRam2010a1e4 == '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      cVar1 = *param_2;
      cVar2 = param_2[8];
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 10;
      cVar1 = *param_2;
      cVar2 = param_2[8];
    }
  }
  FUN_0c130d20(6,0x2cb7a094,0x2cb7a058,cVar1,cVar2);
  return;
}


