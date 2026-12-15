// FUN_0c5c4a40 @ 0xc5c4a40  (thumb)

void FUN_0c5c4a40(int *param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = cRam201041cd;
  if (cRam201041cd == '\0') {
    uVar2 = param_1[5] & 0xfffffffe;
  }
  else {
    uVar2 = param_1[5] | 1;
  }
  param_1[5] = uVar2;
  (**(code **)(*param_1 + 0x14))(param_1);
  FUN_0ca4ef40(6,0,0x2cc3a5c8,0x2cc3a494,cVar1);
  return;
}


