// FUN_0c9ad9be @ 0xc9ad9be  (thumb)

void FUN_0c9ad9be(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 in_d7;
  
  iVar2 = *param_3;
  iVar3 = *(int *)(param_1 + -8);
  *(int *)param_3[-1] = iVar3;
  iVar1 = param_3[-1];
  *(int *)(iVar3 + 4) = iVar1;
  *(undefined8 *)(param_1 + -8) = in_d7;
  FUN_0c21b874(param_1,&UNK_0ca6d859,iVar1,param_4,param_4);
  if (((*(int *)(iVar2 + 0x14) != 0) &&
      (iVar1 = *(int *)(iVar2 + 0x14) + -1, *(int *)(iVar2 + 0x14) = iVar1, iVar1 < 1)) &&
     (*(int *)(iVar2 + 0x20) != 0)) {
    iVar1 = FUN_0c9b2f3c();
    if ((iVar1 == 2) && (*(char *)(iVar2 + 0xf) != '\0')) {
      FUN_0c9b39e0(0x2ccac934);
    }
    FUN_0c9b2bfc(*(undefined4 *)(iVar2 + 0x20));
  }
  return;
}


