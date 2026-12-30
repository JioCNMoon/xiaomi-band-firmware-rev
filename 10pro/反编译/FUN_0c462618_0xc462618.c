// FUN_0c462618 @ 0xc462618  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462618(undefined4 param_1,undefined4 param_2,int param_3,char *param_4)

{
  char *pcVar1;
  int *piVar2;
  int unaff_r4;
  int *unaff_r5;
  int iVar3;
  undefined8 *unaff_r7;
  
  piVar2 = (int *)(param_3 >> 5);
  if (!SBORROW4(unaff_r4,0xd2)) {
    if ((piVar2[1] == 0x2cdc3088) && (*param_4 == '\x01')) {
      FUN_0c130d20(6,0x2cb9c5bc,uRam0c46261c,_FUN_0c462618);
      FUN_0c466a18(0);
      return;
    }
    return;
  }
  *unaff_r5 = param_3;
  unaff_r5[1] = (int)param_4;
  unaff_r5[2] = unaff_r4;
  unaff_r5[3] = (int)unaff_r5;
  unaff_r5[4] = (int)unaff_r7;
  pcVar1 = _FUN_0c462678;
  if (unaff_r4 == 0xb9) {
    if (*unaff_r5 != 0) {
      FUN_0c130d20(piVar2,0x2cb9c610,0x2cb9d7e0,0x2cd213c8);
      iVar3 = *unaff_r5;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21388);
      }
      else {
        func_0x0c4c8a30(iVar3);
        FUN_0c46fbdc(iVar3);
      }
      return;
    }
    FUN_0c130d20(piVar2,0x2cb9c638,0x2cb9d7e0,0x2cd213c8);
    *(undefined4 *)(unaff_r7 + 1) = 0x2cb9c660;
    *(undefined **)((int)unaff_r7 + 0xc) = &UNK_0c5224f9;
    *(undefined4 *)(unaff_r7 + 3) = 0;
    *(undefined4 *)((int)unaff_r7 + 0x1c) = 0;
    *(undefined **)((int)unaff_r7 + 0x14) = &UNK_0c522351;
    *unaff_r7 = 0x800000001;
    *(undefined **)(unaff_r7 + 2) = &UNK_0c522411;
    FUN_0c130d20(3,0x2cb9c68c,0x2cb96930,0x2cd213c8);
    Waitobj();
    return;
  }
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21374,_FUN_0c462688);
  }
  else if ((*piVar2 == 0x140004) && (*_FUN_0c462678 != '\0')) {
    FUN_0c130d20(6,0x2cb9c5fc,0x2cb9c5ec,0x2cd2135c);
    *pcVar1 = '\0';
    FUN_0c467b14();
    return;
  }
  return;
}


