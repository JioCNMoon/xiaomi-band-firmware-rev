// FUN_0c305394 @ 0xc305394  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c305394(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  char *pcStack_1c;
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar1 = FUN_0c064b8a(0x2c6f0e1e,0x6c6,0);
  }
  pcStack_1c = (char *)0x0;
  iVar1 = FUN_0c066608(iVar1,_getValue,4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c03acec();
    pcStack_1c = (char *)(param_1 + 4);
  }
  else {
    iVar1 = FUN_0c0657ec(param_1,&pcStack_1c,10);
  }
  if ((pcStack_1c == (char *)0x0) || ((*pcStack_1c != '\0' && (*pcStack_1c != '/')))) {
    uVar4 = 0x2c6f05de;
    iVar1 = param_1;
  }
  else if (iVar1 < 0) {
    uVar4 = 0x2c6f173b;
  }
  else {
    iVar2 = FUN_0c03ab74(iVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_0c071140(0x1c);
      if (iVar2 == 0) {
        FUN_0c06b0e8(3,0x2c6f062a,0x2c6f1e9d);
        return 0xfffffff4;
      }
      if ((*pcStack_1c == '\0') || (iVar3 = func_0x0c434c78(pcStack_1c,0x2c65f041), iVar3 == 0)) {
        uVar5 = 1;
        uVar6 = 6;
        iVar3 = 0x2c6f2128;
      }
      else {
        pcStack_1c = pcStack_1c + 1;
        iVar3 = FUN_0c304834();
        if (iVar3 == 0) {
          FUN_0c06b0e8(3,0x2c6f05de,0x2c6f1e9d,param_1);
          FUN_0c0707a4(iVar2);
          return 0xfffffffe;
        }
        if (*(char *)(iVar3 + 9) != '\x04') {
          FUN_0c06b0e8(3,0x2c6f17a3,0x2c6f1e9d,param_1);
          FUN_0c0707a4(iVar2);
          return 0xffffffec;
        }
        uVar5 = 2;
        uVar6 = 3;
      }
      *(int *)(iVar2 + 0x14) = iVar3;
      *(int *)(iVar2 + 0x18) = iVar1;
      *(undefined1 *)(iVar2 + 8) = uVar5;
      *(undefined2 *)(iVar2 + 0xc) = uVar6;
      *param_2 = iVar2;
      return 0;
    }
    uVar4 = 0x2c6f1783;
  }
  FUN_0c06b0e8(3,uVar4,0x2c6f1e9d,iVar1);
  return 0xfffffffe;
}


