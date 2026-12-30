// FUN_0c1bce80 @ 0xc1bce80  (thumb)

int FUN_0c1bce80(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))();
  if (iVar1 == 0) {
LAB_0c1bce90:
    iVar1 = -1;
  }
  else {
    if (param_1[2] == 0) {
      iVar1 = param_1[5];
      uVar2 = (**(code **)(*param_1 + 0x24))(param_1);
      iVar1 = FUN_0c068350(param_1 + 6,0x7f,0x2c67ca96,iVar1 + 0x20,uVar2);
      if (iVar1 < 1) goto LAB_0c1bce90;
      iVar1 = FUN_0c064ea8(param_1 + 6,0x2c67ca9f);
      param_1[2] = iVar1;
    }
    iVar1 = -(uint)(param_1[2] == 0);
  }
  return iVar1;
}


