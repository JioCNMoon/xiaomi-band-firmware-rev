// is_within_time @ 0xc18ed9e  (thumb)

char is_within_time(undefined4 param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  if (cVar1 != '\x01') {
    cVar1 = cVar1 == '\a';
  }
  return cVar1;
}


