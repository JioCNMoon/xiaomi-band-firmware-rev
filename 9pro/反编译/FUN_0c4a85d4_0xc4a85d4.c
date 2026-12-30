// FUN_0c4a85d4 @ 0xc4a85d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4af90a) */
/* WARNING: Removing unreachable block (ram,0x0c4af91a) */

int FUN_0c4a85d4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (cRam200e9d68 == '\0') {
    cRam200e9d68 = '\x01';
    param_1 = FUN_0c4af5c0(0,0,&UNK_0c5288e1,&UNK_0c528405,0,param_2,param_3);
    if (param_1 == 0) {
      if (-1 < (char)bRam2c7aced0) {
        iVar2 = ((uint)(int)(char)bRam2c7aced0 >> 5) * 4;
        iVar1 = 1 << (bRam2c7aced0 & 0x1f);
        *(int *)(iVar2 + -0x1fff1d80) = iVar1;
        *(int *)(iVar2 + -0x1fff1f00) = iVar1;
      }
      if (iRam200eae78 != 0) {
        uRam400000a0 = 0x2000;
      }
      return 0;
    }
  }
  return param_1;
}


