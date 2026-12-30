// FUN_0c115000 @ 0xc115000  (thumb)

int FUN_0c115000(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 0x88);
  if (iVar1 != 0) {
    if (iRam200c8568 << 0x10 < 0) {
      FUN_0c130d20(6,0x2cb27648,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8),
                   param_4);
    }
    uVar4 = *(uint *)(param_1 + 0xf4);
    uVar3 = *(uint *)(param_1 + 0xf8);
    uVar6 = uVar4;
    if (uVar4 <= uVar3) {
      do {
        if (((int)uVar6 < (int)uVar4) || ((int)uVar3 < (int)uVar6)) {
          if (iRam200c8568 << 1 < 0) {
            FUN_0c130d20(6,0x2cb2766c,uVar6,iRam200c8568,param_4);
          }
          FUN_0c114418(0x2cb276a8,0x1e);
          uVar4 = *(uint *)(param_1 + 0xf4);
        }
        iVar1 = *(int *)(param_1 + 0x13c) + (uVar6 - uVar4) * 8;
        if ((*(byte *)(iVar1 + 2) & 0xf0) == 0x70) {
          iVar5 = *(int *)(param_1 + 0xfc);
          if (iRam200c8568 << 0x10 < 0) {
            FUN_0c130d20(6,0x2cb276d8,uVar6,iRam200c8568 << 0x10,param_4);
          }
          iVar5 = uVar6 - iVar5;
          *(int *)(param_1 + 0xe44) = *(int *)(param_1 + 0xe44) + 1;
          iVar2 = (**(code **)(param_1 + 0x88))(param_1,iVar5);
          if (iVar2 == 0) {
            (**(code **)(param_1 + 0x8c))(param_1,iVar5);
            *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x90;
            goto LAB_0c11502c;
          }
          *(byte *)(iVar1 + 2) = *(byte *)(iVar1 + 2) & 0xf | 0x30;
          *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + 1;
          uVar3 = *(uint *)(param_1 + 0xf8);
          *(int *)(param_1 + 0xd70) = *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xc);
          if (uVar3 < uVar6 + 1) break;
        }
        else {
LAB_0c11502c:
          uVar3 = *(uint *)(param_1 + 0xf8);
          if (uVar3 < uVar6 + 1) break;
        }
        uVar4 = *(uint *)(param_1 + 0xf4);
        uVar6 = uVar6 + 1;
      } while( true );
    }
    iVar1 = 1;
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return iVar1;
}


