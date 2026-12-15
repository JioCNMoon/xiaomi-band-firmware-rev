// FUN_0c768920 @ 0xc768920  (thumb)

void FUN_0c768920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = func_0x0c5971f8(param_1);
    if (iVar2 == piVar1[2]) {
      iVar2 = 0;
    }
    else if (iVar2 == piVar1[3]) {
      iVar2 = 1;
    }
    else {
      if (iVar2 != piVar1[4]) {
        return;
      }
      iVar2 = 2;
    }
    FUN_0c768470(piVar1,iVar2);
    (**(code **)(*piVar1 + 0x10))
              (*piVar1,*(undefined1 *)(iVar2 * 0xc + 0x2cddc000),0,iVar2 * 0xc + 0x2cddbff8,param_4)
    ;
    *(char *)(piVar1 + 5) = (char)iVar2;
    return;
  }
  return;
}


