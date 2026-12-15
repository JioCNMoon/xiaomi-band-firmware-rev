// FUN_0c7b1ff4 @ 0xc7b1ff4  (thumb)

void FUN_0c7b1ff4(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4cfc);
    return;
  }
  if (*piVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,0x2cde4cfc);
    return;
  }
  if (piVar1[1] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4cfc);
    return;
  }
  if (*(char *)((int)piVar1 + 0x45) == '\0') {
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  lVar5 = FUN_0c76ba24(0);
  if ((*(char *)((int)piVar1 + 0x45) == '\0') || (lVar5 != 2)) {
    *(undefined1 *)((int)piVar1 + 0x4a) = 0;
    piVar1 = (int *)FUN_0c7b0cb0();
    if (piVar1 == (int *)0x0) {
      uVar3 = 0x2cde4cdc;
      goto LAB_0c7b2112;
    }
    if (*piVar1 != 0) {
      iVar4 = piVar1[9];
      iVar2 = piVar1[10];
      FUN_0c77e1b4(piVar1[8]);
LAB_0c7b20a8:
      FUN_0c77e1b4(iVar4);
      if (iVar2 == 0) {
        return;
      }
      iVar4 = func_0x0c596490(iVar2,1);
      if (iVar4 == 0) {
        (*(code *)0x1c029299)(iVar2,1);
        return;
      }
      return;
    }
    uVar3 = 0x2cde4cdc;
  }
  else {
    *(undefined1 *)((int)piVar1 + 0x4a) = 1;
    if (*(char *)((int)piVar1 + 0x47) == '\0') {
      piVar1 = (int *)FUN_0c7b0cb0();
      if (piVar1 == (int *)0x0) {
        uVar3 = 0x2cde4c9c;
        goto LAB_0c7b2112;
      }
      if (*piVar1 != 0) {
        iVar4 = piVar1[9];
        iVar2 = piVar1[10];
        FUN_0c77e1d8(piVar1[8]);
        goto LAB_0c7b20a8;
      }
      uVar3 = 0x2cde4c9c;
    }
    else {
      piVar1 = (int *)FUN_0c7b0cb0();
      if (piVar1 == (int *)0x0) {
        uVar3 = 0x2cde4cbc;
LAB_0c7b2112:
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,uVar3);
        return;
      }
      if (*piVar1 != 0) {
        iVar4 = piVar1[9];
        iVar2 = piVar1[10];
        FUN_0c77e1b4(piVar1[8]);
        FUN_0c77e1b4(iVar4);
        if (iVar2 == 0) {
          return;
        }
        iVar4 = func_0x0c596490(iVar2,1);
        if (iVar4 != 0) {
          (*(code *)0x1c029345)(iVar2,1);
          return;
        }
        return;
      }
      uVar3 = 0x2cde4cbc;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,uVar3);
  return;
}


