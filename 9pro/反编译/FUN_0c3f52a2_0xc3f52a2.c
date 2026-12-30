// FUN_0c3f52a2 @ 0xc3f52a2  (thumb)

undefined4 FUN_0c3f52a2(byte *param_1,uint param_2)

{
  if (*param_1 != param_2) {
    *param_1 = (byte)param_2;
    city_list_create(2,0x2c75c53c,0x2c75c568,0x49,0x2c75c53c,param_2);
    return 0;
  }
  city_list_create(2,0x2c75c53c,0x2c75c594,0x49,0x2c75c53c,(uint)*param_1);
  return 0;
}


