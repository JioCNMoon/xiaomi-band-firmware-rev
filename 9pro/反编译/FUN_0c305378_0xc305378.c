// FUN_0c305378 @ 0xc305378  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c305378(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int unaff_r7;
  char *pcStack_30;
  int iStack_2c;
  
  iVar1 = unaff_r7 >> 0xc;
  iStack_2c = (param_3 >> 0x1d) << 0x17;
  iVar2 = iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_0c064b8a(0x2c6f0e1e,0x6c6,0,unaff_r7 >> 0x1c);
  }
  pcStack_30 = (char *)0x0;
  iVar2 = FUN_0c066608(iVar2,_getValue,4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c03acec();
    pcStack_30 = (char *)(iVar1 + 4);
  }
  else {
    iVar2 = FUN_0c0657ec(iVar1,&pcStack_30,10);
  }
  if ((pcStack_30 == (char *)0x0) || ((*pcStack_30 != '\0' && (*pcStack_30 != '/')))) {
    uVar5 = 0x2c6f05de;
    iVar2 = iVar1;
  }
  else if (iVar2 < 0) {
    uVar5 = 0x2c6f173b;
  }
  else {
    iVar3 = FUN_0c03ab74(iVar2);
    if (iVar3 != 0) {
      iVar3 = FUN_0c071140(0x1c);
      if (iVar3 == 0) {
        FUN_0c06b0e8(3,0x2c6f062a,0x2c6f1e9d);
        return 0xfffffff4;
      }
      if ((*pcStack_30 == '\0') || (iVar4 = func_0x0c434c78(pcStack_30,0x2c65f041), iVar4 == 0)) {
        uVar6 = 1;
        uVar7 = 6;
        iVar4 = 0x2c6f2128;
      }
      else {
        pcStack_30 = pcStack_30 + 1;
        iVar4 = FUN_0c304834();
        if (iVar4 == 0) {
          FUN_0c06b0e8(3,0x2c6f05de,0x2c6f1e9d,iVar1);
          FUN_0c0707a4(iVar3);
          return 0xfffffffe;
        }
        if (*(char *)(iVar4 + 9) != '\x04') {
          FUN_0c06b0e8(3,0x2c6f17a3,0x2c6f1e9d,iVar1);
          FUN_0c0707a4(iVar3);
          return 0xffffffec;
        }
        uVar6 = 2;
        uVar7 = 3;
      }
      *(int *)(iVar3 + 0x14) = iVar4;
      *(int *)(iVar3 + 0x18) = iVar2;
      *(undefined1 *)(iVar3 + 8) = uVar6;
      *(undefined2 *)(iVar3 + 0xc) = uVar7;
      *param_2 = iVar3;
      return 0;
    }
    uVar5 = 0x2c6f1783;
  }
  FUN_0c06b0e8(3,uVar5,0x2c6f1e9d,iVar2);
  return 0xfffffffe;
}


