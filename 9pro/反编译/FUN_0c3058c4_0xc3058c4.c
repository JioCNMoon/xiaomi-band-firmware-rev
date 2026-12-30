// FUN_0c3058c4 @ 0xc3058c4  (thumb)

void FUN_0c3058c4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (((param_1 != 0) && (param_2 != 0)) && (iVar1 = param_1, param_3 != 0)) goto LAB_0c3058e2;
  uVar2 = 0xbc;
  while( true ) {
    iVar1 = FUN_0c064b8a(0x2c6f0dea,uVar2,0);
LAB_0c3058e2:
    uStack_28 = *(undefined4 *)(iVar1 + 8);
    uStack_24 = *(undefined4 *)(iVar1 + 0xc);
    if (*(int *)(iVar1 + 0x14) != 0) break;
    uVar2 = 0xc2;
  }
  iVar7 = *(int *)(iVar1 + 0x14) + 8;
  uVar2 = FUN_0c305628(iVar7,0x50,0x2c6f182d,0x2c6f1826,0x2c5e5afb,0x2c6f1849,0x2c6f183f);
  iVar1 = FUN_0c2fef38(iVar7,uVar2,param_2,param_3,&uStack_28);
  iVar4 = (int)sRam20097edc;
  if (iVar4 < 0) {
    iVar3 = -iVar4;
    iVar4 = 0;
  }
  else {
    iVar3 = 0;
  }
  if (sRam200980bc < 0) {
    iVar5 = -(int)sRam200980bc;
  }
  else {
    iVar5 = 0;
  }
  uVar2 = FUN_0c305628(iVar7,0x50,0x2c6f184f,0x800,iVar4,iVar3,iVar5);
  iVar4 = FUN_0c2fef38(iVar7,uVar2,param_2 + iVar1,param_3 - iVar1,&uStack_28);
  uVar6 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar6 + iVar4 + iVar1;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar6,iVar4 + iVar1);
  return;
}


