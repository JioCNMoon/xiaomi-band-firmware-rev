// FUN_0c628218 @ 0xc628218  (thumb)

undefined4 FUN_0c628218(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar1 = FUN_0c60cec4(param_1,param_3,0x2cb9e350,0x2cb77530,param_4);
  iVar2 = FUN_0c130bb0(iVar1,0x2d);
  if (iVar2 != 0) {
    uVar3 = FUN_0c609ddc(param_1,iVar1,iVar2 - iVar1);
    pcVar4 = (char *)FUN_0c609e7c(param_1,0x2cc05eac,uVar3);
    burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05e18);
    burial_point_page_view_event(param_1,0xffffffff,param_2);
    iVar1 = FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffd);
    if (iVar1 == 0) goto LAB_0c6282ec;
    if (*pcVar4 == '*') goto LAB_0c6282de;
    FUN_0c609e20(param_1,0x2cc05e20);
    iVar1 = iVar2 + 1;
  }
  pcVar4 = (char *)FUN_0c609e7c(param_1,0x2cc05eac,iVar1);
  burial_point_page_view_event(param_1,0xfff0b9d8,0x2cc05e18);
  burial_point_page_view_event(param_1,0xffffffff,param_2);
  iVar1 = FUN_0c609bd8(param_1,0xffffffff);
  FUN_0c6090bc(param_1,0xfffffffd);
  if (iVar1 != 0) {
    if (*pcVar4 != '*') {
      FUN_0c609e20(param_1,0x2cc05e20);
      return 2;
    }
LAB_0c6282de:
    FUN_0c609f3c(param_1,1);
    return 0;
  }
LAB_0c6282ec:
  FUN_0c609e20(param_1,0x2cc05e20);
  return 1;
}


