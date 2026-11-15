// get_next_fest @ 0xc1055fa  (thumb)

int get_next_fest(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_4 == 7) {
      uVar1 = (uint)*(ushort *)(*param_1 + 6);
      if (uVar1 == 0) {
        iVar2 = 0x10;
      }
      else {
        iVar2 = uVar1 * 0x10 + 0x18;
      }
      iVar2 = *param_1 + iVar2;
    }
    else {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = *param_1;
  }
  return iVar2;
}


