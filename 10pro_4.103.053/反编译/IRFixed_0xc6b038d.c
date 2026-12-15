// IRFixed @ 0xc6b038d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void IRFixed(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = (**(code **)(*(int *)(_LAB_0c6b03bc + 0x1c) + 0x58))(_LAB_0c6b03c0);
  if ((((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) && (param_3 != 0)) &&
     ((*(int *)(iVar1 + 0x48) != 0 && (iVar2 = func_0x0c8860e8(), iVar2 != 0)))) {
    *(undefined1 *)(iVar1 + 0x4c) = 0;
  }
  return;
}


