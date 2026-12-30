// FUN_0c05e58a @ 0xc05e58a  (thumb)

undefined4 FUN_0c05e58a(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  char cVar2;
  char cStack_11;
  
  cVar2 = '\x06';
  cStack_11 = param_4;
  do {
    iVar1 = FUN_0c05e068(10,&cStack_11);
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c5e0e3b);
      break;
    }
    if (cStack_11 == -0x20) {
      *param_2 = 0xe0;
      return 0;
    }
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  FUN_0c06b0e8(3,0x2c5e0e7b,0xffffffea);
  return 0xffffffea;
}


