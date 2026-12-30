// FUN_0c6015bc @ 0xc6015bc  (thumb)

void FUN_0c6015bc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar2 = (int)*(char *)(param_1 + 0x11);
  if (iVar2 < 0) {
    uVar1 = 0x2cb72680;
    iVar2 = -iVar2;
  }
  else {
    uVar1 = 0x2cb2528c;
  }
  FUN_0c12a8bc(&uStack_28,0x10,uVar1,iVar2);
  FUN_0c12a8bc(param_2,0x100,0x2cc02d80,&uStack_28,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 4)
    );
  return;
}


