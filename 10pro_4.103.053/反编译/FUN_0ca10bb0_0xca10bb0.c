// FUN_0ca10bb0 @ 0xca10bb0  (thumb)

int FUN_0ca10bb0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar1 = *(int *)(*param_1 + 0x10);
  if (*(char *)(*param_1 + 0x148) != '\0') {
    return -0xd;
  }
  iVar3 = *(int *)(iVar1 + 0x14);
  if ((*(ushort *)(iVar1 + 0x10) & 0xf) == 7) {
    pcVar2 = *(code **)(iVar3 + 0x10);
    if (pcVar2 == (code *)0x0) {
      return -0x26;
    }
    iVar1 = (*pcVar2)(iVar3,0x50d,0,pcVar2,param_4);
  }
  else {
    if (*(code **)(iVar3 + 0x14) == (code *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(iVar3 + 0x14))(iVar1,0x50d);
  }
  if (iVar1 == -0x19) {
    return 0;
  }
  return iVar1;
}


