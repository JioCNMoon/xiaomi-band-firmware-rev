// FUN_0c7b3024 @ 0xc7b3024  (thumb)

void FUN_0c7b3024(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0x2cde4ac4;
LAB_0c7b30fc:
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,uVar2);
    return;
  }
  if (*piVar1 == 0) {
    uVar2 = 0x2cde4ac4;
  }
  else {
    iVar3 = piVar1[8];
    iVar4 = piVar1[9];
    iVar5 = piVar1[10];
    piVar1 = (int *)FUN_0c7b0cb0();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0x2cde4cfc;
      goto LAB_0c7b30fc;
    }
    if (*piVar1 != 0) {
      if (piVar1[1] == 0) {
        FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4cfc);
        return;
      }
      if (*(char *)((int)piVar1 + 0x45) == '\0') {
        return;
      }
      if (iVar3 == 0) {
        return;
      }
      if (iVar4 == 0) {
        return;
      }
      if (iVar5 == 0) {
        return;
      }
      lVar6 = FUN_0c76ba24(0);
      if ((*(char *)((int)piVar1 + 0x45) == '\0') || (lVar6 != 2)) {
        *(undefined1 *)((int)piVar1 + 0x4a) = 0;
        piVar1 = (int *)FUN_0c7b0cb0();
        if (piVar1 == (int *)0x0) {
          uVar2 = 0x2cde4cdc;
          goto LAB_0c7b315e;
        }
        if (*piVar1 != 0) {
          iVar4 = piVar1[9];
          iVar3 = piVar1[10];
          FUN_0c77e1b4(piVar1[8]);
LAB_0c7b30e8:
          FUN_0c77e1b4(iVar4);
          if (iVar3 == 0) {
            return;
          }
          iVar4 = func_0x0c596490(iVar3,1);
          if (iVar4 == 0) {
            (*(code *)0x1c029299)(iVar3,1);
            return;
          }
          return;
        }
        uVar2 = 0x2cde4cdc;
      }
      else {
        *(undefined1 *)((int)piVar1 + 0x4a) = 1;
        if (*(char *)((int)piVar1 + 0x47) == '\0') {
          piVar1 = (int *)FUN_0c7b0cb0();
          if (piVar1 == (int *)0x0) {
            uVar2 = 0x2cde4c9c;
            goto LAB_0c7b315e;
          }
          if (*piVar1 != 0) {
            iVar4 = piVar1[9];
            iVar3 = piVar1[10];
            FUN_0c77e1d8(piVar1[8]);
            goto LAB_0c7b30e8;
          }
          uVar2 = 0x2cde4c9c;
        }
        else {
          piVar1 = (int *)FUN_0c7b0cb0();
          if (piVar1 == (int *)0x0) {
            uVar2 = 0x2cde4cbc;
LAB_0c7b315e:
            FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,uVar2);
            return;
          }
          if (*piVar1 != 0) {
            iVar4 = piVar1[9];
            iVar3 = piVar1[10];
            FUN_0c77e1b4(piVar1[8]);
            FUN_0c77e1b4(iVar4);
            if (iVar3 == 0) {
              return;
            }
            iVar4 = func_0x0c596490(iVar3,1);
            if (iVar4 != 0) {
              (*(code *)0x1c029345)(iVar3,1);
              return;
            }
            return;
          }
          uVar2 = 0x2cde4cbc;
        }
      }
      FUN_0ca4ef40(3,0,0x2cc958fc,0x2cc93848,uVar2);
      return;
    }
    uVar2 = 0x2cde4cfc;
  }
  FUN_0ca4ef40(3,0,0x2cc9ae80,0x2cc93848,uVar2);
  return;
}


