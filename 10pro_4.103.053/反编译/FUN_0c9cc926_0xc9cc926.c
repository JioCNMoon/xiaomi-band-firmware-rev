// FUN_0c9cc926 @ 0xc9cc926  (thumb)

int FUN_0c9cc926(undefined4 param_1,int param_2,int param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  bRam20120530 = param_4;
  iVar2 = param_2;
  iVar4 = param_3;
  iVar1 = FUN_0c9cc5e4(param_2);
  if (iVar1 == 24000) {
    iVar5 = 10;
  }
  else {
    iVar5 = 0x14;
  }
  if (param_3 <= iVar5) {
    iVar5 = param_3;
  }
  iVar2 = FUN_0c9cbe54(0xc9cc7ed,iVar1,iVar5,1,2,iVar2,iVar4);
  if (iVar2 == 0) {
    iVar4 = param_3 * (param_2 / 1000);
    iVar1 = iVar4 * 2;
    iVar2 = 100 - iVar5 * (100 / iVar5);
    if (iVar2 != 0) {
      iVar2 = iVar5;
    }
    uVar3 = (iVar2 + 100) / iVar5;
    uRam20120572 = (undefined1)uVar3;
    uRam20120564 = (undefined2)iVar1;
    FUN_0ca4ef40(1,0,0x2ce143fc,uVar3 & 0xff,100,iVar5);
    iRam2012052c = FUN_0c9cbf68(iVar4 * 0x14);
    iVar2 = func_0x0cbbaf98(param_1,param_2,param_3);
    if (iVar2 == 0) {
      uRam20120570 = 1;
      bRam20120530 = bRam20120530 | 1;
      uRam20120534 = FUN_0ca58054(iVar1);
      uRam2012053c = FUN_0c9cbf38(iVar1);
      uRam20120566 = 0;
      iRam20120568 = iVar2;
      iRam2012056c = iVar2;
      FUN_0c9cc8ec(0);
      FUN_0ca46190(0x20120550,0,0);
      FUN_0ca4ef40(1,0,0x2ce1445f,0x2ce1d36b,0x227);
    }
    else {
      FUN_0ca4ef40(1,0,0x2ce1442f,0x2ce1d36b,0x213,iVar2);
      if (iRam2012052c != 0) {
        FUN_0c9cbff4();
        iRam2012052c = 0;
      }
      FUN_0c9cbe90();
    }
  }
  else {
    FUN_0ca4ef40(1,0,0x2ce143d3,0x2ce1d36b,0x209);
    iVar2 = 1;
  }
  return iVar2;
}


