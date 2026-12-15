// FUN_0c56db40 @ 0xc56db40  (thumb)

void FUN_0c56db40(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined8 uStack_50;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    uStack_50 = FUN_0ca9dd58(*(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),1000000
                             ,0);
    func_0x0c596e18(auStack_44,0,0x2c);
    FUN_0c561948(&uStack_50,auStack_44);
    iVar2 = iStack_40;
    if (iStack_40 < 0x1e) {
      iVar2 = 0;
    }
    cVar1 = (char)iVar2;
    if (0x1d < iStack_40) {
      cVar1 = '\x01';
    }
    *(char *)(*(int *)(param_1 + 0x44) + 0x13) = cVar1 + (char)(iStack_3c << 1) + '\x01';
    *(short *)(*(undefined4 **)(param_1 + 0x44) + 0x77) =
         (short)*(undefined4 *)(param_1 + 0x50) - (short)**(undefined4 **)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x58) - (float)*(uint *)(*(int *)(param_1 + 0x44) + 4);
    *(ushort *)(*(int *)(param_1 + 0x44) + 0x1de) = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    iVar2 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar2 + 0x1e0) = 0;
    *(undefined1 *)(iVar2 + 0x1e1) = 0;
    *(ushort *)(*(int *)(param_1 + 0x44) + 0x1e2) =
         *(short *)(param_1 + 0x5e) - (ushort)*(byte *)(*(int *)(param_1 + 0x44) + 0x12);
    *(short *)(*(int *)(param_1 + 0x44) + 0x1e4) =
         *(short *)(param_1 + 0x60) - (short)*(undefined4 *)(*(int *)(param_1 + 0x44) + 8);
    *(ushort *)(*(int *)(param_1 + 0x44) + 0x1e6) =
         (ushort)(0.0 < *(float *)(param_1 + 0x54)) * (short)(int)*(float *)(param_1 + 0x54) -
         (short)*(undefined4 *)(*(int *)(param_1 + 0x44) + 0xc);
    FUN_0c556500(param_1 + 0x20);
    puVar3 = *(undefined4 **)(param_1 + 0x44);
    FUN_0ca4ef40(6,0,0x2cc31d20,0x2cc31c4c,*(undefined1 *)((int)puVar3 + 0x13),*puVar3,
                 *(undefined2 *)(puVar3 + 0x77),puVar3[1],*(undefined2 *)((int)puVar3 + 0x1de),
                 *(undefined2 *)(puVar3 + 4),*(undefined2 *)(puVar3 + 0x78),
                 *(undefined1 *)((int)puVar3 + 0x12),*(undefined2 *)((int)puVar3 + 0x1e2));
    return;
  }
  uStack_4 = 0x2cc31c4c;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cc31d00,apuStack_24);
  }
  return;
}


