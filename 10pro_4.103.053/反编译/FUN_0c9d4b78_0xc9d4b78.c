// FUN_0c9d4b78 @ 0xc9d4b78  (thumb)

void FUN_0c9d4b78(uint *param_1,uint param_2,uint param_3)

{
  uRamd0350250 = uRamd0350250 & 0x7fffffff;
  *param_1 = param_2 & 0x3fff | *param_1 & 0xffffc000;
  *param_1 = (param_3 & 0x3fff) << 0x10 | *param_1 & 0xc000ffff;
  return;
}


