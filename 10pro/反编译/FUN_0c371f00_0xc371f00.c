// FUN_0c371f00 @ 0xc371f00  (thumb)

void FUN_0c371f00(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb721f0,0x2cb720e4);
    return;
  }
  uVar3 = *param_2;
  FUN_0c130d20(6,0x2cb72204,0x2cb720e4,uVar3);
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c431915) {
    iVar4 = 0x2cb31d9c;
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0x48))(param_1,uVar3);
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cb72214,0x2cb720e4,uVar3);
      return;
    }
  }
  uVar6 = FUN_0c110a98(iVar4,0x407,0x1b6);
  iVar1 = (int)uVar6;
  if (-1 < iVar1) {
    iVar4 = param_2[8];
    uVar7 = FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0,2);
    if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c4318f1) {
      uVar8 = uVar7 & 0xffffffff00000000;
      iVar2 = iVar4;
    }
    else {
      uVar8 = (**(code **)(*param_1 + 0x40))(param_1,uVar3);
      iVar2 = iVar4 + (int)uVar8;
    }
    iVar5 = (int)uVar8;
    if ((int)uVar7 < iVar2) {
      FUN_0c130d20(3,0x2cb7224c,0x2cb720e4,iVar4,(int)uVar7,iVar5,uVar3);
    }
    else {
      FUN_0c110524(iVar1,(int)(uVar8 >> 0x20),iVar4,iVar4 >> 0x1f,0);
      iVar4 = FUN_0c112640(iVar1,param_2[10],iVar5);
      if (iVar5 == iVar4) {
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2cb721c0,0x2cb720e4,0);
        }
        else {
          FUN_0c371ab8(param_1,iVar1,param_2,0);
        }
      }
      else {
        FUN_0c130d20(3,0x2cb7223c,0x2cb720e4,iVar4);
      }
      FUN_0c112a7c(iVar1);
    }
    FUN_0c0f9e48(iVar1);
    return;
  }
  FUN_0c130d20(3,0x2cb72228,0x2cb720e4,iVar4,iVar1);
  return;
}


