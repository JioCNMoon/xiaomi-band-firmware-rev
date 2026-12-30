// FUN_0c6692b0 @ 0xc6692b0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6692b0(int param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  iVar2 = _FUN_0c669358;
  uVar1 = (undefined1)param_2;
  if (*(byte *)(_FUN_0c669358 + 0x3a0) == param_2) {
    puVar3 = (undefined1 *)(_FUN_0c669358 + 0x3a0);
LAB_0c6692fa:
    if (0x6f < param_2) goto LAB_0c6692fe;
    FUN_0c6691d8(param_2);
  }
  else {
    if (*(byte *)(_FUN_0c669358 + 0x3a5) == param_2) {
      puVar3 = (undefined1 *)(_FUN_0c669358 + 0x3a5);
      goto LAB_0c6692fa;
    }
    if (*(byte *)(_FUN_0c669358 + 0x3aa) == param_2) {
      puVar3 = (undefined1 *)(_FUN_0c669358 + 0x3aa);
      goto LAB_0c6692fa;
    }
  }
  if (*(char *)(iVar2 + 0x3a0) == '\0') {
    puVar3 = (undefined1 *)0x20128388;
    uRam20128388 = uVar1;
  }
  else if (*(char *)(iVar2 + 0x3a5) == '\0') {
    puVar3 = (undefined1 *)0x2012838d;
    uRam2012838d = uVar1;
  }
  else {
    if (*(char *)(iVar2 + 0x3aa) != '\0') {
      return 4;
    }
    puVar3 = (undefined1 *)0x20128392;
    uRam20128392 = uVar1;
  }
LAB_0c6692fe:
  *puVar3 = uVar1;
  puVar3[3] = param_3;
  puVar3[4] = param_4;
  puVar3[2] = (char)param_1;
  puVar3[1] = 0;
  if (param_1 == 5) {
    *(uint *)(iVar2 + 0x444) =
         1 << ((int)(puVar3 + -0x20128388) * -0x33333333 & 0xffU) | *(uint *)(iVar2 + 0x444);
  }
  return 0;
}


