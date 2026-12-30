// FUN_0c6563a6 @ 0xc6563a6  (thumb)

undefined4 FUN_0c6563a6(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = evt_sendconfirm();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xf6;
  }
  return uVar2;
}


