// FUN_0c8ab65c @ 0xc8ab65c  (thumb)

void FUN_0c8ab65c(int param_1,undefined2 param_2,undefined2 param_3,uint param_4)

{
  byte bVar1;
  
  if (param_4 == 0) {
    *(undefined2 *)(param_1 + 0x2f2) = param_2;
  }
  else {
    if (param_4 < 100) {
      bVar1 = 1;
      *(undefined2 *)(param_1 + 0x2f2) = param_2;
      *(undefined2 *)(param_1 + 0x2f4) = param_3;
      *(char *)(param_1 + 0x2f6) = (char)param_4;
      goto LAB_0c8ab66a;
    }
    *(undefined2 *)(param_1 + 0x2f2) = param_3;
  }
  bVar1 = 0;
LAB_0c8ab66a:
  *(byte *)(param_1 + 0x2f7) = *(byte *)(param_1 + 0x2f7) & 0xfe | bVar1;
  (*(code *)0x1c02b969)();
  return;
}


