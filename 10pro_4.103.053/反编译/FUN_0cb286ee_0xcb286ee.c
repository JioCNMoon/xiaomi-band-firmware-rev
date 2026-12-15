// FUN_0cb286ee @ 0xcb286ee  (thumb)

int FUN_0cb286ee(char *param_1,int *param_2,int *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_24;
  int *piStack_20;
  
  iStack_24 = param_4;
  piStack_20 = param_3;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    if ((iRam2014b158 == 0) && (iVar4 = FUN_0cb2906c(0x2014b160), iVar4 != 0)) goto LAB_0cb2871e;
    iStack_24 = iRam2014b160;
    iVar4 = iRam2014b158;
    if (param_3 != (int *)0x0) {
LAB_0cb28732:
      *param_3 = iVar4;
    }
  }
  else {
    if (piRam2014b15c == (int *)0x0) {
      piRam2014b15c = (int *)FUN_0cb29f90(8);
      if (piRam2014b15c == (int *)0x0) {
        iVar4 = 0x8800259;
        goto LAB_0cb2871e;
      }
      iVar4 = FUN_0cb296cc();
      if (iVar4 != 0) {
        iVar4 = 0x9200263;
        goto LAB_0cb2871e;
      }
    }
    for (iVar4 = FUN_0cb297f2(piRam2014b15c); *piRam2014b15c != iVar4;
        iVar4 = FUN_0cb29800(piRam2014b15c,iVar4)) {
      puVar1 = (undefined4 *)FUN_0cb2982a(piRam2014b15c,iVar4);
      iVar2 = func_0x0cbbb310(*puVar1,param_1);
      if (iVar2 == 0) {
        iStack_24 = puVar1[1];
        iVar4 = puVar1[2];
        if (iVar4 != 0) goto LAB_0cb287c6;
        FUN_0cb28f7c();
        FUN_0cb29fa8(iStack_24);
        puVar1[1] = 0;
        iStack_24 = iVar4;
        iVar4 = FUN_0cb2906c(&iStack_24);
        if (iVar4 != 0) goto LAB_0cb2871e;
        puVar1[1] = iStack_24;
        goto LAB_0cb287c6;
      }
    }
    puVar1 = (undefined4 *)FUN_0cb29f90(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar4 = 0xd400259;
      goto LAB_0cb2871e;
    }
    iVar4 = FUN_0cb2906c(&iStack_24);
    if (iVar4 != 0) {
      FUN_0cb29fa8(puVar1);
      goto LAB_0cb2871e;
    }
    puVar1[2] = 0;
    puVar1[1] = iStack_24;
    iVar4 = func_0x0cbbb1f8(param_1);
    uVar3 = FUN_0cb29f98(1,iVar4 + 1);
    *puVar1 = uVar3;
    iVar4 = func_0x0cbbb1f8(param_1);
    FUN_0ca46938(uVar3,iVar4 + 1,0x2ce19ef5,param_1);
    FUN_0cb29724(piRam2014b15c,puVar1);
LAB_0cb287c6:
    if (param_3 != (int *)0x0) {
      iVar4 = puVar1[2];
      goto LAB_0cb28732;
    }
  }
  iVar4 = 0;
LAB_0cb2871e:
  if (param_2 != (int *)0x0) {
    *param_2 = iVar4;
  }
  return iStack_24;
}


