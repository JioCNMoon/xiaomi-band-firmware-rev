// FUN_0c6563be @ 0xc6563be  (thumb)

undefined4 FUN_0c6563be(void)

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


