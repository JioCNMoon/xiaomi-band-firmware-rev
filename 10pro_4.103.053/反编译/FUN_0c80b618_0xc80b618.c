// FUN_0c80b618 @ 0xc80b618  (thumb)

int * FUN_0c80b618(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = iRam20114170;
  if (iRam20114170 != 0) {
    if (param_2 == 2) {
      iVar4 = iRam20114170 + 0x68;
      for (piVar1 = (int *)func_0x0c5961e0(iVar4); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c596278(iVar4,piVar1)) {
        if (*piVar1 == param_1) {
          piVar2 = (int *)func_0x0c5971d0(iVar3 + 0x74);
          FUN_0c808b2c(piVar2 + 2,piVar1 + 2);
          FUN_0c808a48(piVar2,piVar1);
          *piVar2 = *piVar1;
          iVar3 = piVar1[0x13];
          piVar2[0x12] = piVar1[0x12];
          piVar2[0x13] = iVar3;
          FUN_0c809880(piVar1);
          func_0x0c597188(iVar4,piVar1);
          FUN_0c808da0(piVar1);
          return piVar2;
        }
      }
      for (piVar1 = (int *)func_0x0c5961e0(iVar3 + 0x74); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c596278(iVar3 + 0x74,piVar1)) {
        if (*piVar1 == param_1) {
          return piVar1;
        }
      }
    }
    else {
      iVar4 = iRam20114170 + 0x74;
      for (piVar1 = (int *)func_0x0c5961e0(iVar4); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c596278(iVar4,piVar1)) {
        if (*piVar1 == param_1) {
          piVar2 = (int *)func_0x0c5971d0(iVar3 + 0x68);
          FUN_0c808b2c(piVar2 + 2,piVar1 + 2);
          FUN_0c808a48(piVar2,piVar1);
          *piVar2 = *piVar1;
          iVar3 = piVar1[0x13];
          piVar2[0x12] = piVar1[0x12];
          piVar2[0x13] = iVar3;
          FUN_0c80974c(piVar2);
          *(undefined1 *)(piVar2 + 0x14) = 1;
          func_0x0c597188(iVar4,piVar1);
          FUN_0c808da0(piVar1);
          return piVar2;
        }
      }
      for (piVar1 = (int *)func_0x0c5961e0(iVar3 + 0x68); piVar1 != (int *)0x0;
          piVar1 = (int *)func_0x0c596278(iVar3 + 0x68,piVar1)) {
        if (*piVar1 == param_1) {
          return piVar1;
        }
      }
    }
  }
  return (int *)0x0;
}


