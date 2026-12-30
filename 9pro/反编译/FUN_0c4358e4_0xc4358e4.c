// FUN_0c4358e4 @ 0xc4358e4  (thumb)

void FUN_0c4358e4(undefined2 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_84;
  undefined1 auStack_80 [104];
  
  func_0x0c4349f0(auStack_80,0x2c76fae0,0x68);
  iVar3 = (int)*(char *)(param_1 + 1);
  if (iVar3 == 0) {
    FUN_0c06b0e8(3,0x2c76e033,0x2c69902c,0x2c76fc03);
  }
  else {
    iVar2 = (&iStack_84)[iVar3];
    iVar1 = FUN_0c1d2528(*param_1);
    if ((iVar1 != 0) && (2 < iVar3)) {
      iVar2 = iVar2 + 1;
    }
    *param_2 = *(char *)((int)param_1 + 3) + iVar2;
  }
  return;
}


