// FUN_0c04817c @ 0xc04817c  (thumb)

int FUN_0c04817c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  int *piVar4;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x10), param_4 != 0)) goto LAB_0c048190;
  uVar2 = 0x88;
  while( true ) {
    while( true ) {
      FUN_0c064b8a(0x2c5da11d,uVar2,0);
LAB_0c048190:
      piVar4 = *(int **)(param_4 + 0x1c);
      if (*piVar4 != 0) break;
      uVar2 = 0x8c;
    }
    iVar1 = ftp_entry_path(piVar4 + 0x11);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((((short)piVar4[0x15] == 0) && (*(code **)(*piVar4 + 8) != (code *)0x0)) &&
       (iVar1 = (**(code **)(*piVar4 + 8))(), iVar1 < 0)) break;
    sVar3 = (short)piVar4[0x15] + 1;
    param_4 = (int)sVar3;
    *(short *)(piVar4 + 0x15) = sVar3;
    if (0 < param_4) break;
    uVar2 = 0x9f;
  }
  FUN_0c069e8c(piVar4 + 0x11);
  return iVar1;
}


