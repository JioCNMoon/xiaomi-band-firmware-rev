// FUN_0c31410c @ 0xc31410c  (thumb)

int FUN_0c31410c(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if ((param_2 & 3) == 1) {
    if (*(char *)(param_1 + 0x1fc) == '\0') {
      iVar1 = FUN_0c110a98();
      *(int *)(param_1 + 0x1f8) = iVar1;
      if (iVar1 < 0) {
        uVar4 = 0x1a2;
        uVar3 = 0x2cb5bc3c;
LAB_0c31417c:
        FUN_0c130d20(3,uVar3,0x2cd00bec,uVar4,param_1);
        piVar2 = (int *)FUN_0c1245bc();
        return -*piVar2;
      }
    }
    else {
      iVar1 = FUN_0c22e668(param_1,0x2cb87218);
      *(int *)(param_1 + 0x1f8) = iVar1;
      if (iVar1 == 0) {
        uVar4 = 0x19b;
        uVar3 = 0x2cb5bc10;
        goto LAB_0c31417c;
      }
    }
    *(undefined1 *)(param_1 + 0x160) = 1;
  }
  else {
    iVar1 = FUN_0c110a98(param_1,param_2,0x1b4);
    *(int *)(param_1 + 0x1f8) = iVar1;
    if (iVar1 < 0) {
      uVar4 = 0x1aa;
      uVar3 = 0x2cb5bc5c;
      goto LAB_0c31417c;
    }
    *(undefined1 *)(param_1 + 0x160) = 0;
  }
  return 0;
}


