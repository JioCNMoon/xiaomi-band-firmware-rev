// FUN_0cbb5bd0 @ 0xcbb5bd0  (thumb)

void FUN_0cbb5bd0(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  
  if ((*(short *)(param_1 + 0x10) != 0) || (param_3 != 1)) {
    puVar3 = (undefined4 *)FUN_0cbb5f3c(0x18);
    *puVar3 = *(undefined4 *)(param_1 + 0x16);
    *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x1a);
    *(byte *)((int)puVar3 + 6) = *(byte *)(param_2 + 5) >> 1;
    uVar2 = *(ushort *)(param_1 + 0x10);
    bVar1 = *(byte *)(param_2 + 5);
    puVar3[3] = param_4;
    puVar3[2] = (uint)uVar2 + (uint)bVar1 * 0x10000;
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(param_2 + 3);
    *(undefined2 *)((int)puVar3 + 0x12) = *(undefined2 *)(param_2 + 1);
    *(undefined2 *)(puVar3 + 5) = *(undefined2 *)((int)param_2 + 6);
    if ((code *)*param_2 == (code *)0x0) {
      FUN_0cbb5f4c(puVar3,puVar3);
    }
    else {
      (*(code *)*param_2)(param_3);
    }
    if (param_3 == 1) {
      uVar4 = 3;
    }
    else {
      uVar4 = 4;
    }
    *(undefined1 *)((int)param_2 + 0x16) = uVar4;
  }
  return;
}


