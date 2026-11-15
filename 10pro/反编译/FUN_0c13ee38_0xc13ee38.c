// FUN_0c13ee38 @ 0xc13ee38  (FUN_0c3a2658)

void FUN_0c13ee38(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  if (((param_1 != 0) && (unaff_r4 = param_2, param_2 != 0)) &&
     (unaff_r5 = *(int *)(param_2 + 0x90), unaff_r5 == param_1)) {
    iVar1 = RL(param_1,0);
    if (iVar1 == 0) {
      if (*(char *)(param_2 + 0x70) != '\0') {
        *(undefined1 *)(param_2 + 0x70) = 0;
        func_0x0c13f16c(unaff_r5,param_2);
        return;
      }
      *(undefined4 *)(unaff_r5 + 0x38) = 0;
      if ((*(byte *)(param_2 + 0x40) & 0xf) == 4) goto LAB_0c13ee76;
    }
    return;
  }
  func_0x0c124180(0x2cb2b288,0x59,0);
LAB_0c13ee76:
  func_0x0c14067c(unaff_r4);
  uVar2 = func_0x0c140520(unaff_r5,unaff_r4,0x10);
  func_0x0c140014(unaff_r5,unaff_r4,uVar2);
  return;
}


