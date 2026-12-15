// FUN_0c6e4600 @ 0xc6e4600  (thumb)

undefined1 FUN_0c6e4600(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined2 auStack_1c [2];
  undefined2 auStack_18 [2];
  undefined2 auStack_14 [4];
  
  if ((param_1 == 0) || (param_2 < 4)) {
    return 0;
  }
  auStack_1c[0] = 0x200;
  auStack_18[0] = 0x100;
  if ((3 < *(byte *)(param_1 + 2)) && (param_2 != 4)) {
    iVar2 = 3;
    while( true ) {
      cVar1 = *(char *)(param_1 + iVar2);
      if ((cVar1 != -0x77) && (cVar1 != -0x7d)) break;
      iVar2 = iVar2 + *(byte *)(param_1 + iVar2 + 1) + 2;
      if ((int)(uint)*(byte *)(param_1 + 2) <= iVar2) {
        return 0;
      }
      if ((int)param_2 <= iVar2 + 1) {
        return 0;
      }
    }
    if ((cVar1 == '\x0e') &&
       ((iVar2 + 3 < (int)param_2 && (*(char *)(param_1 + iVar2 + 1) == '\x02')))) {
      auStack_14[0] = *(undefined2 *)(param_1 + iVar2 + 2);
      iVar2 = FUN_0ca4ed90(auStack_14,auStack_1c,2);
      if ((iVar2 != 0) && (iVar2 = FUN_0ca4ed90(auStack_14,auStack_18,2), iVar2 != 0)) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}


