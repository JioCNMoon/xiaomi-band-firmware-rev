// FUN_0c3eee50 @ 0xc3eee50  (FUN_0c3a2658)

undefined4 FUN_0c3eee50(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_1[5] = param_2;
  param_1[1] = param_3;
  if (*(char *)(param_2 + 0x150) == '\x02') {
    if ((*(code **)(*param_1 + 0x50) == (code *)&UNK_0c4ae69d) ||
       (iVar2 = (**(code **)(*param_1 + 0x50))(), iVar1 = iRam2010be34, iVar2 == 0)) {
      func_0x0c130d20(3,0x2cb821fc,0x2cb81f90,0x2cb821ec,(char)param_1[0x27]);
      return 4;
    }
    if (((char)param_1[0x27] != '\0') && (iRam2010be34 != 0)) {
      if (*(code **)(*param_1 + 0x1c) == (code *)&UNK_0c4ae631) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*param_1 + 0x1c))(param_1);
      }
      uVar3 = func_0x0c3eb5a0(iVar1,uVar3,param_3 & 0xffff);
      return uVar3;
    }
  }
  return 0;
}


