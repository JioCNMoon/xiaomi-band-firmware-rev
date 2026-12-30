// FUN_0c6e069c @ 0xc6e069c  (thumb)

undefined4 FUN_0c6e069c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  undefined4 uStack_24;
  
  uVar1 = *(ushort *)(param_2 + 4);
  iVar4 = *(int *)(param_5 + 8);
  iVar2 = FUN_0c6dd07c((uint)uVar1 << 3);
  iVar3 = iVar2 + (uint)uVar1 * 4;
  uStack_24 = 0;
  FUN_0c6e0580(param_4,param_2,iVar2,iVar3,&uStack_24);
  iVar5 = *(int *)(param_1 + 0xd8) + (*(ushort *)(param_1 + 0xdc) + 0x3fffff83) * 4;
  FUN_0c6e0548(iVar5,0x7d,iVar2,iVar3,uStack_24,param_3,iVar4 + 0x14);
  FUN_0c6dccac(param_1 + 0x54,iVar4 + 0x18);
  iVar6 = *(int *)(param_1 + 0xe8) + (*(ushort *)(param_1 + 0xec) + 0x3fffff83) * 4;
  FUN_0c6e0548(iVar6,0x7d,iVar2,iVar3,uStack_24,param_3,iVar4);
  FUN_0c6dccac(param_1 + 0xb8,iVar4 + 4);
  FUN_0c6dd12c(iVar2);
  fVar7 = (float)FUN_0c6e05fc(iVar6,iVar5,0x7d);
  *(char *)(iVar4 + 0x28) = (char)(int)(fVar7 * 100.0);
  return 0;
}


