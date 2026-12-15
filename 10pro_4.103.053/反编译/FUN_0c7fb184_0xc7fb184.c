// FUN_0c7fb184 @ 0xc7fb184  (thumb)

void FUN_0c7fb184(void)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  if (pcRam20113e7c == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc85440,0x2cdea0bc);
  }
  else {
    if (*pcRam20113e7c != '\0') {
      piVar1 = (int *)(pcRam20113e7c + 0xc);
      *pcRam20113e7c = '\0';
      (**(code **)(*piVar1 + 0xc))();
      (**(code **)(*(int *)(pcRam20113e7c + 0xc) + 0x10))();
    }
    if (*(int *)(pcRam20113e7c + 8) != 0) {
      func_0x0c596ec8();
    }
    uVar3 = *(undefined4 *)(pcRam20113e7c + 0xc);
    pcVar2 = pcRam20113e7c;
    pcVar2[8] = '\0';
    pcVar2[9] = '\0';
    pcVar2[10] = '\0';
    pcVar2[0xb] = '\0';
    FUN_0c7f675c(uVar3);
    if (pcRam20113e7c != (char *)0x0) {
      func_0x0c596b38();
    }
    pcRam20113e7c = (char *)0x0;
  }
  return;
}


