// FUN_0c3f7a30 @ 0xc3f7a30  (thumb)

void FUN_0c3f7a30(int param_1,int param_2)

{
  if ((param_2 == 0) || (param_2 - 4U < 2)) {
    city_list_create(2,0x2c6768b5,0x2c75c770,0x49,0x2c6768b5,*(undefined1 *)(param_1 + 2),param_2);
    *(char *)(param_1 + 2) = (char)param_2;
  }
  else {
    city_list_create(2,0x2c6768b5,0x2c75c78d,0x49,0x2c6768b5,param_2);
  }
  return;
}


