// FUN_0c7d22d8 @ 0xc7d22d8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7d1b20: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1b34: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1e56: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1e6a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7d1e7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7d1e6e) */
/* WARNING: Removing unreachable block (ram,0x0c7d1e5a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1b38) */
/* WARNING: Removing unreachable block (ram,0x0c7d1c06) */
/* WARNING: Removing unreachable block (ram,0x0c7d1c0e) */
/* WARNING: Removing unreachable block (ram,0x0c7d2276) */
/* WARNING: Removing unreachable block (ram,0x0c7d1c56) */
/* WARNING: Removing unreachable block (ram,0x0c7d1e96) */
/* WARNING: Removing unreachable block (ram,0x0c7d2072) */
/* WARNING: Removing unreachable block (ram,0x0c7d20a4) */
/* WARNING: Removing unreachable block (ram,0x0c7d211c) */
/* WARNING: Removing unreachable block (ram,0x0c7d214e) */
/* WARNING: Removing unreachable block (ram,0x0c7d2180) */
/* WARNING: Removing unreachable block (ram,0x0c7d1ec6) */
/* WARNING: Removing unreachable block (ram,0x0c7d21ce) */
/* WARNING: Removing unreachable block (ram,0x0c7d2246) */
/* WARNING: Removing unreachable block (ram,0x0c7d21e4) */
/* WARNING: Removing unreachable block (ram,0x0c7d220e) */
/* WARNING: Removing unreachable block (ram,0x0c7d1f9e) */
/* WARNING: Removing unreachable block (ram,0x0c7d221a) */
/* WARNING: Removing unreachable block (ram,0x0c7d1fac) */
/* WARNING: Removing unreachable block (ram,0x0c7d1fd2) */
/* WARNING: Removing unreachable block (ram,0x0c7d1fe8) */
/* WARNING: Removing unreachable block (ram,0x0c7d21b2) */
/* WARNING: Removing unreachable block (ram,0x0c7d200c) */
/* WARNING: Removing unreachable block (ram,0x0c7d2030) */
/* WARNING: Removing unreachable block (ram,0x0c7d1b24) */
/* WARNING: Removing unreachable block (ram,0x0c7d1e82) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Removing unreachable block (ram,0x0c7d1c80) */

void FUN_0c7d22d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (iRam20112100 != 0) {
    uVar2 = func_0x0c596428(param_2);
    iVar3 = iRam20112100;
    pcVar1 = (char *)(iRam20112100 + 0x48);
    *(undefined1 *)(iRam20112100 + 0x3c) = uVar2;
    if ((*pcVar1 != '\0') && (*(int *)(iVar3 + 0x2c) != 0)) {
      FUN_0c7d18b0(*(undefined4 *)(iVar3 + 4),1,*(int *)(iVar3 + 0x2c),iVar3,param_4);
      iVar3 = *(int *)(iRam20112100 + 8);
      if ((((iVar3 != 0) &&
           ((((iVar5 = *(int *)(iRam20112100 + 0xc), iVar5 != 0 &&
              (*(int *)(iRam20112100 + 0x10) != 0)) && (*(int *)(iRam20112100 + 0x14) != 0)) &&
            ((*(int *)(iRam20112100 + 0x18) != 0 && (*(int *)(iRam20112100 + 0x1c) != 0)))))) &&
          (*(int *)(iRam20112100 + 0x20) != 0)) &&
         ((*(int *)(iRam20112100 + 0x24) != 0 && (*(int *)(iRam20112100 + 0x28) != 0)))) {
        if ((*(char *)(iRam20112100 + 0x3c) == '\0') || (6 < *(int *)(iRam20112100 + 0x40) - 1U)) {
          uVar4 = FUN_0ca41974(0x2cca11c0);
          func_0x0c595c20(iVar5,uVar4);
          uVar6 = *(undefined4 *)(iRam20112100 + 0x10);
          uVar4 = FUN_0ca41974(0x2cca0d70);
          FUN_0c8755f8(uVar6,uVar4);
          func_0x0c5974f0(*(undefined4 *)(iRam20112100 + 0xc));
          iVar3 = func_0x0c596fa0(*(undefined4 *)(iRam20112100 + 0xc));
          func_0x0c597290(*(undefined4 *)(iRam20112100 + 8),2,0,(0xf8 - iVar3) / 2 + 0x38);
          func_0x0c596ac8(*(undefined4 *)(iRam20112100 + 0xc),*(undefined4 *)(iRam20112100 + 8),0xe,
                          0,8);
          func_0x0c5964b8(*(undefined4 *)(iRam20112100 + 8),1);
          func_0x0c5964b8(*(undefined4 *)(iRam20112100 + 0xc),1);
          func_0x0c5964b8(*(undefined4 *)(iRam20112100 + 0x10),1);
          iVar3 = *(int *)(iRam20112100 + 0x14);
        }
        (*(code *)0x1c029299)(iVar3,1);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc91f4c,0x2cde68f4);
      return;
    }
  }
  return;
}


