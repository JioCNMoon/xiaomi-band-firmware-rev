// FUN_0c73c188 @ 0xc73c188  (thumb)

void FUN_0c73c188(float param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_7c [32];
  undefined1 auStack_5c [64];
  
  puVar4 = (undefined1 *)(int)param_1;
  iVar5 = (int)((param_1 - (float)(longlong)(int)puVar4) * 24.0);
  func_0x0c596e18(auStack_5c,0,0x3c);
  if (puVar4 != (undefined1 *)0x0) {
    if (param_3 == 0) {
      func_0x0c596e18(auStack_7c,0,0x1e);
      uVar1 = FUN_0ca41990(0x2cc85dd4,0x2cc85dc4,puVar4);
      FUN_0ca46938(auStack_7c,0x1e,uVar1,puVar4);
      uVar1 = 0x2ccf7e8c;
      puVar4 = auStack_7c;
    }
    else {
      uVar1 = FUN_0ca41990(0x2cc85dd4,0x2cc85dc4,puVar4);
    }
    FUN_0ca46938(auStack_5c,0x3c,uVar1,puVar4);
    iVar2 = func_0x0c5975d8(auStack_5c);
    iVar3 = func_0x0c5975d8(auStack_5c);
    uVar1 = FUN_0ca41990(0x2cc85df8,0x2cc85de4,iVar5);
    FUN_0ca46938(auStack_5c + iVar2,0x3c - iVar3,uVar1,iVar5);
    uVar1 = FUN_0ca41974(param_4);
    FUN_0ca46938(param_2,0x6e,uVar1,auStack_5c);
    return;
  }
  iVar2 = func_0x0c597140(param_4,0x2cc85e08);
  if (iVar2 == 0) {
    uVar1 = FUN_0ca41990(0x2cc85e34,0x2cc85e1c,iVar5);
  }
  else {
    uVar1 = FUN_0ca41990(0x2cc85e64,0x2cc85e4c,iVar5);
  }
  FUN_0ca46938(param_2,0x6e,uVar1,iVar5);
  return;
}


