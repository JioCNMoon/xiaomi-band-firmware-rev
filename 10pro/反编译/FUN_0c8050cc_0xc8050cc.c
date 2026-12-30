// FUN_0c8050cc @ 0xc8050cc  (thumb)

void FUN_0c8050cc(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piStack_20;
  int *piStack_1c;
  
  uVar3 = *(undefined4 *)(param_1 + 4);
  piStack_1c = (int *)FUN_0c689664(0x18);
  if (piStack_1c != (int *)0x0) {
    piStack_1c[1] = 0;
    piStack_1c[2] = 0;
    *piStack_1c = 0x2cda78f0;
    piStack_1c[4] = param_2;
    piStack_1c[5] = param_3;
    piStack_1c[3] = 0x2cda698c;
  }
  piStack_20 = piStack_1c + 3;
  FUN_0c7fc2f8(uVar3,&piStack_20,*(undefined4 *)(param_1 + 8));
  piVar1 = piStack_1c;
  if ((piStack_1c != (int *)0x0) && (iVar2 = piStack_1c[1], piStack_1c[1] = iVar2 + -1, iVar2 == 0))
  {
    (**(code **)(*piStack_1c + 8))(piStack_1c);
    FUN_0c15ca60(piVar1);
    return;
  }
  return;
}


