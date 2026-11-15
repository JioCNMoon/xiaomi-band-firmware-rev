// FUN_0c140944 @ 0xc140944  (FUN_0c3a2658)

undefined4 FUN_0c140944(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c141b40();
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (puVar2 = *(undefined4 **)(param_2 + 0x14), puVar2 != (undefined4 *)0x0)) {
    if ((puVar2[1] != 0) && (puVar2[2] != 0)) {
      func_0x0c1392cc(*(undefined4 *)(iVar1 + 0x90),puVar2[2],iVar1 + 8,iVar1 + 0xc);
      *(undefined4 *)(puVar2[1] + 0x14) = 0;
      *puVar2 = 0;
      func_0x0c141b50();
      return 0;
    }
    func_0x0c124180(0x2cb2b354,0x1a5,0);
  }
  func_0x0c141b50();
  return 0xffffffea;
}


