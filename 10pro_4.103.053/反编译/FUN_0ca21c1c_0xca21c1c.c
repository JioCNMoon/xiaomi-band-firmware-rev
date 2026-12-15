// FUN_0ca21c1c @ 0xca21c1c  (thumb)

int FUN_0ca21c1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 == 0) {
    FUN_0ca3dfe4(0x2ccf9c48,0x81e,0,param_4,param_4);
  }
  else {
    uVar1 = *(uint *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x14);
    if ((((-1 < iVar3) && (iVar3 < (int)(uint)(uVar1 < *(uint *)(iVar5 + 0x5c)))) &&
        (uVar4 = *(uint *)(param_2 + 8), uVar4 != 0)) &&
       ((int)(uint)(*(uint *)(iVar5 + 0x5c) < uVar4 + uVar1) <=
        (int)-(iVar3 + (uint)CARRY4(uVar4,uVar1)))) {
      iVar3 = FUN_0ca67154();
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        iVar3 = FUN_0ca67154();
        iVar3 = *(int *)(iVar3 + 8) + 0x8c;
      }
      iVar2 = *(int *)(iVar5 + 0x60) + *(int *)(param_2 + 0x10);
      *(int *)(param_2 + 4) = iVar2;
      iVar2 = FUN_0ca54ea0(iVar3,iVar2,*(undefined4 *)(param_2 + 8));
      if (iVar2 == 0) {
        *(undefined **)(param_2 + 0x24) = &UNK_0ca21ff9;
        *(undefined **)(param_2 + 0x28) = &UNK_0ca2354d;
        *(int *)(param_2 + 0x20) = iVar5;
        iVar3 = FUN_0ca54e2c(iVar3,param_2);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      else {
        iVar3 = 0;
      }
      FUN_0ca42594(iVar5);
      *(char *)(iVar5 + 0x19) = *(char *)(iVar5 + 0x19) + '\x01';
      FUN_0ca61a5c(1,iVar5 + 0x28);
      FUN_0ca42720(iVar5);
      return iVar3;
    }
  }
  return -0x16;
}


