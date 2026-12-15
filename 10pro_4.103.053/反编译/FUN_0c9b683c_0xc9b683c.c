// FUN_0c9b683c @ 0xc9b683c  (thumb)

int FUN_0c9b683c(int *param_1)

{
  int **ppiStack_24;
  undefined4 **ppuStack_20;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0xc9b4495;
  uStack_14 = 0;
  if (*param_1 != -1) {
    ppiStack_24 = &piStack_1c;
    ppuStack_20 = &ppiStack_24;
    piStack_1c = param_1;
    FUN_0c9c1ddc(param_1,&ppuStack_20,0xc9b446d);
  }
  return param_1[1] + -1;
}


