// FUN_0c192dfe @ 0xc192dfe  (thumb)

void FUN_0c192dfe(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 800);
  if (cVar1 == '\x01') {
    FUN_0c1925fc(param_1 + 0xdc);
  }
  else if (cVar1 == '\x02') {
    FUN_0c191704(param_1 + 0x188);
  }
  else if (cVar1 == '\0') {
    FUN_0c192c78();
  }
  return;
}


