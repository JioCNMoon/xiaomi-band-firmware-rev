// FUN_0c1d72b4 @ 0xc1d72b4  (thumb)

undefined4 FUN_0c1d72b4(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  int aiStack_1c [2];
  
  cVar3 = '\x04';
  *param_2 = *param_2 + -1;
  while( true ) {
    iVar2 = *param_2;
    uVar4 = FUN_0c1d7122(param_1 + iVar2);
    param_2 = (int *)((ulonglong)uVar4 >> 0x20);
    if ((int)uVar4 != 0) {
      aiStack_1c[0] = iVar2;
      uVar1 = FUN_0c1d71dc(param_1,aiStack_1c);
      return uVar1;
    }
    if (iVar2 == 0) break;
    cVar3 = cVar3 + -1;
    *param_2 = iVar2 + -1;
    if (cVar3 == '\0') {
      return 0;
    }
  }
  return 0;
}


