// FUN_0c6563bc @ 0xc6563bc  (thumb)

undefined4 FUN_0c6563bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    return 1;
  }
  iVar1 = evt_sendconfirm();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xf6;
  }
  return uVar2;
}


