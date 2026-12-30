// FUN_0c97baf8 @ 0xc97baf8  (thumb)

undefined4 FUN_0c97baf8(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  ushort *puStack_2c;
  
  uVar4 = (uint)*(ushort *)(param_3 + 8);
  if ((uVar4 == 0) || (*(int *)(param_3 + 0xc) == 0)) {
    FUN_0c130d20(3,0x2cca8990,0x2cdb8fc8);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0xffffffff;
    FUN_0c130d20(7,0x2cca8f10,0x2cdb8fc8,uVar4,param_2);
    uStack_3c = 0;
    do {
      iVar3 = *(int *)(param_3 + 0xc) + uStack_3c * 0x20;
      iVar1 = (**(code **)(param_1 + 0x58))
                        (param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                         *(undefined4 *)(iVar3 + 0xc));
      if (iVar1 == 0) {
        FUN_0c130d20(4,0x2cca8eec,0x2cdb8fc8,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                     *(undefined4 *)(iVar3 + 0xc));
      }
      else {
        uStack_34 = 0;
        uStack_30 = 0;
        puStack_2c = (ushort *)0x0;
        uStack_38 = 0;
        switch(*(undefined2 *)(iVar3 + 0x10)) {
        case 8:
          uStack_38 = 4;
          uStack_30 = *(uint *)(iVar3 + 0x18);
          break;
        case 9:
          uStack_38 = 5;
          uStack_30 = *(uint *)(iVar3 + 0x18);
          puStack_2c = *(ushort **)(iVar3 + 0x1c);
          break;
        case 10:
          uStack_38 = 3;
          uStack_30 = *(uint *)(iVar3 + 0x18);
          break;
        case 0xb:
          uStack_38 = 2;
          uStack_30 = *(uint *)(iVar3 + 0x18);
          puStack_2c = *(ushort **)(iVar3 + 0x1c);
          break;
        case 0xc:
          uStack_38 = 1;
          uStack_30 = (uint)*(byte *)(iVar3 + 0x18);
          break;
        case 0xd:
          uStack_38 = 7;
          uStack_30 = *(uint *)(iVar3 + 0x18);
          break;
        case 0xe:
          uStack_38 = 8;
          puStack_2c = *(ushort **)(iVar3 + 0x18) + 1;
          uStack_30 = (uint)**(ushort **)(iVar3 + 0x18);
          break;
        default:
          FUN_0c130d20(4,0x2cca8f2c,0x2cdb8fc8,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8)
                       ,*(undefined4 *)(iVar3 + 0xc));
          goto LAB_0c97bb9c;
        }
        iVar2 = (**(code **)(param_1 + 0x8c))
                          (param_1,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                           *(undefined4 *)(iVar3 + 0xc),&uStack_38);
        if (iVar2 == 0) {
          uVar5 = (**(code **)(param_1 + 0x48))(iVar1 + 0x20,&uStack_38);
        }
        else {
          FUN_0c130d20(3,0x2cca8f54,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8),
                       *(undefined4 *)(iVar3 + 0xc));
        }
      }
LAB_0c97bb9c:
      uStack_3c = uStack_3c + 1;
    } while (uVar4 != uStack_3c);
  }
  return uVar5;
}


