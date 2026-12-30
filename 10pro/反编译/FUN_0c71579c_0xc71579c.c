// FUN_0c71579c @ 0xc71579c  (thumb)

void FUN_0c71579c(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  undefined1 uStack_118;
  undefined1 auStack_117 [2];
  undefined4 uStack_115;
  undefined1 auStack_111 [2];
  undefined1 auStack_10f [2];
  undefined1 uStack_10d;
  undefined1 auStack_10c [2];
  undefined1 auStack_10a [2];
  undefined1 uStack_108;
  undefined1 auStack_107 [2];
  undefined1 auStack_105 [241];
  byte *pbVar3;
  
  func_0x0c4c8980(&uStack_118,0,0x100);
  uStack_118 = 1;
  uStack_120 = 3;
  func_0x0c4c8db0(auStack_117,&uStack_120,2);
  uStack_115 = 0x2070203;
  uStack_11e = 0x8000;
  uStack_120 = 2;
  func_0x0c4c8db0(auStack_111,&uStack_120,2);
  func_0x0c4c8db0(auStack_10f,&uStack_11e,2);
  uStack_120 = 2;
  uStack_10d = 3;
  uStack_11c = 3;
  func_0x0c4c8db0(auStack_10c,&uStack_120,2);
  func_0x0c4c8db0(auStack_10a,&uStack_11c,2);
  uStack_108 = 4;
  uStack_11a = 6000;
  uStack_120 = 2;
  func_0x0c4c8db0(auStack_107,&uStack_120,2);
  func_0x0c4c8db0(auStack_105,&uStack_11a,2);
  piVar1 = (int *)FUN_0c714ad8(2,0x16);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1[4] + 8) = 2;
    func_0x0c4c8db0(piVar1[4] + 9,&uStack_118,0x15);
    uVar4 = 0;
    iVar6 = piVar1[4];
    pbVar3 = (byte *)(iVar6 + 8);
    do {
      pbVar2 = pbVar3 + 1;
      uVar4 = (uint)*(ushort *)(((*pbVar3 ^ uVar4) & 0xff) * 2 + 0x2cd9e2a0) ^ uVar4 >> 8;
      pbVar3 = pbVar2;
    } while (pbVar2 != (byte *)(iVar6 + 0x1e));
    *(short *)(iVar6 + 6) = (short)uVar4;
    if (*param_1 != 0) {
      FUN_0c642828();
    }
    iVar5 = param_1[10];
    iVar6 = *(int *)(iVar5 + 4);
    *piVar1 = iVar5;
    piVar1[1] = iVar6;
    **(int **)(iVar5 + 4) = (int)piVar1;
    *(int **)(iVar5 + 4) = piVar1;
    if (*param_1 != 0) {
      FUN_0c642850();
    }
    FUN_0c714fb4(param_1);
  }
  return;
}


