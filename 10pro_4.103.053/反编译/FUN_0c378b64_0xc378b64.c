// FUN_0c378b64 @ 0xc378b64  (thumb)

int FUN_0c378b64(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c);
    if (iRam201032b4 == 0) {
      return 0;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar2 = FUN_0c3787fc();
    if (iVar2 == 0) {
      return 0;
    }
  }
  piVar1 = *(int **)(iVar2 + (((uint)(param_1 * 0x61c88647) >> 0x18) + 0x100) * 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}


