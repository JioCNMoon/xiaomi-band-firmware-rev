// draw_no_opened @ 0xc1068d4  (thumb)

undefined4 draw_no_opened(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c0ffd04();
  if (iVar1 < 1) {
    on_destroy(param_1,1,0x2c64b6c4);
    iVar3 = 1;
  }
  else {
    iVar3 = 1;
    for (iVar4 = 2; iVar4 <= iVar1; iVar4 = iVar4 + 1) {
      iVar2 = draw_updata_calendar(param_1,iVar3,iVar4,1);
      if (iVar2 != 0) {
        iVar3 = iVar4;
      }
    }
  }
  FUN_0c0ffe22(param_1,iVar3);
  return 1;
}


