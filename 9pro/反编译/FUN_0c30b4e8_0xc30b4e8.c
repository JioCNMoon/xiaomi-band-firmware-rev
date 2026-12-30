// FUN_0c30b4e8 @ 0xc30b4e8  (thumb)

int FUN_0c30b4e8(int param_1,int param_2,undefined1 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  int aiStack_68 [8];
  undefined4 uStack_48;
  
  iVar1 = (**(code **)(param_1 + 0x90))();
  if (iVar1 == 0) {
    *param_3 = 9;
    *param_4 = 0;
  }
  else {
    FUN_0c30b2f8(param_1,*(int *)(param_1 + 0xc) * param_2,0,aiStack_68);
    if (aiStack_68[0] == 0) {
      uVar2 = 3;
      uStack_48 = 0;
    }
    else {
      uVar2 = 2;
    }
    *param_4 = uStack_48;
    *param_3 = uVar2;
  }
  return iVar1;
}


