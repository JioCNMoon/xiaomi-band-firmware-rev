// on_item_scroll_begin @ 0xc11f0ec  (thumb)

char * on_item_scroll_begin(char *param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  
  if ((((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) || (param_2 < 1)) || (param_4 == 0)) {
    uVar3 = 0x2c6505c5;
  }
  else {
    if (param_4 <= param_2) {
      pcVar1 = param_1;
      iVar5 = param_4;
      do {
        pcVar4 = pcVar1;
        if (param_1 + (param_2 - param_4) < pcVar4) {
          return (char *)0x0;
        }
        pcVar1 = pcVar4 + 1;
      } while ((*pcVar4 != *param_3) ||
              (iVar2 = func_0x0c06674e(pcVar4,param_3,param_4,*param_3,iVar5), iVar2 != 0));
      return pcVar4;
    }
    uVar3 = 0x2c6505e9;
  }
  func_0x0c06b0e8(3,uVar3,0x2c653a3f);
  return (char *)0x0;
}


