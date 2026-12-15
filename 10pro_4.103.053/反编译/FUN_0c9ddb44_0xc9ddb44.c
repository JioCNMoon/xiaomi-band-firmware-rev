// FUN_0c9ddb44 @ 0xc9ddb44  (thumb)

undefined4 FUN_0c9ddb44(uint param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 1;
  if (param_1 < 2) {
    uVar4 = (uint)*(byte *)(param_1 + 0x20127a03) & ~(1 << (param_2 & 0xff));
    iVar3 = param_2 + param_1 * 2;
    *(undefined4 *)(iVar3 * 4 + 0x20127a18) = 0;
    *(char *)(param_1 + 0x20127a03) = (char)uVar4;
    *(undefined4 *)(iVar3 * 4 + 0x20127a08) = 0;
    if (uVar4 == 0) {
      if (-1 < *(char *)(param_1 + 0x2ce2452a)) {
        *(int *)(((*(byte *)(param_1 + 0x2ce2452a) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ce2452a) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x2ce24528)) {
        *(int *)(((*(byte *)(param_1 + 0x2ce24528) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ce24528) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      cVar1 = cRam20127a03;
      if (param_1 == 0) {
        uRam400000a4 = 0x8000;
      }
      else {
        uRam400000a4 = 0x10000;
      }
      *(undefined4 *)(param_1 * 4 + 0x200ce034) = 0;
      *(undefined4 *)(param_1 * 4 + 0x20127a48) = 0;
      *(undefined4 *)(param_1 * 0x10 + 0x20127a34) = 0;
      if (cVar1 == '\0' && cRam20127a04 == '\0') {
        func_0x0cbbad98(0,0xc9dd7dd);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


