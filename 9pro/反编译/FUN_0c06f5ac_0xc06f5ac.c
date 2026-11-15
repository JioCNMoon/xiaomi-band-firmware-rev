// FUN_0c06f5ac @ 0xc06f5ac  (thumb)

void FUN_0c06f5ac(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar3 = *(uint *)(param_2 + 4) & 0xfffffffc;
  iVar4 = param_2 + uVar3;
  if ((int)(*(uint *)(iVar4 + 4) << 0x1f) < 0) {
    if (uVar3 < param_3 + 0x10) {
      return;
    }
    *(uint *)(param_2 + param_3 + 4) = uVar3 - param_3;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 3 | param_3;
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 2;
    *(undefined4 *)(param_2 + uVar3) = *(undefined4 *)(param_2 + param_3 + 4);
  }
  else {
    uVar5 = *(uint *)(iVar4 + 4) & 0xfffffffc;
    if ((*(uint *)(iVar4 + uVar5 + 4) & 2) != 0) goto LAB_0c06f5dc;
    uVar1 = 0x4b;
    while( true ) {
      param_1 = 0xc06f5dd;
      FUN_0c064b8a(0x2c5e5a21,uVar1);
LAB_0c06f5dc:
      if (*(int *)(iVar4 + 0xc) != 0) break;
      uVar1 = 0x51;
    }
    iVar2 = *(int *)(iVar4 + 8);
    *(int *)(*(int *)(iVar4 + 0xc) + 8) = iVar2;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar4 + 0xc);
    }
    *(uint *)(param_2 + param_3 + 4) = (uVar3 - param_3) + uVar5;
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 3 | param_3;
    *(undefined4 *)(iVar4 + uVar5) = *(undefined4 *)(param_2 + param_3 + 4);
  }
  FUN_0c06f550(param_1);
  return;
}


