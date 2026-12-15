// FUN_0caaf5a0 @ 0xcaaf5a0  (thumb)

undefined4 * FUN_0caaf5a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_0c914f04(1,param_1 + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 1;
    puVar1[2] = 0;
    *(short *)(puVar1 + 3) = (short)param_1;
    *(undefined2 *)((int)puVar1 + 0xe) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
    return puVar1;
  }
  iVar2 = FUN_0caaf2b4(0x2cd07464);
  if (iVar2 != 0) {
    FUN_0c1e805c(0x2cd074bc,param_1);
  }
  return (undefined4 *)0x0;
}


