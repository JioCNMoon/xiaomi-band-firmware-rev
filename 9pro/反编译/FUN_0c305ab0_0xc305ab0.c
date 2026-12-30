// FUN_0c305ab0 @ 0xc305ab0  (thumb)

void FUN_0c305ab0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = param_1, param_3 != 0)) goto LAB_0c305ad0;
  uVar2 = 0x19c;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c6f0e04,uVar2,0);
LAB_0c305ad0:
    uStack_28 = *(undefined4 *)(iVar1 + 8);
    uStack_24 = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0x14) != 0) break;
    uVar2 = 0x1a2;
  }
  iVar4 = *(int *)(iVar1 + 0x14) + 8;
  uVar2 = FUN_0c305628(iVar4,0x50,0x2c6f18a8);
  iVar1 = FUN_0c2fef38(iVar4,uVar2,param_2,param_3,&uStack_28);
  uVar2 = FUN_0c305628(iVar4,0x50,0x2c6f18bc);
  iVar4 = FUN_0c2fef38(iVar4,uVar2,param_2 + iVar1,param_3 - iVar1,&uStack_28);
  uVar3 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar3 + iVar4 + iVar1;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar3,iVar4 + iVar1);
  return;
}


