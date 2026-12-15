// FUN_0c2b9f80 @ 0xc2b9f80  (thumb)

undefined4 FUN_0c2b9f80(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  (*pcRam200d3014)(*param_1);
  *param_1 = 0;
  if (param_2 != 0) {
    uVar1 = func_0x0c5975d8(param_2);
    if (8000000 < uVar1) {
      return 0x2b;
    }
    iVar2 = (*pcRam200d300c)(param_2);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


