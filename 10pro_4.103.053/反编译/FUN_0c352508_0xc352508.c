// FUN_0c352508 @ 0xc352508  (thumb)

int FUN_0c352508(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c1cbcb0(3);
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 4);
    iVar2 = FUN_0c54d850(0x2cbfb024,iVar5,0x41);
    uVar3 = FUN_0c54c948(0x2cbfb06c,0xffffffff);
    *(undefined4 *)(iVar5 + 0x44) = uVar3;
    uVar3 = FUN_0c54c948(0x2cbfb09c,0xffffffff);
    *(undefined4 *)(iVar5 + 0x48) = uVar3;
    uVar3 = FUN_0c54c948(0x2cbfb0c8,0xffffffff);
    *(undefined4 *)(iVar5 + 0x4c) = uVar3;
    iVar4 = FUN_0c54c948(0x2cbfb0f0,0xffffffff);
    *(int *)(iVar5 + 0x50) = iVar4;
    if ((((-1 < iVar2) && (*(int *)(iVar5 + 0x44) != -1)) && (*(int *)(iVar5 + 0x48) != -1)) &&
       ((*(int *)(iVar5 + 0x4c) != -1 && (iVar4 != -1)))) {
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cbfb7bc);
    FUN_0c1cbb38(iVar1);
  }
  return 0;
}


