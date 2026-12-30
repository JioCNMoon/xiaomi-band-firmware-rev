// FUN_0c476714 @ 0xc476714  (thumb)

uint FUN_0c476714(char *param_1,char *param_2,char *param_3,int param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  if (param_2 < param_1) {
    cVar1 = *param_2;
    cVar2 = *param_3;
    if (cVar2 == '.') {
      uVar3 = 1;
    }
    else if (cVar2 == '[') {
      uVar3 = FUN_0c10adec(cVar1,param_3,param_4 + -1,param_4,param_4);
    }
    else if (cVar2 == '%') {
      uVar3 = FUN_0c10ad30(cVar1,param_3[1]);
    }
    else {
      uVar3 = (uint)(cVar1 == cVar2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


