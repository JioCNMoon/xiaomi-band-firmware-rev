// FUN_0c9d585c @ 0xc9d585c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9ddbc4) */
/* WARNING: Removing unreachable block (ram,0x0c9ddbd6) */

undefined4 FUN_0c9d585c(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (cRam20127249 == '\0') {
    return param_1;
  }
  cRam20127249 = 0;
  bVar1 = bRam20127a03 & 0xfe;
  bRam20127a03 = bRam20127a03 & 0xfe;
  uRam20127a18 = 0;
  uRam20127a08 = 0;
  uVar2 = uRam400000a4;
  if (bVar1 == 0) {
    if (-1 < (char)bRam2ce2452a) {
      *(int *)(((bRam2ce2452a >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bRam2ce2452a & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < (char)bRam2ce24528) {
      *(int *)(((bRam2ce24528 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bRam2ce24528 & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    uRam400000a4 = 0x8000;
    uRam200ce034 = 0;
    uRam20127a48 = 0;
    uRam20127a34 = 0;
    uVar2 = 0x8000;
    if (bRam20127a03 == 0 && cRam20127a04 == '\0') {
      func_0x0cbbad98(0,&UNK_0c9dd7dd);
      uVar2 = uRam400000a4;
    }
  }
  uRam400000a4 = uVar2;
  return 0;
}


