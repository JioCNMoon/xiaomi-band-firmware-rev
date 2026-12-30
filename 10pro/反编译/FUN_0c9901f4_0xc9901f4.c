// FUN_0c9901f4 @ 0xc9901f4  (thumb)

void FUN_0c9901f4(undefined4 param_1,int *param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_2;
  if (iVar5 == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = func_0x0ca00c88(iVar5);
  }
  if (param_2[1] != 0) {
    sVar2 = func_0x0ca00c88(iVar5);
    sVar1 = sVar1 + sVar2;
  }
  sVar1 = sVar1 + 0x10;
  iVar5 = func_0x0ca008e0(sVar1);
  if (iVar5 != 0) {
    iVar4 = *param_2;
    iVar3 = param_2[1];
    if (iVar4 == 0) {
      FUN_0c12a8bc(iVar5,sVar1,0x2cb945d4,param_3,iVar3);
    }
    else if (iVar3 == 0) {
      FUN_0c12a8bc(iVar5,sVar1,0x2cb24eb8,iVar4,param_3);
    }
    else {
      FUN_0c12a8bc(iVar5,sVar1,0x2ccaaf68,iVar4,param_3,iVar3);
    }
    func_0x0ca00230(param_1,iVar5);
    func_0x0ca008d0(iVar5);
  }
  return;
}


