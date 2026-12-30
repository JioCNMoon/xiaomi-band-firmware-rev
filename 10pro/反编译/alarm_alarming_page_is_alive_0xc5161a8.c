// alarm_alarming_page_is_alive @ 0xc5161a8  (thumb)

int alarm_alarming_page_is_alive(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_11c;
  undefined1 auStack_118 [260];
  
  iVar1 = aKz(param_1,0x2cc97100);
  if (iVar1 != 0) {
    iVar2 = FUN_0c12b410(auStack_118,0x100,iVar1);
    iVar3 = 4;
    if (iVar2 == 0) {
LAB_0c516218:
      FUN_0c12aea0(iVar1);
    }
    else {
      do {
        iVar2 = FUN_0c12b410(auStack_118,0x100,iVar1);
        if (iVar2 == 0) goto LAB_0c516218;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      FUN_0c12aea0(iVar1);
      iStack_11c = -1;
      xcE(auStack_118,0x2cbc4144,&iStack_11c);
      FUN_0c130d20(6,0x2cbc4164,0x2cb8858c,0x2cd2d038,iStack_11c,param_1);
      if (0 < iStack_11c) {
        return iStack_11c;
      }
    }
  }
  return -1;
}


