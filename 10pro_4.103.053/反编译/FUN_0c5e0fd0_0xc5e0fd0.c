// FUN_0c5e0fd0 @ 0xc5e0fd0  (thumb)

void FUN_0c5e0fd0(int param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = cRam201041e2;
  if (*(char *)(param_2 + 8) == '\x1c') {
    FUN_0ca4ef40(6,0,0x2cc3de2c,0x2cc3ddcc,cRam201041e2);
    if (cVar1 == '\x01') {
      uVar2 = 3;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 0x2a) = uVar2;
    return;
  }
  return;
}


