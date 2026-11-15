//  @ 0xc41eea0  (thumb)

void FUN_0c41eea0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_6 != -1) {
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
        piVar3 = (int *)func_0x0c4916d8(0x1c);
        piVar3[4] = (int)(piVar3 + 4);
        piVar3[5] = (int)(piVar3 + 4);
        piVar3[2] = 0;
        piVar3[3] = 0;
        *piVar3 = (int)piVar3;
        piVar3[1] = (int)piVar3;
        *(undefined2 *)(piVar3 + 6) = 0;
        func_0x0c361aec(piVar3,iVar1,iVar2);
        FUN_0c41ec80(piVar3,param_2,param_5,0xffffffff);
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
      func_0x0c35e5e0(3,0x2c711465,0x2c70d4cc,0x346,0xff);
    }
    func_0x0c35e5e0(3,0x2c76a9d5,0x2c711762,0x3d5,iVar1);
  }
  else {
    FUN_0c41ec80(iVar2,param_2,param_5,0xffffffff);
  }
LAB_0c41ef56:
  func_0x0c14c12c(param_2,iVar1);
  return;
}


