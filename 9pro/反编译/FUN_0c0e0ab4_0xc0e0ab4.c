// FUN_0c0e0ab4 @ 0xc0e0ab4  (thumb)

void FUN_0c0e0ab4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  iVar2 = (int)*(char *)(param_1 + 0xd);
  if (iVar2 < 0) {
    uVar1 = 0x2c5db3fe;
    iVar2 = -iVar2;
  }
  else {
    uVar1 = 0x2c764a05;
  }
  FUN_0c068350(&uStack_20,0x10,uVar1,iVar2);
  FUN_0c068350(param_2,0x100,0x2c63f2c5,&uStack_20,*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 4));
  return;
}


