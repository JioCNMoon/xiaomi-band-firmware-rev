// FUN_0c378ed8 @ 0xc378ed8  (thumb)

void FUN_0c378ed8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam201032b4;
  if (iRam201032b4 == 0) {
    iRam201032b4 = ps_record_2(1,0x185c,param_3,param_4,param_4);
    if (iRam201032b4 == 0) {
      return;
    }
    FUN_0c279a2c(iRam201032b4 + 0x1810);
    iVar1 = FUN_0c3787fc();
    if (iVar1 == 0) {
      return;
    }
  }
  piVar2 = (int *)(iVar1 + 0x1854);
  *piVar2 = *piVar2 - *(int *)(iVar1 + 0x1850);
  if (*piVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x1854) = 0;
  }
  *(int *)(iVar1 + 0x1850) = 0;
  return;
}


