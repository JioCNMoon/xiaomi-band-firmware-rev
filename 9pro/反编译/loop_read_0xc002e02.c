// loop_read @ 0xc002e02  (thumb)

void loop_read(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char in_ZR;
  bool bVar3;
  
  if (in_ZR != '\0') {
    iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
    do {
      iVar2 = iVar1 + param_2;
      bVar3 = iVar2 != iVar1 + 8;
      if (bVar3) {
        iVar2 = *(int *)(param_1 * 900 + 0x20081250 + param_2);
      }
      if (bVar3) {
        *(int *)(iVar1 + param_2) = iVar2;
      }
      param_2 = param_2 + 4;
    } while (param_2 != 900);
  }
  return;
}


