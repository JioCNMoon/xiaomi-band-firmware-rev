// FUN_0c53118c @ 0xc53118c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c5311ac) */
/* WARNING: Removing unreachable block (ram,0x0c5311b6) */
/* WARNING: Removing unreachable block (ram,0x0c5311c0) */
/* WARNING: Removing unreachable block (ram,0x0c531246) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c53118c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  char *unaff_r10;
  
  if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcb9ec);
  if (iVar1 == 0) {
    uVar2 = 0x2cbcb83c;
  }
  else {
    iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcb9fc);
    if (iVar1 == 0) {
      uVar2 = 0x2cbcb810;
    }
    else {
      iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcba0c);
      if (iVar1 == 0) {
        uVar2 = 0x2cbcb7e4;
      }
      else {
        iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcba1c);
        if (iVar1 == 0) {
          uVar2 = 0x2cbcb7b8;
        }
        else {
          iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcba2c);
          if (iVar1 == 0) {
            uVar2 = 0x2cbcb78c;
          }
          else {
            iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcba3c);
            if (iVar1 == 0) {
              uVar2 = 0x2cbcb760;
            }
            else {
              iVar1 = func_0x0c4c9518(unaff_r5,0x2cbcba4c);
              if (iVar1 != 0) {
                FUN_0c130d20(3,0x2cbcbb5c,_FUN_0c5314c4,0x2cd2eda8);
                return;
              }
              uVar2 = 0x2cbcb734;
            }
          }
        }
      }
    }
  }
  *unaff_r8 = uVar2;
  if (*(char *)(unaff_r4 + 0x90) == '\0') goto LAB_0c53108c;
  iVar1 = func_0x0c4c9518(unaff_r5,_FUN_0c531170);
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cbcbaa0,_FUN_0c53119c,0x2cd2eda8);
    *unaff_r10 = '\0';
    goto LAB_0c53108c;
  }
  if (((((((*unaff_r9 != iRam0c531174) || (unaff_r9[1] != iRam0c531174 + 0x9dff0ef)) ||
         (sRam201195dc != 0x4e)) || (**(int **)(unaff_r4 + 0xc4) != 0)) &&
       (((*unaff_r9 != iRam0c531174 || (unaff_r9[1] != iRam0c531174 + 0x9ddf0ef)) ||
        ((sRam201195dc != 0x4e || (**(int **)(unaff_r4 + 0xc4) != 2)))))) &&
      (((*unaff_r9 != iRam0c531174 || (unaff_r9[1] != iRam0c531174 + 0xde1f0ef)) ||
       ((sRam201195dc != 0x4c || (**(int **)(unaff_r4 + 0xc4) != 0)))))) &&
     ((((*unaff_r9 != iRam0c531174 || (unaff_r9[1] != iRam0c531174 + 0xde0f0ef)) ||
       (sRam201195dc != 0x4c)) || (**(int **)(unaff_r4 + 0xc4) != 2)))) {
    if (((*unaff_r9 == iRam0c531174) && (unaff_r9[1] == iRam0c531174 + 0x9e4efef)) &&
       (sRam201195dc == 0x4e)) {
      if (**(int **)(unaff_r4 + 0xc4) != 3) {
LAB_0c531030:
        if (((*unaff_r9 == iRam0c531174) && (unaff_r9[1] == 0x43313931)) && (sRam201195dc == 0x4e))
        goto LAB_0c531306;
        goto LAB_0c53103c;
      }
    }
    else {
      if (((*unaff_r9 != iRam0c531174) || (unaff_r9[1] != iRam0c531174 + 0x9e6edf3)) ||
         (sRam201195dc != 0x4e)) goto LAB_0c531030;
LAB_0c531306:
      if (**(int **)(unaff_r4 + 0xc4) != 3) {
LAB_0c53103c:
        if ((((*unaff_r9 != iRam0c531174) || (unaff_r9[1] != iRam0c531174 + 0xde4f0ef)) ||
            ((sRam201195dc != 0x4c || (**(int **)(unaff_r4 + 0xc4) != 0)))) &&
           ((((*unaff_r9 != iRam0c531174 || (unaff_r9[1] != iRam0c531174 + 0xde2f0ef)) ||
             (sRam201195dc != 0x4c)) || (**(int **)(unaff_r4 + 0xc4) != 2)))) goto LAB_0c53108c;
      }
    }
  }
  FUN_0c130d20(6,0x2cbcba5c,_FUN_0c53119c,0x2cd2eda8);
  *unaff_r10 = '\0';
LAB_0c53108c:
  uVar2 = _FUN_0c53119c;
  if (*(char *)(unaff_r4 + 0x91) != '\0') {
    *(undefined1 *)(unaff_r4 + 0x91) = 0;
    FUN_0c130d20(6,0x2cbcbad4,uVar2,0x2cd2eda8);
    FUN_0c9d6bd0();
  }
  uRam201195d0 = FUN_0c31afe0(0x2cbcb678,0);
  if ((2 < uRam201195d0) && (*unaff_r10 == '\0')) {
    FUN_0c130d20(6,0x2cbcbb24,0x2cbcb1b8,0x2cd2eda8);
    return;
  }
  func_0x0c4c8980(unaff_r7,0,0xb8);
  FUN_0c9d989c(unaff_r7,0x20000);
  FUN_0c9d987c(unaff_r7,1);
  FUN_0c9d988c(unaff_r7,3,0);
  FUN_0c9d8dcc(unaff_r7,0xffffffff);
  FUN_0c9d8d44(unaff_r7,&UNK_0c5f0a49);
  FUN_0c9d8d54(unaff_r7,&UNK_0c5f0405);
  FUN_0c9d98bc(unaff_r7);
  FUN_0c9d986c(unaff_r7);
  FUN_0c9d8e34(unaff_r7,1);
  FUN_0c9d8dec(unaff_r7,1);
  FUN_0c9d8e7c(unaff_r7);
  return;
}


