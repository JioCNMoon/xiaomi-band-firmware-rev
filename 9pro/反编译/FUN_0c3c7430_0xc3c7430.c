// FUN_0c3c7430 @ 0xc3c7430  (thumb)

void FUN_0c3c7430(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200a1de8 + 0xc))();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(iRam200a1de8 + 0x2c))(iVar1,6);
    bg_img_opa(0x25,iVar1,1);
  }
  return;
}


