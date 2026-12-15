// FUN_0c85cb48 @ 0xc85cb48  (thumb)

undefined4 FUN_0c85cb48(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  ushort *puStack_2c;
  
  uVar1 = *(ushort *)(param_3 + 8);
  if ((uVar1 == 0) || (iVar4 = *(int *)(param_3 + 0xc), iVar4 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8208,0x2cdf81ec);
    return 0xffffffff;
  }
  uVar5 = 0xffffffff;
  iStack_3c = 0;
  do {
    iVar4 = iVar4 + iStack_3c * 0x20;
    iVar2 = (**(code **)(param_1 + 0x58))
                      (param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                       *(undefined4 *)(iVar4 + 0xc));
    if (iVar2 == 0) {
      FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf8208,0x2cdf81ec,*(undefined4 *)(iVar4 + 4),
                   *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
    }
    else {
      uStack_34 = 0;
      uStack_30 = 0;
      puStack_2c = (ushort *)0x0;
      uStack_38 = 0;
      switch(*(undefined2 *)(iVar4 + 0x10)) {
      case 8:
        uStack_38 = 4;
        uStack_30 = *(uint *)(iVar4 + 0x18);
        break;
      case 9:
        uStack_38 = 5;
        uStack_30 = *(uint *)(iVar4 + 0x18);
        puStack_2c = *(ushort **)(iVar4 + 0x1c);
        break;
      case 10:
        uStack_38 = 3;
        uStack_30 = *(uint *)(iVar4 + 0x18);
        break;
      case 0xb:
        uStack_38 = 2;
        uStack_30 = *(uint *)(iVar4 + 0x18);
        puStack_2c = *(ushort **)(iVar4 + 0x1c);
        break;
      case 0xc:
        uStack_38 = 1;
        uStack_30 = (uint)*(byte *)(iVar4 + 0x18);
        break;
      case 0xd:
        uStack_38 = 7;
        uStack_30 = *(uint *)(iVar4 + 0x18);
        break;
      case 0xe:
        uStack_38 = 8;
        puStack_2c = *(ushort **)(iVar4 + 0x18) + 1;
        uStack_30 = (uint)**(ushort **)(iVar4 + 0x18);
        break;
      default:
        FUN_0ca4ef40(4,0,0x2ccbeda0,0x2ccbe684,0x2cdf8208,0x2cdf81ec,*(undefined4 *)(iVar4 + 4),
                     *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
        goto joined_r0x0c85cc50;
      }
      iVar3 = (**(code **)(param_1 + 0x8c))
                        (param_1,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                         *(undefined4 *)(iVar4 + 0xc),&uStack_38);
      if (iVar3 == 0) {
        uVar5 = (**(code **)(param_1 + 0x48))(iVar2 + 0x20,&uStack_38);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccbedd0,0x2ccbe684,0x2cdf8208,*(undefined4 *)(iVar4 + 4),
                     *(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
      }
    }
joined_r0x0c85cc50:
    if ((uint)uVar1 == iStack_3c + 1U) {
      return uVar5;
    }
    iStack_3c = iStack_3c + 1;
    iVar4 = *(int *)(param_3 + 0xc);
  } while( true );
}


