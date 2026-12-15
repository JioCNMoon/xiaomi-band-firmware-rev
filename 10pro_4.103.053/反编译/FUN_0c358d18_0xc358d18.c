// FUN_0c358d18 @ 0xc358d18  (thumb)

void FUN_0c358d18(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    FUN_0c348fe4(param_1);
    uVar3 = FUN_0c349018();
    uVar4 = FUN_0c348ff4(param_1);
    FUN_0ca4ef40(7,0,0x2cbfcae8,uVar3,uVar4);
  }
  FUN_0c348fe4(param_1);
  uVar1 = FUN_0c349038();
  FUN_0c3559f8(uVar1,2);
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_0c355ba8(*(undefined1 *)(param_1 + 0x11));
  *(undefined1 *)(param_1 + 0x11) = 0;
  return;
}


