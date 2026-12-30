// FUN_0c1417c4 @ 0xc1417c4  (thumb)

undefined4 FUN_0c1417c4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c141b40();
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (puVar2 = *(undefined4 **)(param_2 + 0x14), puVar2 != (undefined4 *)0x0)) {
    if ((puVar2[2] != 0) && (puVar2[3] != 0)) {
      FUN_0c1392cc(puVar2[1],puVar2[3],iVar1 + 8,iVar1 + 0xc);
      *(undefined4 *)(puVar2[2] + 0x14) = 0;
      *puVar2 = 0;
      truncated();
      return 0;
    }
    FUN_0c124180(0x2cb2b49c,0x112,0);
  }
  truncated();
  return 0xffffffea;
}


