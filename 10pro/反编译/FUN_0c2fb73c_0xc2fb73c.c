// FUN_0c2fb73c @ 0xc2fb73c  (thumb)

undefined4 FUN_0c2fb73c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 7;
  }
  cVar1 = func_0x0c4c85b0();
  iVar2 = FUN_0c757638(param_1,cVar1 + '\x01');
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = FUN_0c3042a4(3);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cb552fc,0x2ccff560,iVar2,param_4);
  }
  return 1;
}


