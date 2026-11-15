// women_health_write_sections @ 0xc609e20  (FUN_0c3a2658)

int women_health_write_sections(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = 0;
    iVar3 = 0;
  }
  else {
    iVar1 = func_0x0c61d7cc();
    piVar2 = *(int **)(param_1 + 0xc);
    iVar3 = iVar1 + 0x10;
    *piVar2 = iVar1;
    *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
    func_0x0c6165e4(param_1);
  }
  return iVar3;
}


