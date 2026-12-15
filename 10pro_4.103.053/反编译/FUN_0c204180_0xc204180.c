// FUN_0c204180 @ 0xc204180  (thumb)

undefined4 FUN_0c204180(int param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = false;
  while( true ) {
    iVar2 = FUN_0ca543d4(param_2,param_3,0x2cc4f8ec);
    if (iVar2 == -1) break;
    if (iVar2 == 0x72) {
      bVar1 = true;
    }
  }
  piVar3 = (int *)FUN_0ca54430();
  iVar2 = FUN_0c206ce8(param_1,param_3[*piVar3]);
  uVar6 = 0xffffffff;
  if (iVar2 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
  }
  else {
    piVar3 = (int *)FUN_0ca54430();
    iVar4 = FUN_0c206ce8(param_1,param_3[*piVar3 + 1]);
    if (iVar4 == 0) {
      (**(code **)(param_1 + 0x18))(param_1,0x2cd80644,*param_3);
    }
    else {
      iVar5 = func_0x0c597140(iVar4,iVar2);
      if (iVar5 == 0) {
        (**(code **)(param_1 + 0x18))(param_1,0x2cd8078c,*param_3);
      }
      else if (bVar1) {
        uVar6 = FUN_0c203568();
      }
      else {
        uVar6 = FUN_0c2033d4(param_1,iVar2,iVar4);
      }
      FUN_0c206d5c(iVar4);
    }
    FUN_0c206d5c(iVar2);
  }
  return uVar6;
}


