// FUN_0c6fd36a @ 0xc6fd36a  (thumb)

undefined4 FUN_0c6fd36a(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = param_3;
  puVar4 = param_4;
  uVar1 = FUN_0c6fd1d4();
  *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
  iVar2 = param_1;
  iVar3 = param_5;
  while (iVar3 = iVar3 + -1, 0 < iVar3) {
    iVar2 = iVar2 + 4;
    param_4 = param_4 + 1;
    uVar1 = FUN_0c6fd2b4(iVar2,param_2,param_3,*param_4,puVar4);
    *(undefined4 *)(iVar2 + param_3 * 4) = uVar1;
  }
  iVar2 = (param_5 + -1) * 4;
  if (param_5 < 1) {
    iVar2 = 0;
  }
  return *(undefined4 *)(param_1 + param_3 * 4 + iVar2);
}


