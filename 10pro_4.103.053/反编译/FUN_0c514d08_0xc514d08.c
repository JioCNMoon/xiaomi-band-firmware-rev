// FUN_0c514d08 @ 0xc514d08  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c514d08(ushort *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  ushort uVar4;
  
  uVar4 = *param_1;
  if (((int)(uint)uVar4 >> 0xc == 5) && (piVar3 = *(int **)(param_1 + 2), piVar3 != (int *)0x0)) {
    if (*piVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
      FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    iVar1 = *piVar3 + -1;
    *piVar3 = iVar1;
    if (iVar1 < 1) {
      FUN_0ca57f88();
      uVar4 = *param_1;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      uVar4 = *param_1;
    }
  }
  *param_1 = uVar4 & 0xfff | 0x5000;
  iVar1 = func_0x0c5975d8(param_2);
  puVar2 = (undefined4 *)FUN_0ca57fd4(iVar1 + 5);
  *puVar2 = 1;
  func_0x0c596378(puVar2 + 1,param_2);
  *(undefined4 **)(param_1 + 2) = puVar2;
  return;
}


