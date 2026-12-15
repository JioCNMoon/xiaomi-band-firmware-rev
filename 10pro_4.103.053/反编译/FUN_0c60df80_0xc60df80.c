// FUN_0c60df80 @ 0xc60df80  (thumb)

char FUN_0c60df80(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uStack_60;
  undefined1 auStack_54 [24];
  int iStack_3c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc48f10,0x2cc49d08,0x2cdc5fa4);
  }
  else {
    uStack_60 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_60,auStack_54);
    if (iStack_3c == 0) {
      uVar2 = 6;
    }
    else {
      uVar2 = iStack_3c - 1;
    }
    piVar4 = (int *)*piRam20105510;
    if (piRam20105510 != (int *)0x20105510) {
      piVar6 = piRam20105510 + -0xb;
      do {
        piVar5 = piVar4 + -0xb;
        cVar1 = (char)piVar6[2];
        if ((cVar1 != '\0') && ((*(byte *)(piVar6 + 5) & 0xfd) != 0)) {
          uVar3 = *piVar6 + piVar6[1] * 0x3c;
          if (*(int *)(param_1 + 0xc) == ((int)uVar3 >> 0x1f) + -1 + (uint)(9 < uVar3) &&
              *(int *)(param_1 + 8) == uVar3 - 10) {
            FUN_0ca4ef40(6,0,0x2cc48f24,0x2cc49d08,0x2cdc5fa4,piVar6[10],uVar3,(int)uVar3 >> 0x1f);
            uVar3 = piVar6[3];
            if (*(char *)(param_1 + 0x10) == '\x01') {
              if (uVar3 == 0x200) {
                return cVar1;
              }
            }
            else if ((*(char *)(param_1 + 0x10) == '\x02') && (uVar3 == 0x100)) {
              return cVar1;
            }
            if ((uVar3 == 0) || ((1 << (uVar2 & 0xff) & uVar3) != 0)) {
              return cVar1;
            }
          }
        }
        piVar4 = (int *)*piVar4;
        piVar6 = piVar5;
      } while (piVar5 != (int *)0x201054e4);
    }
  }
  return '\0';
}


