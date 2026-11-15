//  @ 0xc41eeb0  (thumb)

void FUN_0c41eeb0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    return;
  }
  iVar1 = func_0x0c35c2f8(param_2);
  iVar2 = func_0x0c35d64a(param_1,iVar1);
  if (iVar2 == 0) {
    iVar2 = func_0x0c434888(iVar1);
    if (iVar1 == 0) {
      func_0x0c35e5e0(3,0x2c711738,0x2c70d4cc,0x341);
    }
    else {
      if (iVar2 - 1U < 0xfe) {
        *(int *)(unaff_r7 + 4) = iVar2;
        piVar3 = (int *)func_0x0c4916d8(0x1c);
        piVar3[4] = (int)(piVar3 + 4);
        piVar3[5] = (int)(piVar3 + 4);
        piVar3[2] = 0;
        piVar3[3] = 0;
        *piVar3 = (int)piVar3;
        piVar3[1] = (int)piVar3;
        uVar4 = *(undefined4 *)(unaff_r7 + 4);
        *(undefined2 *)(piVar3 + 6) = 0;
        func_0x0c361aec(piVar3,iVar1,uVar4);
        FUN_0c41ec80(piVar3,param_2);
        iVar2 = param_1[1];
        *(int **)(iVar2 + 4) = piVar3;
        *piVar3 = iVar2;
        piVar3[1] = (int)(param_1 + 1);
        iVar2 = *param_1;
        param_1[1] = (int)piVar3;
        *(short *)(piVar3 + 6) = (short)iVar2;
        *param_1 = iVar2 + 1;
        goto LAB_0c41ef56;
      }
      func_0x0c35e5e0(3,0x2c711465,0x2c70d4cc,0x346);
    }
    func_0x0c35e5e0(3,0x2c76a9d5,0x2c711762,0x3d5);
  }
  else {
    FUN_0c41ec80(iVar2,param_2);
  }
LAB_0c41ef56:
  func_0x0c14c12c(param_2,iVar1);
  return;
}


