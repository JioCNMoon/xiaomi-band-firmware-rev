// FUN_0c2577c0 @ 0xc2577c0  (thumb)

void FUN_0c2577c0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_1;
  FUN_0c2571a4(auStack_14);
  iVar1 = FUN_0c2606ac(0xc);
  if (iVar1 == 0xe) {
    uVar2 = 0x2c6b04c4;
  }
  else {
    uVar2 = 0x2c6b04da;
  }
  uVar2 = FUN_0c0645e0(uVar2);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  return;
}


