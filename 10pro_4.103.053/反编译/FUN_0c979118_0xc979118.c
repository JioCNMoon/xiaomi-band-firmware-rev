// FUN_0c979118 @ 0xc979118  (thumb)

undefined4 FUN_0c979118(int param_1,char *param_2)

{
  char cVar1;
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    cVar1 = *(char *)(param_1 + 0x920);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    *param_2 = cVar1;
    cVar1 = *(char *)(param_1 + 0x950);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[1] = cVar1;
    cVar1 = *(char *)(param_1 + 0x980);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[2] = cVar1;
    cVar1 = *(char *)(param_1 + 0x9b0);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[3] = cVar1;
    cVar1 = *(char *)(param_1 + 0x9e0);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[4] = cVar1;
    cVar1 = *(char *)(param_1 + 0xa10);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[5] = cVar1;
    cVar1 = *(char *)(param_1 + 0xa40);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[6] = cVar1;
    cVar1 = *(char *)(param_1 + 0xa70);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[7] = cVar1;
    cVar1 = *(char *)(param_1 + 0xaa0);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    param_2[8] = cVar1;
    return 0x1000000;
  }
  return 0x1000001;
}


