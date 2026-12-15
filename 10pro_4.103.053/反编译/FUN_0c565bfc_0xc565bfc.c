// FUN_0c565bfc @ 0xc565bfc  (thumb)

undefined4 FUN_0c565bfc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c5975d8();
  iVar3 = 0x2cdbc554;
  while( true ) {
    uVar4 = *(undefined4 *)(iVar3 + -8);
    uVar5 = *(undefined4 *)(iVar3 + -4);
    iVar2 = func_0x0c5975d8(uVar4);
    if ((iVar1 == iVar2) && (iVar2 = FUN_0ca4ed90(param_1,uVar4,iVar1), iVar2 == 0)) break;
    iVar3 = iVar3 + 8;
    if (iVar3 == 0x2cdbc56c) {
      FUN_0ca4ef40(3,0,0x2cc30a10,0x2cc3096c,param_1);
      return 0xff;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc309fc,0x2cc3096c,uVar5,uVar4);
  return uVar5;
}


