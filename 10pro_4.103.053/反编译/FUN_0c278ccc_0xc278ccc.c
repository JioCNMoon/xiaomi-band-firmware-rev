// FUN_0c278ccc @ 0xc278ccc  (thumb)

int FUN_0c278ccc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  do {
    uVar1 = FUN_0ca26840(param_1,2);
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
      goto LAB_0c278d10;
    }
    piVar3 = (int *)FUN_0ca40254();
  } while (*piVar3 == 4);
  goto LAB_0c278d2a;
  while (piVar3 = (int *)FUN_0ca40254(), *piVar3 == 4) {
LAB_0c278d10:
    iVar2 = FUN_0ca26840(param_1,9,uVar1);
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
  }
LAB_0c278d2a:
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


