// FUN_0c2be33c @ 0xc2be33c  (thumb)

void FUN_0c2be33c(int param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char cStack_e8;
  char cStack_e7;
  char cStack_e6;
  char cStack_e5;
  char cStack_e4;
  char cStack_e3;
  char cStack_e2;
  char cStack_e1;
  char cStack_e0;
  char cStack_df;
  char cStack_de;
  char cStack_dd;
  char cStack_dc;
  char cStack_db;
  char cStack_da;
  char acStack_d9 [201];
  
  pcVar2 = &cStack_e8;
  if (param_1 != 0) {
    FUN_0c2bdefc(*(undefined4 *)(param_1 + 0x148),&cStack_e8,param_2);
    if (cStack_e8 == '#') {
      if (cStack_e7 == ' ') {
        pcVar2 = &cStack_e7;
      }
      else if (cStack_e6 == ' ') {
        pcVar2 = &cStack_e6;
      }
      else if (cStack_e5 == ' ') {
        pcVar2 = &cStack_e5;
      }
      else if (cStack_e4 == ' ') {
        pcVar2 = &cStack_e4;
      }
      else if (cStack_e3 == ' ') {
        pcVar2 = &cStack_e3;
      }
      else if (cStack_e2 == ' ') {
        pcVar2 = &cStack_e2;
      }
      else if (cStack_e1 == ' ') {
        pcVar2 = &cStack_e1;
      }
      else if (cStack_e0 == ' ') {
        pcVar2 = &cStack_e0;
      }
      else if (cStack_df == ' ') {
        pcVar2 = &cStack_df;
      }
      else if (cStack_de == ' ') {
        pcVar2 = &cStack_de;
      }
      else if (cStack_dd == ' ') {
        pcVar2 = &cStack_dd;
      }
      else if (cStack_dc == ' ') {
        pcVar2 = &cStack_dc;
      }
      else if (cStack_db == ' ') {
        pcVar2 = &cStack_db;
      }
      else if (cStack_da == ' ') {
        pcVar2 = &cStack_da;
      }
      else {
        pcVar2 = acStack_d9;
      }
    }
    param_2 = pcVar2;
    if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
      (**(code **)(param_1 + 0x7c))(param_1,pcVar2);
      return;
    }
  }
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b9ac(uVar1,0x2cb4f194,param_2);
  uVar1 = FUN_0c12bc8c(2);
  FUN_0c12b8a4(10,uVar1);
  return;
}


