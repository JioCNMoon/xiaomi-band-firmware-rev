// FUN_0c3e2000 @ 0xc3e2000  (thumb)

/* WARNING: Instruction at (ram,0x0c3e2042) overlaps instruction at (ram,0x0c3e2040)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3e2000(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r5;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_2c [8];
  int iStack_14;
  undefined4 uStack_10;
  
  piVar3 = &iStack_14;
  iStack_14 = param_3;
  uStack_10 = param_4;
  if (param_1 == 0) {
    param_3 = param_3 << 2;
  }
  else {
    piVar3 = (int *)auStack_2c;
    FUN_0c3a0924(param_2);
    param_3 = FUN_0c3a094c();
    unaff_r5 = param_2;
    piVar2 = (int *)auStack_2c;
    if (*(int *)(param_3 + 0x90) != 0) goto LAB_0c3e2020;
  }
  uVar1 = FUN_0c3a09f4(unaff_r5);
  *(undefined4 *)(param_3 + 0x90) = uVar1;
  piVar2 = piVar3;
LAB_0c3e2020:
  *piVar2 = 0x2cc1b290;
  piVar2[1] = _FUN_0c3e2048;
  FUN_0c3e0640(1,0x2cc11cb8,_FUN_0c3e2048,0x16a);
  return;
}


