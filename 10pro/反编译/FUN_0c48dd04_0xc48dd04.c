// FUN_0c48dd04 @ 0xc48dd04  (thumb)

void FUN_0c48dd04(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 < 1) {
LAB_0c48dd40:
    FUN_0c454300(0);
  }
  else {
    iVar4 = 0;
    do {
      iVar3 = FUN_0c408c60(*(undefined4 *)(iRam20111c80 + (iVar4 + 2) * 4));
      if (iVar2 == iVar3) {
        if (iVar4 == 0) goto LAB_0c48dd40;
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar1 != iVar4);
    if (iVar4 == 1) {
      FUN_0c454300(2,0);
    }
    else if (iVar4 == 2) {
      FUN_0c454300(1,0);
    }
  }
  FUN_0c981584(0x160008,0,1);
  return;
}


