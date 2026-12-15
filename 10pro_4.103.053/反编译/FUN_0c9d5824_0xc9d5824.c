// FUN_0c9d5824 @ 0xc9d5824  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9ddc6a) */
/* WARNING: Removing unreachable block (ram,0x0c9ddc7c) */

int FUN_0c9d5824(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (cRam20127249 == '\0') {
    cRam20127249 = '\x01';
    param_1 = FUN_0c9dd910(0,0,&UNK_0c9d5bad,0xc9d5625,0,param_2,param_3);
    if (param_1 == 0) {
      if (-1 < (char)bRam2ce2452a) {
        iVar2 = (uint)(bRam2ce2452a >> 5) * 4;
        iVar1 = 1 << (bRam2ce2452a & 0x1f);
        *(int *)(iVar2 + -0x1fff1d80) = iVar1;
        *(int *)(iVar2 + -0x1fff1f00) = iVar1;
      }
      if (iRam20127a34 != 0) {
        uRam400000a0 = 0x2000;
      }
      return 0;
    }
  }
  return param_1;
}


