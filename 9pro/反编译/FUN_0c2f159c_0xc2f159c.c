// FUN_0c2f159c @ 0xc2f159c  (thumb)

undefined4 FUN_0c2f159c(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 1);
  if (cVar2 == '\x02') {
    cVar2 = *(char *)(param_1 + 2);
    if (cVar2 != '\0') {
LAB_0c2f15c0:
      if (cVar2 != '\x11') {
        return 0xffffffa3;
      }
    }
    uVar1 = FUN_0c2f14dc();
  }
  else {
    if (cVar2 == '\x06') {
      cVar2 = *(char *)(param_1 + 2);
      if ((cVar2 != '\0') && (cVar2 != '\x06')) goto LAB_0c2f15c0;
    }
    else {
      if (cVar2 != '\x01') {
        return 0xffffffa3;
      }
      if ((*(char *)(param_1 + 2) != '\0') && (*(char *)(param_1 + 2) != '\x06')) {
        return 0xffffffa3;
      }
    }
    uVar1 = FUN_0c2f0a28();
  }
  return uVar1;
}


