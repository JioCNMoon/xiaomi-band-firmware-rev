// FUN_0c327f68 @ 0xc327f68  (thumb)

int FUN_0c327f68(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_11;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != (int *)0x0)) &&
     (-1 < *(int *)(param_1 + 0xa0) << 0x16)) {
    if (((0xb < *(byte *)((int)param_3 + 2) - 1) || (0x1e < *(byte *)((int)param_3 + 3) - 1)) ||
       ((0x17 < *(byte *)(param_3 + 1) ||
        ((0x3b < *(byte *)((int)param_3 + 5) || (0x3c < *(byte *)((int)param_3 + 6))))))) {
      uVar5 = 0x2cbf7b10;
      if (param_1 != 0) {
        if (cRam2cbf7b10 == '#') {
          if (cRam2cbf7b11 == ' ') {
            uVar5 = 0x2cbf7b11;
          }
          else if (cRam2cbf7b12 == ' ') {
            uVar5 = 0x2cbf7b12;
          }
          else if (cRam2cbf7b13 == ' ') {
            uVar5 = 0x2cbf7b13;
          }
          else if (cRam2cbf7b14 == ' ') {
            uVar5 = 0x2cbf7b14;
          }
          else if (cRam2cbf7b15 == ' ') {
            uVar5 = 0x2cbf7b15;
          }
          else if (cRam2cbf7b16 == ' ') {
            uVar5 = 0x2cbf7b16;
          }
          else if (cRam2cbf7b17 == ' ') {
            uVar5 = 0x2cbf7b17;
          }
          else if (cRam2cbf7b18 == ' ') {
            uVar5 = 0x2cbf7b18;
          }
          else if (cRam2cbf7b19 == ' ') {
            uVar5 = 0x2cbf7b19;
          }
          else if (cRam2cbf7b1a == ' ') {
            uVar5 = 0x2cbf7b1a;
          }
          else if (cRam2cbf7b1b == ' ') {
            uVar5 = 0x2cbf7b1b;
          }
          else if (cRam2cbf7b1c == ' ') {
            uVar5 = 0x2cbf7b1c;
          }
          else if (cRam2cbf7b1d == ' ') {
            uVar5 = 0x2cbf7b1d;
          }
          else if (cRam2cbf7b1e == ' ') {
            uVar5 = 0x2cbf7b1e;
          }
          else {
            uVar5 = 0x2cbf7b1f;
          }
        }
        if (*(code **)(param_1 + 0x7c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c31b83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar4 = (**(code **)(param_1 + 0x7c))(param_1,uVar5);
          return iVar4;
        }
      }
      uVar1 = FUN_0ca47eb0(2);
      FUN_0ca47ba0(uVar1,0x2cbf6854,uVar5);
      iVar2 = FUN_0ca47eb0(2);
      iVar4 = 10;
      FUN_0ca47e70(iVar2);
      uStack_11 = 10;
      iVar3 = FUN_0ca4773c(&uStack_11,1,iVar2);
      if ((iVar3 < 1) ||
         (((int)((uint)*(byte *)(iVar2 + 0x7e) << 0x1d) < 0 &&
          (iVar3 = FUN_0ca47954(iVar2), iVar3 < 0)))) {
        iVar4 = -1;
      }
      FUN_0ca47e80(iVar2);
      return iVar4;
    }
    param_1 = *param_3;
    iVar4 = param_3[1];
    *(int *)(param_2 + 0x8c) = param_1;
    *(int *)(param_2 + 0x90) = iVar4;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  return param_1;
}


