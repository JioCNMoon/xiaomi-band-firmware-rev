// FUN_0c71e0ac @ 0xc71e0ac  (thumb)

undefined4 FUN_0c71e0ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = 0;
  pcVar3 = (char *)0x201394d8;
  iVar6 = 0;
  iVar5 = 0;
  iVar1 = -1;
  do {
    iVar4 = iVar1;
    if (*pcVar3 != '\0') {
      iVar4 = iVar2;
      if ((iVar1 != -1) &&
         (iVar4 = iVar1, *(uint *)(iVar1 * 0x38 + 0x2013950c) < *(uint *)(pcVar3 + 0x34))) {
        iVar4 = iVar2;
      }
      iVar1 = func_0x0c4c9518(param_1,pcVar3);
      if (iVar1 == 0) {
        iVar5 = iVar2;
      }
      iVar6 = iVar6 + 1;
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x38;
    iVar1 = iVar4;
  } while (iVar2 != 7);
  iVar1 = *(int *)(iVar4 * 0x38 + 0x2013950c);
  if (iVar1 == -1) {
    FUN_0c71d6f8();
    iVar1 = iVar6;
  }
  *(int *)(iVar5 * 0x38 + 0x2013950c) = iVar1 + 1;
  FUN_0c71dadc();
  iVar1 = 1;
  do {
    iVar5 = FUN_0c9fe7ac(0x2cc10a64,0x2cc22260,0x201394d8,0x188);
    if (iVar5 == 0x188) {
      return 0;
    }
    iVar5 = iVar1 + 1;
    FUN_0c130d20(3,0x2cc10a84,0x2cc10980,0x2cd49564,0x2cc22260,iVar1);
    iVar1 = iVar5;
  } while (iVar5 != 0x33);
  return 1;
}


