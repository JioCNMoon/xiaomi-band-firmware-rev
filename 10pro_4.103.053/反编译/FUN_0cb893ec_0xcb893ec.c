// FUN_0cb893ec @ 0xcb893ec  (thumb)

undefined4 FUN_0cb893ec(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_0cb89360();
  FUN_0cb5f1e4(0x2cd7371c,param_1[5],param_1[4],param_1[3],param_1[2],param_1[1],*param_1,param_1[6]
              );
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0cb5fbc8(0x2014f7cc,iVar1);
  if (iVar2 == 0) {
    if ((char)param_1[9] < '\0') {
      FUN_0cb6db94(iVar1 + 0x20,param_1);
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    }
    else {
      *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    }
  }
  else {
    auStack_19[0] = 0;
    iVar2 = FUN_0cb5fd54(iVar2 + 0x10,0,1,auStack_19);
    if ((char)param_1[9] < '\0') {
      FUN_0cb6db94(iVar1 + 0x20,param_1);
    }
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 1;
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      FUN_0cb862d8(*(undefined4 *)(iVar3 + 4));
      if ((*(char *)(iVar3 + 1) != '\x06') && (pcRam2014f7fc != (code *)0x0)) {
        (*pcRam2014f7fc)(iVar1,6);
      }
      FUN_0cb5fd00(iVar1 + 0x10,iVar2);
      FUN_0cbb5f4c(*(undefined4 *)(iVar2 + 8));
      FUN_0cbb5f4c(iVar2 + -8);
      FUN_0cb88b10(iVar1,0);
      goto LAB_0cb8947e;
    }
  }
  if (pcRam2014f7fc != (code *)0x0) {
    (*pcRam2014f7fc)(iVar1,6);
  }
LAB_0cb8947e:
  FUN_0cb86d84();
  return 0;
}


