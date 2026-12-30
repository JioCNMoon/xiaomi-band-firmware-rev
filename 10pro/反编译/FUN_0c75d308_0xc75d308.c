// FUN_0c75d308 @ 0xc75d308  (thumb)

void FUN_0c75d308(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = FUN_0c72abf0(0x2013c12c,param_1);
  if ((iVar2 != 0) && (*(short *)(iVar2 + 6) == 0x1101)) {
    iVar4 = *(int *)(iVar2 + 0x10);
    if ((*(short *)(iVar2 + 4) != 5) || ((param_3 != 0 || (0x1d < *(byte *)(param_5 + 8) - 1)))) {
      if (pcRam2013c200 != (code *)0x0) {
        (*pcRam2013c200)(param_2,*(undefined2 *)(iVar4 + 0x10),0);
      }
      FUN_0c757118(iVar2);
      return;
    }
    *(undefined2 *)(iVar2 + 4) = 1;
    *(ushort *)(iVar4 + 0x10) = *(short *)(iVar4 + 0x10) + (ushort)*(byte *)(param_5 + 8) * 2;
    puVar3 = (undefined4 *)ctrl_data_init(0x10);
    *puVar3 = *param_2;
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_2 + 1);
    uVar1 = *(ushort *)(iVar4 + 0x10);
    puVar3[3] = &UNK_0c81d9e9;
    *(undefined2 *)((int)puVar3 + 10) = 0x3de;
    *(byte *)((int)puVar3 + 6) = (byte)(((uint)uVar1 << 0x1a) >> 0x1b);
    *(undefined1 *)((int)puVar3 + 7) = 0;
    *(undefined1 *)(puVar3 + 2) = 0;
    FUN_0c780b58();
    if (pcRam2013c200 != (code *)0x0) {
      (*pcRam2013c200)(param_2,*(undefined2 *)(iVar4 + 0x10),1);
    }
  }
  return;
}


