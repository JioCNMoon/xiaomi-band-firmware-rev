// FUN_0c1e95d8 @ 0xc1e95d8  (thumb)

undefined4 FUN_0c1e95d8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  
  uVar4 = *param_2;
  FUN_0ca4ef40(6,0,0x2cbd074c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a918,*(int *)(param_1 + 0x30) + 0x18,uVar4
              );
  iVar6 = *(int *)(param_1 + 0x30);
  uVar1 = FUN_0c347c5c(iVar6);
  FUN_0ca4ef40(4,0,0x2cbd089c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a904,uVar1);
  iVar2 = FUN_0c1d9c60();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcea14,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a904,uVar1,uVar4);
    return 0xffffffff;
  }
  iVar3 = *(int *)(iVar6 + 0xc);
  if (iVar3 == 0) {
    FUN_0ca4ef40(6,0,0x2cbd08c0,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a904,uVar1,uVar4);
    iVar2 = FUN_0c34e738(iVar2,iVar6 + 0xc,0x200ceeec);
    if (iVar2 != 0) goto LAB_0c1e9674;
    iVar3 = *(int *)(iVar6 + 0xc);
  }
  iVar2 = FUN_0c34e874(iVar3,iVar6,*(undefined1 *)(iVar6 + 0x40));
  if (iVar2 == 0) {
    *(undefined1 *)(param_1 + 10) = 0;
    pcVar5 = *(code **)(*(int *)(param_1 + 0x30) + 0x74);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(*(int *)(param_1 + 0x30),1);
    }
    return 0;
  }
LAB_0c1e9674:
  FUN_0ca4ef40(3,0,0x2cbd08e0,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a904);
  return 0xffffffff;
}


