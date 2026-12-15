// FUN_0c6d14ac @ 0xc6d14ac  (thumb)

void FUN_0c6d14ac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x9c) == '\x02') {
    return;
  }
  iVar1 = FUN_0c861974();
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x94);
    if (*(char *)(param_1 + 0x9f) == '\x01') {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      uVar3 = 4;
    }
    else {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      uVar3 = 1;
    }
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x94);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    uVar3 = 8;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6d14e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(puVar2,param_2,param_3,uVar3);
  return;
}


