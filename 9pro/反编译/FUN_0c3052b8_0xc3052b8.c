// FUN_0c3052b8 @ 0xc3052b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3052b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcStack_1c;
  
  pcStack_1c = (char *)0x0;
  iVar1 = FUN_0c066608(param_2,_FUN_0c305378,4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c03acec();
    pcStack_1c = (char *)(param_2 + 4);
  }
  else {
    iVar1 = FUN_0c0657ec(param_2,&pcStack_1c,10);
  }
  if ((pcStack_1c != (char *)0x0) && (*pcStack_1c == '/')) {
    pcStack_1c = pcStack_1c + 1;
    if (iVar1 < 0) {
      uVar4 = 0x2c6f173b;
      goto LAB_0c3052ee;
    }
    iVar2 = FUN_0c03ab74(iVar1);
    if (iVar2 == 0) {
      uVar4 = 0x2c6f1338;
      goto LAB_0c3052ee;
    }
    iVar2 = FUN_0c304834(pcStack_1c);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 9) != '\b') {
        FUN_0c06b0e8(3,0x2c6f1757,0x2c6f1d54,param_2);
        return 0xffffffeb;
      }
      iVar3 = FUN_0c071140(0x10c);
      if (iVar3 == 0) {
        FUN_0c06b0e8(3,0x2c6f05fc,0x2c6f1d54);
        return 0xfffffff4;
      }
      *(int *)(iVar3 + 4) = iVar2;
      *(int *)(iVar3 + 8) = iVar1;
      *(int *)(param_1 + 0x14) = iVar3;
      return 0;
    }
  }
  uVar4 = 0x2c6f05de;
  iVar1 = param_2;
LAB_0c3052ee:
  FUN_0c06b0e8(3,uVar4,0x2c6f1d54,iVar1);
  return 0xfffffffe;
}


