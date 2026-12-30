// FUN_0c561090 @ 0xc561090  (thumb)

void FUN_0c561090(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1;
  if (iVar2 != 0) {
    if (param_2 == 0) {
      iVar5 = 0x7e8;
      iVar4 = 0x2c;
      iVar3 = -1;
    }
    else {
      iVar5 = 0x790;
      iVar4 = -0x2c;
      iVar3 = 1;
    }
    func_0x0c4c94e8(iVar2,aiStack_20);
    iVar1 = aiStack_20[0] + -0x7bc;
    if (iVar1 != 0) {
      if (iVar3 * iVar1 < 1) {
        iVar4 = (iVar1 / 0x2c) * 0x2c + iVar4;
        if (iVar4 < -0x7bc) {
          iVar4 = -0x7bc;
        }
        if (0x7bb < iVar4) {
          iVar4 = 0x7bc;
        }
        iVar5 = iVar4 + 0x7bc;
      }
      else {
        iVar5 = ((iVar1 - iVar3) / 0x2c) * 0x2c + 0x7bc;
      }
    }
    iVar4 = func_0x0c4c8630(iVar2);
    FUN_0c130d20(6,0x2cbd7748,0x2cbd7488,0x2cd36f50,aiStack_20[0],iVar5,iVar4,iVar3);
    func_0x0c4c9220(iVar2,iVar4 - iVar5,0,1);
  }
  return;
}


