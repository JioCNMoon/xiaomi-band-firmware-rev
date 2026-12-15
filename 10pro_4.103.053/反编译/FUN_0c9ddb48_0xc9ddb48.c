// FUN_0c9ddb48 @ 0xc9ddb48  (thumb)

undefined4 FUN_0c9ddb48(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  uVar2 = 1;
  if (!in_CY || in_ZR) {
    uVar4 = (uint)*(byte *)(param_4 + 0x20127a03) & ~(1 << (param_2 & 0xff));
    iVar3 = param_2 + param_4 * 2;
    *(undefined4 *)(iVar3 * 4 + 0x20127a18) = 0;
    *(char *)(param_4 + 0x20127a03) = (char)uVar4;
    *(undefined4 *)(iVar3 * 4 + 0x20127a08) = 0;
    if (uVar4 == 0) {
      if (-1 < *(char *)(param_4 + 0x2ce2452a)) {
        *(int *)(((*(byte *)(param_4 + 0x2ce2452a) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_4 + 0x2ce2452a) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_4 + 0x2ce24528)) {
        *(int *)(((*(byte *)(param_4 + 0x2ce24528) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_4 + 0x2ce24528) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      cVar1 = cRam20127a03;
      if (param_4 == 0) {
        uRam400000a4 = 0x8000;
      }
      else {
        uRam400000a4 = 0x10000;
      }
      *(undefined4 *)(param_4 * 4 + 0x200ce034) = 0;
      *(undefined4 *)(param_4 * 4 + 0x20127a48) = 0;
      *(undefined4 *)(param_4 * 0x10 + 0x20127a34) = 0;
      if (cVar1 == '\0' && cRam20127a04 == '\0') {
        func_0x0cbbad98(0,0xc9dd7dd);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


