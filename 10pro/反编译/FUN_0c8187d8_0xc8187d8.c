// FUN_0c8187d8 @ 0xc8187d8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8187d8(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0c83f490();
  if (piVar1 != (int *)0x0) {
    pcVar3 = *(code **)(*piVar1 + 0x30);
    if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(param_1 + 0xd) << 0x1f) < 0) {
        iVar2 = param_1[0xf];
      }
      else {
        iVar2 = (int)param_1 + 0x35;
      }
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    }
    if (pcVar3 != _FUN_0c818828) {
      (*pcVar3)(piVar1,param_2,iVar2);
      return;
    }
  }
  return;
}


