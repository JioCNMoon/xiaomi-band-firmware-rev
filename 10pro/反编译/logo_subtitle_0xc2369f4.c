// logo_subtitle @ 0xc2369f4  (FUN_0c3a2658)

void logo_subtitle(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if ((((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
      (param_1 != (int *)0x0)) && (0 < *(int *)(*param_1 + 8))) {
    func_0x0c23f8c4(param_2,param_1,0x2cc08884);
  }
  puVar1 = (undefined4 *)param_1[2];
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  *puVar1 = 0;
  func_0x0c240c70(puVar1 + 1);
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
  }
  return;
}


