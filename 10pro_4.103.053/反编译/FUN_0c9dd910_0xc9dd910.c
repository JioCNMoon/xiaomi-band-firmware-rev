// FUN_0c9dd910 @ 0xc9dd910  (thumb)

undefined4 FUN_0c9dd910(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 < 2) {
    if (param_2 < 2) {
      if (*(char *)(param_1 + 0x20127a03) == '\0') {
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
        cVar1 = *(char *)(param_1 + 0x2ce2452a);
        uVar4 = param_4;
        iVar3 = func_0x0cbbb140();
        iVar6 = (int)cVar1;
        if (iVar3 == 1) {
          *(undefined **)(iRame000ed08 + (iVar6 + 0x10) * 4) = &UNK_0c9dddc9;
          DataSynchronizationBarrier(0xf);
        }
        else {
          FUN_0c9cba24(iVar6,&UNK_0c9cba09,&UNK_0c9dddc9,iVar6,uVar4);
        }
        uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2ce2452a) + 0x10);
        uVar5 = uVar7 - 0x10;
        if ((int)(uVar5 * 0x1000000) < 0) {
          *(undefined1 *)((uVar7 & 0xf) + 0xe000ed14) = 0xa0;
        }
        else {
          *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
        }
        cVar1 = *(char *)(param_1 + 0x2ce24528);
        iVar3 = func_0x0cbbb140();
        iVar6 = (int)cVar1;
        if (iVar3 == 1) {
          *(undefined4 *)(iRame000ed08 + (iVar6 + 0x10) * 4) = 0xc9dd81d;
          DataSynchronizationBarrier(0xf);
        }
        else {
          FUN_0c9cba24(iVar6,&UNK_0c9cba09,0xc9dd81d,iVar6,uVar4);
        }
        bVar2 = *(byte *)(param_1 + 0x2ce24528);
        if ((char)bVar2 < '\0') {
          *(undefined1 *)(((byte)(bVar2 + 0x10) & 0xf) + 0xe000ed14) = 0xa0;
        }
        else {
          *(undefined1 *)(bVar2 + 0xe000e400) = 0xa0;
        }
        if (param_1 == 0) {
          uRam400000a0 = 0x8000;
          uRam400000a4 = 5;
        }
        else {
          uRam400000a0 = 0x10000;
          uRam400000a4 = 10;
        }
        **(int **)(param_1 * 4 + 0x2ce24520) = param_1 * 4 + 0x200ce034;
        *(undefined4 *)(param_1 * 4 + 0x200ce034) = 0;
        *(undefined4 *)(param_1 * 4 + 0x20127a48) = 0;
        *(undefined4 *)(param_1 * 0x10 + 0x20127a34) = 0;
        iVar3 = param_1 * 0x3c;
        *(undefined1 *)(iVar3 + 0x200cdfcc) = 0;
        *(undefined1 *)(iVar3 + 0x200cdfe0) = 0;
        *(undefined1 *)(iVar3 + 0x200cdff4) = 0;
        if (-1 < (char)bVar2) {
          iVar3 = (uint)(bVar2 >> 5) * 4;
          iVar6 = 1 << (bVar2 & 0x1f);
          *(int *)(iVar3 + -0x1fff1d80) = iVar6;
          *(int *)(iVar3 + -0x1fff1f00) = iVar6;
        }
        if (cRam20127a03 == '\0' && cRam20127a04 == '\0') {
          func_0x0cbbb4f0(0,0xc9dd7dd);
        }
        uVar4 = 0;
        *(byte *)(param_1 + 0x20127a03) =
             *(byte *)(param_1 + 0x20127a03) | (byte)(1 << (param_2 & 0xff));
        iVar3 = param_2 + param_1 * 2;
        *(undefined4 *)(iVar3 * 4 + 0x20127a18) = param_3;
        *(undefined4 *)(iVar3 * 4 + 0x20127a08) = param_4;
      }
      else {
        uVar4 = 3;
      }
    }
    else {
      uVar4 = 2;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


