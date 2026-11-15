// _lv_img_cache_open_builtin @ 0xc0ac52c  (thumb)

void _lv_img_cache_open_builtin(uint *param_1,uint param_2,char *param_3)

{
  char cVar1;
  
  cVar1 = *param_3;
  if (*param_1 < param_2) {
    cVar1 = cVar1 + -1;
  }
  *param_3 = cVar1;
  *param_1 = *param_1 - param_2;
  return;
}


