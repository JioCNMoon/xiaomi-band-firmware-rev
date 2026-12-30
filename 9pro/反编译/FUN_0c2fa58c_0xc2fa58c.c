// FUN_0c2fa58c @ 0xc2fa58c  (thumb)

void FUN_0c2fa58c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar5 = FUN_0c064b8a(0x2c6f0502,0xfa,0,param_4,param_4);
  }
  piVar3 = (int *)uVar5;
  do {
    if (param_3 == 0) {
      return;
    }
    piVar4 = piVar3 + 1;
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      uVar2 = (*(uint *)(iVar1 + 4) | 0x18) & param_3 | *(uint *)(iVar1 + 8);
      if ((uVar2 & 0x18) != 0) {
        uVar2 = uVar2 & 0xfffffffb;
      }
      *(uint *)(iVar1 + 8) = uVar2;
      if ((*(int *)(iVar1 + 8) != 0) && (*(code **)(iVar1 + 0x10) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x10))();
      }
    }
    piVar3 = piVar4;
  } while (piVar4 != (int *)uVar5 + (int)((ulonglong)uVar5 >> 0x20));
  return;
}


