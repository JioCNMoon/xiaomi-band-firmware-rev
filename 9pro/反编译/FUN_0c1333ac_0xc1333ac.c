// FUN_0c1333ac @ 0xc1333ac  (thumb)

undefined4 FUN_0c1333ac(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  (*pcRam200a19cc)(*param_1);
  *param_1 = 0;
  if (param_2 != 0) {
    uVar1 = func_0x0c434888(param_2);
    if (8000000 < uVar1) {
      return 0x2b;
    }
    iVar2 = (*pcRam200a1a04)(param_2);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
  }
  return 0;
}


