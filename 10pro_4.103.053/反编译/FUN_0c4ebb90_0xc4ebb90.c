// FUN_0c4ebb90 @ 0xc4ebb90  (thumb)

void FUN_0c4ebb90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  if (-1 < piVar1[0xd] << 0x1c) {
    return;
  }
  piVar1[0xd] = piVar1[0xd] & 0xfffffff7;
  iVar2 = *piVar1;
  if ((char)piVar1[0xe] != '\x05') {
                    /* WARNING: Could not recover jumptable at 0x0c4d5b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar2 + 0x34))();
    return;
  }
  if (*(code **)(iVar2 + 0x38) == (code *)&UNK_0c4c7e0d) {
    (**(code **)(iVar2 + 0x10))();
  }
  else {
    (**(code **)(iVar2 + 0x38))();
  }
  *(undefined1 *)(piVar1 + 0xe) = 6;
  return;
}


