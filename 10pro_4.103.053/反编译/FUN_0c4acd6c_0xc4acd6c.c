// FUN_0c4acd6c @ 0xc4acd6c  (thumb)

undefined1 * FUN_0c4acd6c(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = 5;
    uVar2 = 0x2cbbcec4;
  }
  else {
    iVar3 = 4;
    uVar2 = 0x2cbbcebc;
  }
  *param_1 = (char)(iVar3 << 1);
  iVar1 = func_0x0c595e30(param_1 + 1,uVar2,iVar3);
  *(undefined1 *)(iVar1 + iVar3) = 0;
  return param_1;
}


