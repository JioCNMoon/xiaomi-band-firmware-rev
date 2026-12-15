// FUN_0c9887c8 @ 0xc9887c8  (thumb)

void FUN_0c9887c8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iStack_1c;
  
  iVar4 = param_1 + -8;
  iStack_1c = param_2;
  if ((0 < param_2) && (iVar1 = FUN_0c988554(param_1 + 0xa0,1,&iStack_1c), iVar1 == 2)) {
    iVar1 = *(int *)(param_1 + 0xa0);
    uVar2 = FUN_0c9886f4(iVar1 + 8);
    FUN_0c988c80(iVar4,uVar2);
    FUN_0c98cb94(iVar4,uVar2);
    FUN_0c988778(uVar2);
    FUN_0ca57f88(iVar1);
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (iStack_1c < 0) {
    if (iStack_1c != -0xfff) {
      uVar2 = FUN_0c27aecc();
      FUN_0ca4ef40(3,0,0x2ccf0938,uVar2);
    }
    FUN_0ca4ef40(7,0,0x2ccf095c,iVar4);
    FUN_0c278508(param_1,0);
    puVar3 = *(undefined4 **)(param_1 + -4);
    *(undefined4 **)(*(int *)(param_1 + -8) + 4) = puVar3;
    *puVar3 = *(undefined4 *)(param_1 + -8);
    FUN_0ca57f88(iVar4);
    return;
  }
  return;
}


