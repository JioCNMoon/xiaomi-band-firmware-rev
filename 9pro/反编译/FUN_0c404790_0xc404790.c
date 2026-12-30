// FUN_0c404790 @ 0xc404790  (thumb)

void FUN_0c404790(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 != 0) {
    iVar1 = 1;
  }
  city_list_create(2,0x2c75e2b1,0x2c75e2c2,0x49,0x2c75e2b1,iVar1);
  if (param_1 != 0) {
    (*pcRam200a08f4)(param_1);
    return;
  }
  return;
}


