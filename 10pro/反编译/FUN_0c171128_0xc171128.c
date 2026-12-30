// FUN_0c171128 @ 0xc171128  (thumb)

undefined4 FUN_0c171128(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
      if (*(char *)(param_1 + 0x200fea77) == '\0') {
        if (-1 < *(char *)(param_1 + 0x2ccdacd2)) {
          *(int *)(((*(byte *)(param_1 + 0x2ccdacd2) >> 5) + 0x20) * 4 + -0x1fff1f00) =
               1 << (*(byte *)(param_1 + 0x2ccdacd2) & 0x1f);
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
        if (-1 < *(char *)(param_1 + 0x2ccdacd0)) {
          *(int *)(((*(byte *)(param_1 + 0x2ccdacd0) >> 5) + 0x20) * 4 + -0x1fff1f00) =
               1 << (*(byte *)(param_1 + 0x2ccdacd0) & 0x1f);
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
        cVar1 = *(char *)(param_1 + 0x2ccdacd2);
        uVar4 = param_4;
        iVar3 = func_0x0c4c8080();
        iVar6 = (int)cVar1;
        if (iVar3 == 1) {
          *(undefined **)(iRame000ed08 + (iVar6 + 0x10) * 4) = &UNK_0c2315e5;
          DataSynchronizationBarrier(0xf);
        }
        else {
          u0F(iVar6,&UNK_0c220325,&UNK_0c2315e5,iVar6,uVar4);
        }
        uVar7 = (uint)(byte)(*(char *)(param_1 + 0x2ccdacd2) + 0x10);
        uVar5 = uVar7 - 0x10;
        if ((int)(uVar5 * 0x1000000) < 0) {
          *(undefined1 *)((uVar7 & 0xf) + 0xe000ed14) = 0xa0;
        }
        else {
          *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
        }
        cVar1 = *(char *)(param_1 + 0x2ccdacd0);
        iVar3 = func_0x0c4c8080();
        iVar6 = (int)cVar1;
        if (iVar3 == 1) {
          *(undefined **)(iRame000ed08 + (iVar6 + 0x10) * 4) = &UNK_0c231035;
          DataSynchronizationBarrier(0xf);
        }
        else {
          u0F(iVar6,&UNK_0c220325,&UNK_0c231035,iVar6,uVar4);
        }
        bVar2 = *(byte *)(param_1 + 0x2ccdacd0);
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
        **(int **)(param_1 * 4 + 0x2ccdacc8) = param_1 * 4 + 0x200c7914;
        *(undefined4 *)(param_1 * 4 + 0x200c7914) = 0;
        *(undefined4 *)(param_1 * 4 + 0x200feabc) = 0;
        *(undefined4 *)(param_1 * 0x10 + 0x200feaa8) = 0;
        iVar3 = param_1 * 0x3c;
        *(undefined1 *)(iVar3 + 0x200c78ac) = 0;
        *(undefined1 *)(iVar3 + 0x200c78c0) = 0;
        *(undefined1 *)(iVar3 + 0x200c78d4) = 0;
        if (-1 < (char)bVar2) {
          iVar3 = (uint)(bVar2 >> 5) * 4;
          iVar6 = 1 << (bVar2 & 0x1f);
          *(int *)(iVar3 + -0x1fff1d80) = iVar6;
          *(int *)(iVar3 + -0x1fff1f00) = iVar6;
        }
        if (cRam200fea77 == '\0' && cRam200fea78 == '\0') {
          func_0x0c4c8d98(0,&UNK_0c230ff5);
        }
        uVar4 = 0;
        *(byte *)(param_1 + 0x200fea77) =
             *(byte *)(param_1 + 0x200fea77) | (byte)(1 << (param_2 & 0xff));
        iVar3 = param_2 + param_1 * 2;
        *(undefined4 *)(iVar3 * 4 + 0x200fea8c) = param_3;
        *(undefined4 *)(iVar3 * 4 + 0x200fea7c) = param_4;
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


