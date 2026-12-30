// FUN_0c9712d4 @ 0xc9712d4  (thumb)

undefined1 * FUN_0c9712d4(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = 5;
    uVar2 = 0x2cb96a90;
  }
  else {
    iVar3 = 4;
    uVar2 = 0x2cbab0a0;
  }
  *param_1 = (char)(iVar3 << 1);
  iVar1 = func_0x0ca01220(param_1 + 1,uVar2,iVar3);
  *(undefined1 *)(iVar1 + iVar3) = 0;
  return param_1;
}


