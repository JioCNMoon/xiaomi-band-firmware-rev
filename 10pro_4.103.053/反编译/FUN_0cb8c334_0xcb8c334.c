// FUN_0cb8c334 @ 0xcb8c334  (thumb)

undefined4 FUN_0cb8c334(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined1 uStack_12;
  undefined1 uStack_11;
  
  if (param_2 == 0xff) {
    if (param_1 == (undefined4 *)0x0) {
      return 0x106;
    }
  }
  else {
    uStack_18 = *param_1;
    uStack_14 = *(undefined2 *)(param_1 + 1);
    uStack_11 = 1;
    uStack_12 = (char)param_2;
    iVar1 = FUN_0cb88f10(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_0cb8797c(&uStack_18);
      if (iVar1 == 0) {
        return 0x102;
      }
    }
    else {
      *(char *)(iVar1 + 6) = (char)param_2;
    }
  }
  iVar1 = FUN_0cb8630c(param_1);
  *(undefined2 *)(iVar1 + 6) = 0x2011;
  *(undefined **)(iVar1 + 0xc) = &UNK_0cb85b89;
  if (iRam2014f9b0 == 0) {
    FUN_0cbb5f4c(iVar1,iVar1,0,iVar1);
    return 0x101;
  }
  uStack_18 = 1;
  FUN_0cb609e4(iRam2014f9b0,0xcb8b1e5,&UNK_0cb60d7d);
  return 0;
}


