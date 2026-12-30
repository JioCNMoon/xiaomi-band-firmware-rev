// FUN_0c741c7c @ 0xc741c7c  (thumb)

void FUN_0c741c7c(int param_1,int *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  ushort *puVar4;
  
  if (*(short *)(param_1 + 0xe) == 0) {
    return;
  }
  do {
    puVar2 = (undefined4 *)FUN_0c72acd0(param_1);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar4 = (ushort *)*puVar2;
    uVar3 = (uint)puVar4[1];
    uVar1 = *puVar4;
    *(char *)((int)puVar4 + uVar3) = (char)(uVar1 - uVar3);
    *(char *)((int)puVar4 + uVar3 + 1) = (char)(uVar1 - uVar3 >> 8);
    *(char *)((int)puVar4 + uVar3 + 3) = (char)((ushort)*(undefined2 *)((int)param_2 + 0x76) >> 8);
    *(char *)((int)puVar4 + uVar3 + 2) = (char)*(undefined2 *)((int)param_2 + 0x76);
    puVar4[1] = puVar4[1] - 4;
    *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(puVar2 + 1);
    FUN_0c73e4d0(puVar4,CONCAT22((short)param_2[0x1d],*(undefined2 *)(*param_2 + 0x26)),0);
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
    status_init(puVar2 + -2);
  } while (*(short *)(param_1 + 0xe) != 0);
  return;
}


