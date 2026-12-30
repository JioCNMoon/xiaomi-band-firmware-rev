// FUN_0c17a07c @ 0xc17a07c  (thumb)

int FUN_0c17a07c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  
  if ((param_2 < 2) || (iVar1 = FUN_0c135ba8(param_2,param_3,0x2cb2dea8), iVar1 == -1)) {
    iVar1 = FUN_0c17ded4(param_1,*param_3,0x2cb25348);
  }
  else {
    if (iVar1 != 0x43) {
      if (iVar1 != 99) {
        return -1;
      }
      FUN_0c17ded4(param_1,*param_3,0x2cb25348);
    }
    iVar1 = FUN_0c110a98(0x2cb25348,1);
    if (-1 < iVar1) {
      iVar2 = FUN_0c1101a4(iVar1,0x50d,0);
      if (iVar2 < 0) {
        uVar4 = *param_3;
        pcVar5 = *(code **)(param_1 + 0x18);
        puVar3 = (undefined4 *)FUN_0c1245bc();
        (*pcVar5)(param_1,0x2ccdb138,uVar4,0x2cb2deac,*puVar3);
      }
      FUN_0c0f9e48(iVar1);
      return iVar2;
    }
    pcVar5 = *(code **)(param_1 + 0x18);
    uVar4 = *param_3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    (*pcVar5)(param_1,0x2ccdb138,uVar4,0x2cb81f88,*puVar3);
  }
  return iVar1;
}


