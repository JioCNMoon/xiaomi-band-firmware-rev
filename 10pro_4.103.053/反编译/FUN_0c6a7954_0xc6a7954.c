// FUN_0c6a7954 @ 0xc6a7954  (thumb)

undefined4 FUN_0c6a7954(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    uVar1 = 0xffffffea;
  }
  else if (param_2 < *(byte *)(iVar2 + 1)) {
    uVar1 = 0;
    *(char *)(iVar2 + 8) = (char)param_2;
  }
  else {
    uVar1 = 0xffffffde;
  }
  return uVar1;
}


