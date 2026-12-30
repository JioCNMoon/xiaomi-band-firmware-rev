// FUN_0c04f858 @ 0xc04f858  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c04e632) */
/* WARNING: Removing unreachable block (ram,0x0c04e63c) */
/* WARNING: Removing unreachable block (ram,0x0c04f6fc) */

int FUN_0c04f858(undefined4 param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  byte unaff_r5;
  int unaff_r6;
  int unaff_r10;
  int iVar4;
  int in_stack_0000002c;
  byte *in_stack_00000034;
  
  iVar4 = 0x32;
  if (0x44e < unaff_r6) {
    unaff_r6 = 0x44f;
  }
  cVar1 = '\0';
  do {
    cVar3 = cVar1;
    iVar4 = iVar4 * 2;
    cVar1 = cVar3 + '\x01';
  } while (iVar4 < 400);
  if (*(int *)(unaff_r10 + 0xc4) == 2) {
    bVar2 = 4;
  }
  else {
    bVar2 = 0;
  }
  *in_stack_00000034 = (cVar3 + -1) * '\b' | ((char)unaff_r6 + -0x4d) * ' ' | (byte)param_2 | bVar2;
  if (param_2 < 2) {
    if (in_stack_0000002c < 1) {
      in_stack_0000002c = 1;
    }
    iVar4 = 1;
  }
  else {
    if (in_stack_0000002c < 2) {
      in_stack_0000002c = 2;
    }
    iVar4 = 2;
    if (param_2 == 3) {
      in_stack_00000034[1] = unaff_r5;
    }
  }
  if (*(int *)(unaff_r10 + 0x94) == 0) {
    iVar4 = FUN_0c04dcb0(in_stack_00000034,iVar4,in_stack_0000002c);
    if (iVar4 != 0) {
      return -3;
    }
    return in_stack_0000002c;
  }
  return iVar4;
}


