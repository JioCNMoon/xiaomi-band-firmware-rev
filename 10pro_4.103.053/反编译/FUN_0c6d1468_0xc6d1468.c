// FUN_0c6d1468 @ 0xc6d1468  (thumb)

void FUN_0c6d1468(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(char *)(param_1 + 0x9e) = (char)param_2;
  if (*(char *)(param_1 + 0x9c) != '\x02') {
    iVar1 = FUN_0c861974();
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        uVar3 = 4;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 8;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x94);
    if (puVar2 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c6d14a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(puVar2,7,param_2,uVar3);
      return;
    }
  }
  return;
}


