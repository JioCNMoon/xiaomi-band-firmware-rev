// FUN_0c06f550 @ 0xc06f550  (thumb)

void FUN_0c06f550(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *(uint *)(param_2 + 4);
  uVar5 = uVar4 & 0xfffffffc;
  if (0xf < uVar5) goto LAB_0c06f56c;
  uVar2 = 0x36;
  while( true ) {
    FUN_0c064b8a(0x2c5e5a07,uVar2,0,uVar4,param_4);
LAB_0c06f56c:
    uVar4 = uVar4 << 0x1f;
    if (-1 < (int)uVar4) break;
    uVar2 = 0x37;
  }
  iVar1 = FUN_0c06f524(uVar5);
  iVar3 = param_1 + iVar1 * 0x10 + 0x1c;
  for (iVar1 = *(int *)(param_1 + iVar1 * 0x10 + 0x24);
      ((iVar1 != 0 && (*(uint *)(iVar1 + 4) != 0)) && ((*(uint *)(iVar1 + 4) & 0xfffffffc) < uVar5))
      ; iVar1 = *(int *)(iVar1 + 8)) {
    iVar3 = iVar1;
  }
  *(int *)(iVar3 + 8) = param_2;
  *(int *)(param_2 + 8) = iVar1;
  *(int *)(param_2 + 0xc) = iVar3;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0xc) = param_2;
  }
  return;
}


