// FUN_0c442d5c @ 0xc442d5c  (thumb)

int FUN_0c442d5c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(iVar5 + 0xcc);
  iVar4 = *(int *)(iVar5 + 0xd0) + 1;
  if (iVar2 + iVar4 * -2 < 0 != SBORROW4(iVar2,iVar4 * 2)) {
    uVar6 = *(int *)(iVar5 + 200) + 1;
    iVar2 = FUN_0c14ad62(iVar5,4 << (uVar6 & 0xff),iVar2,*(int *)(iVar5 + 200),param_4);
    if (iVar2 != 0) {
      iVar4 = 0;
      while( true ) {
        if (*(int *)(iVar5 + 0xcc) <= iVar4) break;
        iVar1 = *(int *)(*(int *)(iVar5 + 0xd4) + iVar4 * 4);
        while (iVar1 != 0) {
          iVar7 = *(int *)(iVar1 + 0x30);
          uVar3 = *(uint *)(iVar1 + 0x1c) >> (0x20 - uVar6 & 0xff);
          *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + uVar3 * 4);
          *(int *)(iVar2 + uVar3 * 4) = iVar1;
          iVar1 = iVar7;
        }
        iVar4 = iVar4 + 1;
      }
      FUN_0c14ad54(iVar5);
      *(uint *)(iVar5 + 200) = uVar6;
      *(int *)(iVar5 + 0xcc) = 1 << (uVar6 & 0xff);
      *(int *)(iVar5 + 0xd4) = iVar2;
    }
  }
  iVar4 = FUN_0c14da68(param_1,param_3 * 8 + 0x48);
  iVar2 = iVar4;
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 0x10) = 1;
    *(undefined1 *)(iVar4 + 0x14) = 2;
    iVar1 = *(int *)(iVar5 + 0x50);
    *(int *)(iVar1 + 4) = iVar4 + 0x18;
    iVar2 = iVar4 + 0x10;
    *(int *)(iVar4 + 0x18) = iVar1;
    *(int **)(iVar4 + 0x1c) = (int *)(iVar5 + 0x50);
    *(int *)(iVar5 + 0x50) = iVar4 + 0x18;
    if (param_2 != 0) {
      FUN_0c442d48(param_2,0xffffffff);
    }
    *(int *)(iVar4 + 0x44) = param_2;
    func_0x0c4349c0(iVar4,0,0x10);
    *(undefined4 *)(iVar4 + 0x30) = 3;
    *(int *)(iVar4 + 0x34) = param_3;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    *(undefined4 *)(iVar4 + 0x3c) = 0;
    *(int *)(iVar4 + 0x2c) = param_2 * -0x61c8ffff + -0x61c8ffff;
    *(undefined2 *)(iVar4 + 0x28) = 1;
    FUN_0c14b0c0(*(undefined4 *)(param_1 + 0x18),iVar2);
  }
  return iVar2;
}


