// FUN_0c151964 @ 0xc151964  (FUN_0c3a2658)

int FUN_0c151964(int *param_1)

{
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  puStack_18 = &UNK_0c20f601;
  uStack_14 = 0;
  if (*param_1 != -1) {
    ppiStack_24 = &piStack_1c;
    ppuStack_20 = &ppiStack_24;
    piStack_1c = param_1;
    func_0x0c15cbc0(param_1,&ppuStack_20,&UNK_0c20f5dd);
  }
  return param_1[1] + -1;
}


