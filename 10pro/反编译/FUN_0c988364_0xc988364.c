// FUN_0c988364 @ 0xc988364  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c988364(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0ca00e08(param_1,0,0x5a);
  uVar2 = func_0x0ca00e08(param_1,0,0x5c);
  uVar3 = func_0x0ca00e08(param_1,0,0x5b);
  iVar4 = func_0x0ca00e08(param_1,0,1);
  if ((iVar4 == _FUN_0c9883e8) && ((*(byte *)(param_1 + 0x33) & 8) == 0)) {
    iVar4 = 0x1fffffff;
  }
  uVar5 = func_0x0ca00988(param_1);
  func_0x0ca01158(param_2,uVar5,iVar1,uVar3,uVar2,iVar4,0);
  return *(undefined4 *)(iVar1 + 0x10);
}


