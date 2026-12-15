// FUN_0c7c9d3c @ 0xc7c9d3c  (thumb)

/* WARNING: Possible PIC construction at 0x0c7c9d98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7c9d6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7c9d9c) */
/* WARNING: Removing unreachable block (ram,0x0c7c9d72) */

void FUN_0c7c9d3c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c7cc768();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6224);
  }
  else {
    iVar3 = *(int *)(iVar1 + 0x24);
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ed10,0x2cc9a444,0x2cde6224);
    }
    else {
      if (*(int *)(iVar1 + 0x28) != 0) {
        if (*(char *)(iVar1 + 0x103) == '\0') {
          uVar2 = FUN_0ca41974(0x2cc9aab4);
        }
        else {
          if (*(char *)(iVar1 + 0x103) != '\x01') {
            return;
          }
          if (*(char *)(iVar1 + 0x104) == '\0') {
            uVar2 = 0x2ccef414;
          }
          else {
            uVar2 = FUN_0ca41974(0x2cc9ed50);
          }
        }
        (*(code *)0x1c075625)(iVar3,uVar2);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc9ed30,0x2cc9a444,0x2cde6224);
    }
  }
  return;
}


