// FUN_0c3a10fc @ 0xc3a10fc  (thumb)

undefined4 FUN_0c3a10fc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0b1cc,0x2cc0b208,0x392,param_4);
  }
  else {
    if (param_2 != 0) {
      pcVar1 = *(code **)(param_2 + 4);
      if (pcVar1 == (code *)0x0) {
        FUN_0c3a02ec(2,0x2cc0b24c,0x2cc0b208,0x396);
      }
      else {
        iVar2 = 0;
        do {
          iVar2 = (int)(short)((short)iVar2 + 1);
          (*pcVar1)(param_1);
          pcVar1 = *(code **)(param_2 + iVar2 * 4 + 4);
        } while (pcVar1 != (code *)0x0);
      }
      return 1;
    }
    FUN_0c3a0318(3,0x2cc0b220,0x2cc0b208,0x394,param_4);
  }
  return 0;
}


