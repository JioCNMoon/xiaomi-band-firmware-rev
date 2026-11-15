// card_id @ 0xc378264  (FUN_0c3a2658)

void card_id(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  
  if (*param_2 == '\x01') {
    uStack_48 = *(undefined4 *)(param_1 + 0x68);
    uStack_44 = 0;
    func_0x0c4c8980(auStack_3c,0,0x2c);
    func_0x0c36f52c(&uStack_48,auStack_3c);
    iVar2 = iStack_38;
    if (iStack_38 < 0x1e) {
      iVar2 = 0;
    }
    cVar1 = (char)iVar2;
    if (0x1d < iStack_38) {
      cVar1 = '\x01';
    }
    *(char *)(*(int *)(param_1 + 0x44) + 0xb) = cVar1 + (char)(iStack_34 << 1) + '\x01';
    *(short *)(*(undefined4 **)(param_1 + 0x44) + 0x51) =
         (short)*(undefined4 *)(param_1 + 0x50) - (short)**(undefined4 **)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x58) - (float)*(uint *)(*(int *)(param_1 + 0x44) + 4);
    *(ushort *)(*(int *)(param_1 + 0x44) + 0x146) = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    iVar2 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(iVar2 + 0x148) = 0;
    *(undefined1 *)(iVar2 + 0x149) = 0;
    *(ushort *)(*(int *)(param_1 + 0x44) + 0x14a) =
         *(short *)(param_1 + 0x5e) - (ushort)*(byte *)(*(int *)(param_1 + 0x44) + 10);
    FUN_0c366c5c(param_1 + 0x20);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x44);
  func_0x0c130d20(6,0x2cb7317c,0x2cb7304c,*(undefined1 *)((int)puVar3 + 0xb),*puVar3,
                  *(undefined2 *)(puVar3 + 0x51),puVar3[1],*(undefined2 *)((int)puVar3 + 0x146),
                  *(undefined2 *)(puVar3 + 2),*(undefined2 *)(puVar3 + 0x52),
                  *(undefined1 *)((int)puVar3 + 10),*(undefined2 *)((int)puVar3 + 0x14a));
  return;
}


