// FUN_0c1e9538 @ 0xc1e9538  (thumb)

undefined4 FUN_0c1e9538(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  uVar1 = *param_2;
  iVar2 = param_1[0xc] + 0x18;
  FUN_0ca4ef40(6,0,0x2cbd074c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a918,iVar2,uVar1);
  iVar4 = param_1[0xc];
  if (*(int *)(iVar4 + 0xc) != 0) {
    FUN_0ca4ef40(6,0,0x2cbd087c,0x2cbcb8a4,0x2cbc4b3c,0x2cd7a934,iVar2,uVar1);
    FUN_0c34e804(*(undefined4 *)(iVar4 + 0xc));
  }
  (**(code **)(iVar4 + 0x78))(iVar4);
  FUN_0c278508(param_1[10],0xc1e9521);
  FUN_0c278508(param_1[9],0xc1e9521);
  FUN_0c278508(param_1[8],0xc1e9521);
  FUN_0c278508(param_1[0xb],0xc1e9521);
  piVar3 = (int *)param_1[1];
  *(int **)(*param_1 + 4) = piVar3;
  *piVar3 = *param_1;
  FUN_0ca57f88(param_1);
  return 0;
}


