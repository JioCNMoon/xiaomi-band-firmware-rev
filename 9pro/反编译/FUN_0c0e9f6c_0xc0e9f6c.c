// FUN_0c0e9f6c @ 0xc0e9f6c  (thumb)

undefined2 FUN_0c0e9f6c(void)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = (int)cRam200ba49d;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar1 = step_widget_create(&UNK_0c167a0f,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0xffff;
  }
  else {
    uVar2 = *(undefined2 *)(iVar1 + 0x54);
  }
  FUN_0c06b0e8(6,0x2c6420a9,0x2c7439c5,0x2c6464c2,uVar2);
  return uVar2;
}


