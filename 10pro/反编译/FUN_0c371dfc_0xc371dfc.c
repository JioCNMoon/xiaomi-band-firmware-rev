// FUN_0c371dfc @ 0xc371dfc  (thumb)

void FUN_0c371dfc(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  uVar3 = *param_2;
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0c431915) {
    iVar2 = 0x2cb31d9c;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x48))(param_1,uVar3);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb7219c,0x2cb720e4,uVar3);
      return;
    }
  }
  iVar1 = FUN_0c110a98(iVar2,0x407,0x1b6);
  if (-1 < iVar1) {
    if (*(code **)(*param_1 + 0x40) == (code *)&UNK_0c4318f1) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*param_1 + 0x40))(param_1,uVar3);
    }
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb721c0,0x2cb720e4,0);
    }
    else {
      FUN_0c371ab8(param_1,iVar1,param_2,1);
    }
    FUN_0c110524(iVar1,0,0x18,0,0);
    FUN_0c112640(iVar1,param_2[10],uVar3);
    FUN_0c112a7c(iVar1);
    FUN_0c0f9e48(iVar1);
    param_2[8] = 0x18;
    param_2[9] = 0;
    FUN_0c130d20(6,0x2cb721d4,0x2cb720e4,param_2[5],0x18,0,param_2[5]);
    return;
  }
  FUN_0c130d20(3,0x2cb721b0,0x2cb720e4,iVar2);
  return;
}


