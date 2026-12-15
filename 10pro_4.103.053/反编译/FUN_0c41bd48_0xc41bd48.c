// FUN_0c41bd48 @ 0xc41bd48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c41bd48(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  iVar1 = _FUN_0c41bd60;
  uVar4 = 0;
  if (*pcRam20101308 != '\0') {
    pcVar3 = pcRam20101308 + 4;
    for (piVar2 = (int *)func_0x0c597308(pcVar3); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c597628(pcVar3,piVar2)) {
      if ((iVar1 == *piVar2) && (param_1 == piVar2[1])) {
        uVar4 = 1;
        *(undefined1 *)(piVar2 + 2) = 1;
      }
    }
  }
  return uVar4;
}


