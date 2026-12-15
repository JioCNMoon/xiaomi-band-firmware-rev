// FUN_0c7cb420 @ 0xc7cb420  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c9d98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c9d6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c9d9c) */
/* WARNING: Removing unreachable block (ram,0x0c7c9d72) */

void FUN_0c7cb420(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)FUN_0c7cc768();
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde61e4);
  }
  else if (*piVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc9a444,0x2cde61e4);
  }
  else if (*(char *)((int)piVar4 + 0x102) != '\0') {
    uVar1 = func_0x0c596428(param_2);
    *(undefined1 *)((int)piVar4 + 0x103) = uVar1;
    iVar2 = FUN_0c7cc768();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6224);
    }
    else {
      iVar5 = *(int *)(iVar2 + 0x24);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ed10,0x2cc9a444,0x2cde6224);
      }
      else {
        if (*(int *)(iVar2 + 0x28) != 0) {
          if (*(char *)(iVar2 + 0x103) == '\0') {
            uVar3 = FUN_0ca41974(0x2cc9aab4);
          }
          else {
            if (*(char *)(iVar2 + 0x103) != '\x01') {
              return;
            }
            if (*(char *)(iVar2 + 0x104) == '\0') {
              uVar3 = 0x2ccef414;
            }
            else {
              uVar3 = FUN_0ca41974(0x2cc9ed50);
            }
          }
          (*(code *)0x1c075625)(iVar5,uVar3);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc9ed30,0x2cc9a444,0x2cde6224);
      }
    }
    return;
  }
  return;
}


