// FUN_0c6280a8 @ 0xc6280a8  (thumb)

undefined4 FUN_0c6280a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  
  uVar1 = FUN_0c60c2cc(param_1,1,0,param_4,param_4);
  pcVar2 = (char *)FUN_0c60c2cc(param_1,2,0);
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05e18);
  burial_point_page_view_event(param_1,0xffffffff,uVar1);
  iVar3 = FUN_0c609bd8(param_1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffd);
  if (iVar3 == 0) {
    FUN_0c609e20(param_1,0x2cc05e20);
    FUN_0c609d88(param_1);
    FUN_0c609128(param_1,0xfffffffe,1);
    uVar1 = 0x2cc05e10;
  }
  else {
    if (*pcVar2 == '*') {
      FUN_0c609f3c(param_1,1);
      return 1;
    }
    FUN_0c609e20(param_1,0x2cc05e20);
    FUN_0c609d88(param_1);
    FUN_0c609128(param_1,0xfffffffe,1);
    uVar1 = 0x2cc0f070;
  }
  FUN_0c609e20(param_1,uVar1);
  return 3;
}


