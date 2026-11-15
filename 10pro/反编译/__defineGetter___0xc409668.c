// __defineGetter__ @ 0xc409668  (FUN_0c3a2658)

uint __defineGetter__(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  
  piVar1 = (int *)func_0x0c4c9050(0x200ced8c);
  uVar2 = (uint)*(byte *)(*piVar1 + 0x74);
  if (uVar2 == 0) {
    uVar3 = *param_2;
    if ((uVar3 == 0x1000003) || (uVar3 == 0x2000003)) {
      return 1;
    }
  }
  else {
    uVar3 = 0x2000003;
    if (*param_2 == 0x2000003) {
      return uVar2;
    }
  }
  pcVar4 = *(code **)(*piVar1 + 0x3c);
  if (pcVar4 == (code *)0x0) {
    piVar1 = (int *)func_0x0c4c9050(0x200ced8c);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar5 = *piVar1;
    if (param_1 == *(int *)(iVar5 + 0x34)) goto LAB_0c4096cc;
    do {
      do {
        piVar1 = (int *)func_0x0c4c8810(0x200ced8c);
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        iVar5 = *piVar1;
      } while (param_1 != *(int *)(iVar5 + 0x34));
LAB_0c4096cc:
      uVar3 = (uint)*(byte *)(iVar5 + 0x38);
    } while (uVar3 == 0);
    pcVar4 = *(code **)(iVar5 + 0x3c);
    if (pcVar4 == (code *)0x0) {
      return 0;
    }
  }
  uVar2 = (*pcVar4)(param_1,param_2,uVar3,pcVar4,param_4);
  return uVar2;
}


