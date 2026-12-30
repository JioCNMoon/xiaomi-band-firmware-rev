// FUN_0c4db8b4 @ 0xc4db8b4  (thumb)

void FUN_0c4db8b4(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_24;
  
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c83f8(param_1,0xff,0);
  uVar1 = (uint)uStack_24 >> 0x10;
  uStack_24 = CONCAT22((ushort)uVar1 & 0xff00,0x3030);
  func_0x0c4c8cb8(param_1,uStack_24,0);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbb954c,0x2cb7aa24,0x2cd2a24c);
  }
  else {
    uVar1 = FUN_0c4df7f8(*(uint *)(param_2 + 2) & 0xff);
    iVar2 = FUN_0c4df7b8(*(uint *)(param_2 + 2) & 0xff);
    iVar4 = *(int *)(param_2 + 6);
    iVar7 = iVar4;
    FUN_0c130d20(6,0x2cbb9570,0x2cb7aa24,0x2cd2a24c,iVar4);
    uVar1 = iVar4 - (uVar1 & 0xff) & 0xffff;
    if (*(int *)(param_2 + 6) != 0) {
      uVar5 = 0;
      do {
        iVar4 = *(int *)(param_2 + 10);
        iVar6 = uVar5 * 0xc;
        if (uVar5 < uVar1) {
          iVar3 = FUN_0c4df838(iVar4 + iVar6);
          if (iVar3 != 0) {
            iVar4 = *(int *)(param_2 + 10);
            goto LAB_0c4db934;
          }
          FUN_0c130d20(3,0x2cbb9490,0x2cb7aa24,0x2cd2a24c,iVar7);
        }
        else {
          iVar3 = iVar2 + (uVar5 - uVar1) * 0x1c;
LAB_0c4db934:
          *(uint *)(iVar4 + iVar6 + 4) = (uint)*(ushort *)(iVar3 + 0x14);
          FUN_0c4da5d0(param_1,iVar3,*(int *)(param_2 + 10) + iVar6);
        }
        uVar5 = uVar5 + 1 & 0xffff;
      } while (uVar5 < *(uint *)(param_2 + 6));
    }
  }
  return;
}


