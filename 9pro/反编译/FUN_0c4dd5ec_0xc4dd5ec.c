// FUN_0c4dd5ec @ 0xc4dd5ec  (thumb)

undefined4 FUN_0c4dd5ec(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = func_0x0c434888(param_1);
    uVar2 = evt_sendconfirm(param_1,iVar1 + 1,param_2,param_3);
  }
  return uVar2;
}


