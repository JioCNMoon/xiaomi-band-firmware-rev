// FUN_0c04f362 @ 0xc04f362  (thumb)

int FUN_0c04f362(int param_1)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int iVar5;
  char in_ZR;
  int in_stack_0000002c;
  byte *in_stack_00000034;
  
  if (in_ZR == '\0') {
    iVar5 = 0x10;
  }
  else {
    iVar5 = 0x19;
  }
  cVar1 = '\0';
  do {
    cVar3 = cVar1;
    iVar5 = iVar5 * 2;
    cVar1 = cVar3 + '\x01';
  } while (iVar5 < 400);
  if (unaff_r7 == 1000) {
    bVar4 = (cVar3 + -1) * '\b' | ((char)unaff_r6 + -0x4d) * ' ';
  }
  else if (unaff_r7 == 0x3ea) {
    bVar4 = (cVar3 + '\x01') * '\b' |
            (byte)((unaff_r6 - 0x44eU & ~((int)(unaff_r6 - 0x44eU) >> 0x1f)) << 5) | 0x80;
  }
  else {
    bVar4 = (cVar3 + -1) * '\b' | (char)unaff_r6 * '\x10' | 0x60;
  }
  if (*(int *)(unaff_r10 + 0xc4) == 2) {
    bVar2 = 4;
  }
  else {
    bVar2 = 0;
  }
  *in_stack_00000034 = bVar4 | (byte)param_1 | bVar2;
  if (param_1 < 2) {
    if (in_stack_0000002c < 1) {
      in_stack_0000002c = 1;
    }
    iVar5 = 1;
  }
  else {
    if (in_stack_0000002c < 2) {
      in_stack_0000002c = 2;
    }
    iVar5 = 2;
    if (param_1 == 3) {
      in_stack_00000034[1] = unaff_r5;
    }
  }
  if (*(int *)(unaff_r10 + 0x94) == 0) {
    iVar5 = FUN_0c04dcb0(in_stack_00000034,iVar5,in_stack_0000002c);
    if (iVar5 != 0) {
      return -3;
    }
    return in_stack_0000002c;
  }
  return iVar5;
}


