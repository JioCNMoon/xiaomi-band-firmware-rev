// FUN_0c1ef370 @ 0xc1ef370  (thumb)

uint FUN_0c1ef370(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  
  uVar1 = (uint)*(byte *)(*piRam200a2898 + 0x60);
  iVar2 = *param_2;
  if (uVar1 == 0) {
    if ((iVar2 == 0x1000003) || (iVar2 == 0x2000003)) {
      return 1;
    }
  }
  else if (iVar2 == 0x2000003) {
    return uVar1;
  }
  pcVar3 = *(code **)(*piRam200a2898 + 0x2c);
  if (pcVar3 == (code *)0x0) {
    iVar2 = FUN_0c1ef340(param_1,1);
    if (iVar2 == 0) {
      return 0;
    }
    pcVar3 = *(code **)(iVar2 + 0x2c);
    if (pcVar3 == (code *)0x0) {
      return 0;
    }
  }
  uVar1 = (*pcVar3)(param_1,param_2);
  return uVar1;
}


