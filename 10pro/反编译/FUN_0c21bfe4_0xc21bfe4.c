// FUN_0c21bfe4 @ 0xc21bfe4  (thumb)

int FUN_0c21bfe4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  do {
    uVar1 = FUN_0c10efdc(param_1,2);
    if (uVar1 != 0xffffffff) {
      uVar4 = param_2;
      if (param_2 != 0) {
        uVar4 = 1;
      }
      if (uVar4 != ((uVar1 ^ 0x40) << 0x19) >> 0x1f) {
        return 0;
      }
      if (param_2 == 0) {
        uVar1 = uVar1 & 0xffffffbf;
      }
      else {
        uVar1 = uVar1 | 0x40;
      }
      goto LAB_0c21c028;
    }
    piVar3 = (int *)FUN_0c1245bc();
  } while (*piVar3 == 4);
  goto LAB_0c21c042;
  while (piVar3 = (int *)FUN_0c1245bc(), *piVar3 == 4) {
LAB_0c21c028:
    iVar2 = FUN_0c10efdc(param_1,9,uVar1);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
  }
LAB_0c21c042:
  piVar3 = (int *)FUN_0c1245bc();
  return -*piVar3;
}


