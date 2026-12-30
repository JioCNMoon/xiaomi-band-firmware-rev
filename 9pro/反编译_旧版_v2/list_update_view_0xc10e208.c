// list_update_view @ 0xc10e208  (thumb)

int list_update_view(int param_1)

{
  int iVar1;
  code *pcVar2;
  short sVar3;
  undefined1 auStack_20 [12];
  
  iVar1 = func_0x0c11e66c();
  if (iVar1 == 0) {
    sVar3 = 0;
    do {
      pcVar2 = *(code **)(param_1 + sVar3 * 4);
      if (pcVar2 == (code *)0x0) {
        return 0;
      }
      iVar1 = (*pcVar2)(0x2c64cf61,0xff,auStack_20);
      sVar3 = sVar3 + 1;
    } while (iVar1 == 0);
  }
  return iVar1;
}


