// FUN_0c836dbc @ 0xc836dbc  (thumb)

void FUN_0c836dbc(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_28;
  
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  if (param_2 != 0) {
    *param_1 = 0;
    uStack_28 = FUN_0ca4fa14();
    iVar1 = FUN_0ca52f6c(&uStack_28);
    if ((piRam20115d48 == (int *)0x0) || (iVar5 = *piRam20115d48, iVar5 == 0)) {
      FUN_0ca4ef40(3,0,0x2ccb338c,0x2ccbb310,0x2cdedb6c);
      return;
    }
    iVar4 = *(int *)(iVar1 + 8);
    iVar6 = *(int *)(iVar5 + 8);
    if (((*(int *)(iVar1 + 0x14) == *(int *)(iVar5 + 0x14)) &&
        (*(int *)(iVar1 + 0x10) == *(int *)(iVar5 + 0x10))) &&
       (*(int *)(iVar1 + 0xc) == *(int *)(iVar5 + 0xc))) {
      iVar3 = *(int *)(iVar1 + 4);
      iVar1 = *(int *)(iVar5 + 4);
      if (iVar4 == iVar6) {
        if (iVar3 == iVar1) {
          uVar2 = FUN_0ca41974(0x2ccb342c);
          FUN_0ca46938(param_1,param_2,0x2cbe8de4,uVar2);
          return;
        }
        iVar1 = iVar3 - iVar1;
      }
      else {
        iVar1 = (iVar3 + iVar4 * 0x3c + iVar6 * -0x3c) - iVar1;
      }
    }
    else {
      if (1 < (iVar4 + 0x18) - iVar6) goto LAB_0c836e16;
      iVar1 = (*(int *)(iVar1 + 4) + 0x3c) - *(int *)(iVar5 + 4);
    }
    if (0 < iVar1) {
      if (iVar1 < 0x3c) {
        uVar2 = FUN_0ca41990(0x2ccb345c,0x2ccb3440,iVar1);
        FUN_0ca46938(param_1,param_2,uVar2,iVar1);
        return;
      }
LAB_0c836e16:
      uVar2 = FUN_0ca41974(0x2ccb3474);
      FUN_0ca46938(param_1,param_2,uVar2,*(undefined4 *)(*piRam20115d48 + 8),
                   *(undefined4 *)(*piRam20115d48 + 4));
      return;
    }
  }
  return;
}


