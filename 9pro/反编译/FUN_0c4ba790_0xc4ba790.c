// FUN_0c4ba790 @ 0xc4ba790  (thumb)

void FUN_0c4ba790(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_3 + 0x16);
  *(char *)(param_1 + 4) = cVar2;
  cVar1 = *(char *)(param_2 + 0x29);
  if (cVar2 == '\0') {
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    *(char *)(param_1 + 5) = cVar1;
    return;
  }
  if (cVar2 != '\x01') {
    return;
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    cVar2 = '\0';
  }
  else {
    *(undefined1 *)(param_1 + 5) = 0;
    cVar2 = *(char *)(param_1 + 6) + '\x01';
  }
  *(char *)(param_1 + 6) = cVar2;
  return;
}


