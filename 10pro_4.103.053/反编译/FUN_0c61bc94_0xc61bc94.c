// FUN_0c61bc94 @ 0xc61bc94  (thumb)

undefined4 FUN_0c61bc94(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0ca443e8();
  if ((iVar1 == 0) || ((undefined4 *)**(undefined4 **)(iVar1 + 0x10) == (undefined4 *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca43f80(*(undefined4 *)**(undefined4 **)(iVar1 + 0x10));
    FUN_0ca46c20(uVar2,0x2cc4c3ac,param_2,param_2 + 1,param_2 + 2,param_2 + 3);
    uVar2 = 0;
  }
  return uVar2;
}


