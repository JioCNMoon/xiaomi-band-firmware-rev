// MiSansTc @ 0xc14c2e8  (thumb)

int MiSansTc(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = (int)param_1 + *(int *)(*param_1 + -0xc);
  *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc)) = 0x2ccca3c8;
  puVar1 = (undefined4 *)(iVar2 + 4);
  *puVar1 = 0x2ccca36c;
  FUN_0c14bcdc(puVar1);
  return iVar2;
}


