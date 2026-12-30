// FUN_0c3191c6 @ 0xc3191c6  (thumb)

void FUN_0c3191c6(int *param_1)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;
  
  iVar3 = *param_1;
  if ((*(byte *)(iVar3 + 0x2b) & 1) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 5;
  }
  puVar1 = (undefined1 *)FUN_0c31911c(&uStack_14,6,0,4,uVar2);
  puVar1[1] = (char)((ushort)*(undefined2 *)((int)param_1 + 0x76) >> 8);
  *puVar1 = (char)*(undefined2 *)((int)param_1 + 0x76);
  puVar1[3] = (char)((ushort)(short)param_1[0x1d] >> 8);
  puVar1[2] = (char)(short)param_1[0x1d];
  FUN_0c3180b8(iVar3,(short)param_1[0x1d],puVar1 + -3);
  FUN_0c426e28(uStack_14,*(undefined2 *)(iVar3 + 0x26),(short)param_1[0x1d]);
  *(undefined1 *)(param_1 + 0x1e) = 10;
  return;
}


