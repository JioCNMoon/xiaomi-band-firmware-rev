// FUN_0c317e6e @ 0xc317e6e  (thumb)

void FUN_0c317e6e(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  uint uVar4;
  
  while ((*(short *)(param_1 + 0xe) != 0 &&
         (puVar2 = (undefined4 *)FUN_0c30e8ce(param_1), puVar2 != (undefined4 *)0x0))) {
    puVar3 = (ushort *)*puVar2;
    uVar4 = (uint)puVar3[1];
    uVar1 = *puVar3;
    *(char *)((int)puVar3 + uVar4 + 1) = (char)(uVar1 - uVar4 >> 8);
    *(char *)((int)puVar3 + uVar4) = (char)(uVar1 - uVar4);
    *(char *)((int)puVar3 + uVar4 + 3) = (char)((ushort)*(undefined2 *)((int)param_2 + 0x76) >> 8);
    *(char *)((int)puVar3 + uVar4 + 2) = (char)*(undefined2 *)((int)param_2 + 0x76);
    puVar3[1] = puVar3[1] - 4;
    *(undefined1 *)(puVar3 + 5) = *(undefined1 *)(puVar2 + 1);
    FUN_0c426e28(puVar3,*(undefined2 *)(*param_2 + 0x26),(short)param_2[0x1d],*param_2,param_4);
    *(short *)(param_1 + 0xe) = *(short *)(param_1 + 0xe) + -1;
    FUN_0c070790(puVar2 + -2);
  }
  return;
}


