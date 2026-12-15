// FUN_0c6b26a4 @ 0xc6b26a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b2506: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6b250a) */
/* WARNING: Removing unreachable block (ram,0x0c6b2662) */
/* WARNING: Removing unreachable block (ram,0x0c6b264c) */

void FUN_0c6b26a4(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(param_1 + 0x18);
    if ((piVar5 != (int *)0x0) && ((char)piVar5[0x13] != '\0')) {
      *(undefined1 *)(piVar5 + 0x13) = 0;
      return;
    }
  }
  puVar3 = (undefined4 *)FUN_0c899f88(param_1,param_2);
  if (puVar3 == (undefined4 *)0x0) {
    uVar1 = (undefined1)param_2;
  }
  else {
    if ((undefined *)*puVar3 == &UNK_0c6b31ed) {
      FUN_0ca4ef40(6,0,0x2cc693a4,0x2cc68e54,0x2cdd0768,param_2);
      if (piVar5 == (int *)0x0) {
        return;
      }
      if (*piVar5 == 0) {
        return;
      }
      if (*(byte *)((int)piVar5 + 0x22) < 8) {
        FUN_0ca4ef40(6,0,0x2cc69408,0x2cc68e54,0x2cdd0768,param_2);
                    /* WARNING: Could not recover jumptable at 0x0c6b2770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar5 + 0x38))(*piVar5,0);
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc693dc,0x2cc68e54,0x2cdd0768,*(byte *)((int)piVar5 + 0x22),8);
      if (piVar5[2] == 0) {
        return;
      }
      iVar4 = FUN_0c89e6c8(piVar5[1]);
      if (iVar4 == 0) {
        return;
      }
      uVar2 = func_0x0c5965a8();
      func_0x0c5963e8(uVar2,0x2cc4cdd0);
      func_0x0c596248(uVar2,0x70);
      (*(code *)0x1c02afdd)(uVar2,2,0,0x20);
      return;
    }
    uVar1 = *(undefined1 *)(puVar3 + 10);
  }
  FUN_0ca4ef40(6,0,0x2cc6943c,0x2cc68e54,0x2cdd0768,param_2,uVar1);
  if ((piVar5 != (int *)0x0) && (iVar4 = *piVar5, iVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6b26f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar4 + 0x48))(iVar4,uVar1);
    return;
  }
  return;
}


