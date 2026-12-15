// FUN_0c643930 @ 0xc643930  (thumb)

char FUN_0c643930(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x98) != 0) &&
     (pcVar1 = (char *)(**(code **)(*(int *)(param_1 + 0x98) + 0x2c))(), pcVar1 != (char *)0x0)) {
    if (*pcVar1 == '\x02') {
      if (pcVar1[8] != '\0') {
        return pcVar1[8];
      }
      if (param_2 == 0) {
        uVar2 = 0x13;
      }
      else {
        uVar2 = 0x14;
      }
      func_0x0c596508(param_1 + 0x1dc,uVar2);
    }
    else {
      func_0x0c596508(param_1 + 0x1dc,0x12);
    }
  }
  return '\0';
}


