// FUN_0c754fd0 @ 0xc754fd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c754fd0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(_FUN_0c755080 + 0x18);
  if (*(char *)(param_1 + 6) == '\x04') {
    for (; (iVar3 != 0 && (*(char *)(iVar3 + 6) != '\x04')); iVar3 = *(int *)(iVar3 + -8)) {
    }
  }
  else if (iVar3 != 0) {
    iVar4 = 0;
    do {
      iVar5 = iVar4;
      if (*(char *)(iVar3 + 6) != '\x04') {
        uVar1 = FUN_0c7376e0(param_1,*(undefined1 *)(param_1 + 6));
        if (uVar1 < 2) {
          if (*(char *)(iVar3 + 0x26) == -1) {
            if ((*(uint *)(iVar3 + 8) & 0x103) != 0x100) goto LAB_0c75506a;
            goto LAB_0c755074;
          }
          iVar2 = EndKernPairs(param_1,iVar3 + 0x20);
        }
        else if ((*(uint *)(iVar3 + 8) & 0x103) == 0x100) {
LAB_0c755074:
          iVar2 = EndKernPairs(param_1,iVar3);
        }
        else if (*(char *)(iVar3 + 0x26) == -1) {
LAB_0c75506a:
          iVar2 = FUN_0c73f378(param_1,iVar3);
        }
        else {
          iVar2 = FUN_0c73f378(param_1,iVar3 + 0x20);
        }
        if (iVar2 != 0) {
          if (iVar2 == 1) {
            return iVar3;
          }
          iVar5 = iVar3;
          if (iVar4 != 0) {
            return iVar4;
          }
        }
      }
      iVar3 = *(int *)(iVar3 + -8);
      iVar4 = iVar5;
      if (iVar3 == 0) {
        return iVar5;
      }
    } while( true );
  }
  return iVar3;
}


