// FUN_0c16dd60 @ 0xc16dd60  (thumb)

int FUN_0c16dd60(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_64 [12];
  int iStack_58;
  undefined1 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int *piStack_1c;
  
  if ((param_1 == 0) || (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  FUN_0c17a1f8(auStack_64,0,0x4c);
  uStack_44 = *param_3;
  uStack_40 = param_3[1];
  uStack_3c = param_3[2];
  uStack_54 = (undefined1)param_2;
  iStack_58 = param_1;
  if ((piStack_1c == (int *)0x0) &&
     (piStack_1c = (int *)FUN_0c17a2e4(0x44), piStack_1c == (int *)0x0)) {
    FUN_0c175ce8(3,0x2cbdec60,0x264,0x2cd85cf0,0x2cbded08);
    return 0;
  }
  piVar1 = piStack_1c;
  if (param_2 == 1) {
    iVar2 = FUN_0c17a2c4(0xc);
    if (iVar2 == 0) {
      FUN_0c175ce8(2,0x2cbdec60,0x1a3,0x2cd85cd4,0x2cbdf074,param_1);
    }
    else {
      iVar3 = FUN_0c174da0(iVar2,param_1,2);
      if (iVar3 == 0) {
        *piVar1 = iVar2;
        iVar2 = FUN_0c16c994(auStack_64);
        goto joined_r0x0c16de02;
      }
      FUN_0c175ce8(2,0x2cbdec60,0x1a9,0x2cd85cd4,0x2cbdf08c,param_1,iVar3);
      FUN_0c17a334(iVar2);
    }
  }
  else {
    iVar2 = FUN_0c16c994(auStack_64);
joined_r0x0c16de02:
    if (iVar2 == 1) {
      iVar2 = piVar1[8];
      piVar1[8] = 0;
      goto LAB_0c16ddaa;
    }
  }
  iVar2 = 0;
LAB_0c16ddaa:
  piVar1 = piStack_1c;
  if (piStack_1c == (int *)0x0) {
    return iVar2;
  }
  if (*piStack_1c != 0) {
    FUN_0c174f24();
    FUN_0c17a334(*piVar1);
  }
  if (piVar1[7] != 0) {
    FUN_0c146b58();
  }
  if (piVar1[8] != 0) {
    FUN_0c146b58();
  }
  FUN_0c17a334(piVar1[1]);
  FUN_0c17a334(piVar1);
  return iVar2;
}


