// FUN_0c4fd34e @ 0xc4fd34e  (thumb)

undefined4 FUN_0c4fd34e(void)

{
  byte bVar1;
  int *in_r3;
  
  if (in_r3 != (int *)0x0) {
    if (*(char *)((int)in_r3 + 0x29) != '\0') {
      FUN_0c130d20(6,0x2cbbf188,0x2cb7aa24,0x2cd2bde8);
      return 1;
    }
    if (*in_r3 == 0) {
      if ((in_r3[1] == 0) || (in_r3[2] == 0)) goto LAB_0c4fd37c;
      bVar1 = *(byte *)((int)in_r3 + 0x2a);
    }
    else {
      bVar1 = *(byte *)((int)in_r3 + 0x2a);
      if ((bVar1 & 3) == 0) {
        *(byte *)((int)in_r3 + 0x2a) = bVar1 & 0xfc | 2;
        goto LAB_0c4fd37c;
      }
    }
    if ((bVar1 & 3) == 3) {
      *(byte *)((int)in_r3 + 0x2a) = *(byte *)((int)in_r3 + 0x2a) | 3;
      func_0x0c4c8870(in_r3[8],4,0);
      return 1;
    }
    *(byte *)((int)in_r3 + 0x2a) = bVar1 & 0xfc | (bVar1 & 3) + 1 & 3;
  }
LAB_0c4fd37c:
  FUN_0c4fd140();
  return 1;
}


