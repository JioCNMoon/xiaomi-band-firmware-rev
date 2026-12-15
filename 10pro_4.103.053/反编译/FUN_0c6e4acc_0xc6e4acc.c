// FUN_0c6e4acc @ 0xc6e4acc  (thumb)

/* WARNING: Possible PIC construction at 0x0c6e4b9e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e4bca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6e4c28: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6e4bce) */
/* WARNING: Removing unreachable block (ram,0x0c6e4ba2) */
/* WARNING: Removing unreachable block (ram,0x0c6e4ca4) */
/* WARNING: Removing unreachable block (ram,0x0c6e4baa) */
/* WARNING: Removing unreachable block (ram,0x0c6e4bac) */
/* WARNING: Removing unreachable block (ram,0x0c6e4c2c) */

void FUN_0c6e4acc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((((((piRam201098e0 != (int *)0x0) && (*(char *)((int)piRam201098e0 + 0x39) != '\0')) &&
        (piRam201098e0[2] != 0)) &&
       ((iVar1 = FUN_0c895dfc(), iVar1 != 0 && (piRam201098e0 != (int *)0x0)))) &&
      ((*(char *)((int)piRam201098e0 + 0x39) != '\0' &&
       ((piRam201098e0[2] != 0 && (iVar2 = FUN_0c895d3c(), iVar2 != 0)))))) &&
     (*(int *)(iVar2 + 0x28) != 0)) {
    func_0x0c5972e8(iVar1);
    if ((piRam201098e0 != (int *)0x0) && (*piRam201098e0 != 0)) {
      piVar4 = piRam201098e0;
      if ((piRam201098e0[6] != 0) && (*(char *)((int)piRam201098e0 + 0x39) != '\0')) {
        func_0x0c596ec8();
        piVar4 = piRam201098e0;
        piRam201098e0[6] = 0;
      }
      if (piVar4[4] != 0) {
        func_0x0c596cf0(piVar4[4],1);
        piVar4 = piRam201098e0;
      }
      if (piVar4[5] != 0) {
        func_0x0c596cf0(piVar4[5],1);
      }
      uVar3 = func_0x0c597170(iVar1);
      func_0x0c596248(uVar3,0x130,0x30);
      FUN_0c909364(uVar3,0x20119f74,0xff,0);
      func_0x0c595b38(uVar3,2,0);
      func_0x0c596ca0(uVar3,3);
      (*(code *)0x1c02afdd)(uVar3,2,0,0x1e);
      return;
    }
  }
  return;
}


