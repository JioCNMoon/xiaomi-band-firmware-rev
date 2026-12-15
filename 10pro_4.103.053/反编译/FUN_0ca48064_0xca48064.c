// FUN_0ca48064 @ 0xca48064  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca485ea) */
/* WARNING: Removing unreachable block (ram,0x0ca485f4) */

int FUN_0ca48064(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  char *apcStack_1c [2];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  apcStack_1c[0] = param_1;
  FUN_0ca4e804(apcStack_1c);
  if (*apcStack_1c[0] == '-') {
    apcStack_1c[0] = apcStack_1c[0] + 1;
    lVar4 = FUN_0ca48748(apcStack_1c[0],0,10);
    uVar3 = (uint)((ulonglong)lVar4 >> 0x20);
    if (uVar3 < 0x80000000 || 0x80000000 - uVar3 < (uint)((int)lVar4 == 0)) {
      if (lVar4 != -0x8000000000000000) {
        return -(int)lVar4;
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_0ca40254();
      *puVar2 = 0x22;
    }
    iVar1 = 0;
  }
  else {
    if (*apcStack_1c[0] == '+') {
      apcStack_1c[0] = apcStack_1c[0] + 1;
      lVar4 = FUN_0ca48748(apcStack_1c[0],0,10);
      iVar1 = (int)lVar4;
    }
    else {
      lVar4 = FUN_0ca48748(apcStack_1c[0],0,10);
      iVar1 = (int)lVar4;
    }
    if (lVar4 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      iVar1 = -1;
      *puVar2 = 0x22;
    }
  }
  return iVar1;
}


