// FUN_0c7bd8a0 @ 0xc7bd8a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7bd908: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bd948: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7bd968: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7bd90c) */
/* WARNING: Removing unreachable block (ram,0x0c7bd93a) */
/* WARNING: Removing unreachable block (ram,0x0c7bd94c) */
/* WARNING: Removing unreachable block (ram,0x0c7bd96c) */
/* WARNING: Removing unreachable block (ram,0x0c7bd952) */

void FUN_0c7bd8a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = iRam201120b4;
  if (iRam201120b4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c);
  }
  else {
    iVar4 = *(int *)(iRam201120b4 + 0x2c);
    if (iVar4 == 0) {
      if (*(int *)(iRam201120b4 + 0x18) == 0) {
        return;
      }
      uVar3 = FUN_0c7bc43c();
      iVar4 = iRam201120b4;
      *(undefined4 *)(iVar1 + 0x2c) = uVar3;
      if (*(int *)(iVar4 + 0x2c) != 0) {
        func_0x0c596248(*(int *)(iVar4 + 0x2c),0x200007d1,0x1e);
        uVar3 = 0x100000;
        uVar2 = *(undefined4 *)(iRam201120b4 + 0x2c);
        goto SUB_0c596cf0;
      }
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar4 + 0x2c);
      (**(code **)(*(int *)(iVar4 + 0x58) + 0x60))
                (*(int *)(iVar4 + 0x58),&UNK_0c7bdcd1,*(undefined4 *)(iVar4 + 0x2c),0);
      iVar4 = *(int *)(iRam201120b4 + 0x2c);
      if (iVar4 == 0) {
        return;
      }
    }
    iVar1 = func_0x0c596490(iVar4,1);
    if (*(char *)(iRam201120b4 + 0x4b) == '\0') {
      if (iVar1 == 0) {
        uVar3 = 1;
        uVar2 = *(undefined4 *)(iRam201120b4 + 0x2c);
SUB_0c596cf0:
        (*(code *)0x1c029299)(uVar2,uVar3);
        return;
      }
    }
    else if (iVar1 != 0) {
      (*(code *)0x1c029345)(*(undefined4 *)(iRam201120b4 + 0x2c),1);
      return;
    }
  }
  return;
}


