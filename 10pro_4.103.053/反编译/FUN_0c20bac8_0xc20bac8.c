// FUN_0c20bac8 @ 0xc20bac8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c20bac8(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 in_d28;
  undefined8 in_d29;
  
  if (param_2 < 4) {
    if (param_1 - 1U < 0x28) {
      if (param_1 == 1) {
        iVar1 = 0x1a;
      }
      else {
        iVar1 = param_1 / 7 + 2;
        iVar1 = (param_1 * (param_1 + 8) + 4) * 0x10 - (iVar1 * (iVar1 * 0x19 + -10) + -0x37);
        if (param_1 < 7) {
          if (iVar1 < 0) {
            iVar1 = iVar1 + 7;
          }
          iVar1 = iVar1 >> 3;
        }
        else {
          iVar2 = iVar1 + -0x24;
          if (iVar2 < 0) {
            iVar2 = iVar1 + -0x1d;
          }
          iVar1 = iVar2 >> 3;
        }
      }
      return iVar1 - (int)*(char *)(param_2 * 0x29 + 0x2cd863c0 + param_1) *
                     (int)*(char *)(param_2 * 0x29 + 0x2cd8631c + param_1);
    }
    FUN_0c20ba68();
  }
  iVar2 = 0x14f;
  iVar3 = 0x2cd86290;
  func_0x0c596c78(3,0x2cbdfac8,0x14f,0x2cd86290,0x2cbda4e4,0x2cbdfc2c);
  iVar1 = func_0x0c595d28();
  *(int *)(iVar1 + 0x3c) = iVar1;
  *(undefined4 *)(iVar3 + 0x30) = 0x93;
  VectorWidenMultipyAccumulate(in_d29,in_d28,1);
  *(int *)(iVar2 + 0x28) = iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


