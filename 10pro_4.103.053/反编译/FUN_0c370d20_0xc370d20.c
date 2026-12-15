// FUN_0c370d20 @ 0xc370d20  (thumb)

void FUN_0c370d20(undefined4 param_1,int param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_2 != 0xf) {
    return;
  }
  FUN_0c278508(param_1,0);
  if (pcRam20103250 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc06d04,0x2cda2298,0x201);
    return;
  }
  iVar4 = 0;
  pcVar2 = pcRam20103250;
  do {
    if (*(undefined4 **)(pcVar2 + (iVar4 + 4) * 4) != (undefined4 *)0x0) {
      FUN_0c27e7b8(**(undefined4 **)(pcVar2 + (iVar4 + 4) * 4));
      pcVar2 = pcRam20103250;
      FUN_0ca57f88(**(undefined4 **)(pcRam20103250 + iVar4 * 4 + 0x10));
      FUN_0ca57f88(*(undefined4 *)(pcVar2 + iVar4 * 4 + 0x10));
      FUN_0ca4ef40(6,0,0x2cc06b08,0x2cda2298,0x20a,iVar4);
      pcVar2 = pcRam20103250;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x40);
  iVar4 = 0;
  do {
    if (*(undefined4 **)(pcVar2 + (iVar4 + 0x44) * 4) != (undefined4 *)0x0) {
      FUN_0c280a18(**(undefined4 **)(pcVar2 + (iVar4 + 0x44) * 4));
      pcVar2 = pcRam20103250;
      FUN_0ca57f88(**(undefined4 **)(pcRam20103250 + iVar4 * 4 + 0x110));
      FUN_0ca57f88(*(undefined4 *)(pcVar2 + iVar4 * 4 + 0x110));
      FUN_0ca4ef40(6,0,0x2cc06b2c,0x2cda2298,0x213,iVar4);
      pcVar2 = pcRam20103250;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x20);
  bVar1 = false;
  while (pcVar3 = *(char **)(pcVar2 + 400), pcVar3 != (char *)0x0) {
    if (((bVar1) || (*pcVar3 == '\0')) || (*(code **)(pcVar3 + 0x10) == (code *)0x0))
    goto LAB_0c370cc0;
    (**(code **)(pcVar3 + 0x10))(*(undefined4 *)(pcVar3 + 8));
    bVar1 = true;
    pcVar2 = pcRam20103250;
  }
LAB_0c370cd0:
  if (*pcVar2 == '\0') {
    return;
  }
  *(undefined4 *)(*(int *)(pcVar2 + 4) + 0x18) = 1;
  return;
LAB_0c370cc0:
  do {
    FUN_0c2792c0(3);
    pcVar2 = pcRam20103250;
  } while (*(int *)(pcRam20103250 + 400) != 0);
  goto LAB_0c370cd0;
}


