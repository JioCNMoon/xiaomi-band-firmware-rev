// disturb_view_list_init @ 0xc0a6b9e  (FUN_0c3a2658)

undefined4 disturb_view_list_init(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c0ada6c();
  if (iVar1 == 0) {
    return 0;
  }
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


