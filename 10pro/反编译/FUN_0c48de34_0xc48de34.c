// FUN_0c48de34 @ 0xc48de34  (thumb)

void FUN_0c48de34(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (*param_1 == 0x160008) {
    FUN_0c454360();
    iVar1 = FUN_0c454360();
    iVar2 = FUN_0c454360();
    if (iVar2 == 1) {
      uVar3 = 2;
    }
    else {
      uVar3 = (uint)(iVar1 == 2);
    }
    uVar4 = FUN_0c408c60(*(undefined4 *)(iRam20111c80 + (uVar3 + 2) * 4));
    FUN_0c99f54c(uVar4,1);
    return;
  }
  return;
}


