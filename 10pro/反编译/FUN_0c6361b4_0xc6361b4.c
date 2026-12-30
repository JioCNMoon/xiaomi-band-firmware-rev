// FUN_0c6361b4 @ 0xc6361b4  (thumb)

bool FUN_0c6361b4(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_18;
  int iStack_14;
  
  uVar2 = FUN_0c63793c(param_1,&uStack_18);
  uVar3 = unsubscribed(param_1,&iStack_14);
  if ((int)(uVar2 | uVar3) < 0) {
    FUN_0c130d20(3,0x2cc0b8d8,0x2cd48c7c);
LAB_0c6361fa:
    bVar1 = true;
  }
  else {
    if ((*(int *)(param_1 + 0x300) < 1) || (*(uint *)(param_1 + 0xe8) == 0)) {
      if ((*(uint *)(param_1 + 0xec) <= uStack_18) &&
         ((-1 < iStack_14 && (iStack_14 <= *(int *)(param_1 + 0xf0))))) {
        bVar1 = 3 < iRam2012566c;
        iRam2012566c = iRam2012566c + 1;
        return bVar1;
      }
    }
    else {
      if (*(uint *)(param_1 + 0xec) <= uStack_18) {
        *(undefined1 *)(param_1 + 0x37d) = 0;
        goto LAB_0c6361fa;
      }
      if (uStack_18 < *(uint *)(param_1 + 0xe8)) {
        *(undefined1 *)(param_1 + 0x37d) = 1;
      }
      else if ((*(int *)(param_1 + 0x3bc) == -1) || (*(char *)(param_1 + 0x37d) == '\0'))
      goto LAB_0c6361fa;
    }
    bVar1 = false;
    iRam2012566c = 0;
  }
  return bVar1;
}


