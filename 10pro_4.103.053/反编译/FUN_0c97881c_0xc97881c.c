// FUN_0c97881c @ 0xc97881c  (thumb)

void FUN_0c97881c(int param_1,int param_2,int param_3,int param_4,byte param_5,char param_6)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uStack_2c;
  
  FUN_0c977954(&uStack_2c,0,2);
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  uVar7 = 0;
  while( true ) {
    while (-1 < (param_2 >> (uVar7 & 0xff)) << 0x1f) {
      uVar7 = uVar7 + 1;
      if (uVar7 == 9) {
        return;
      }
    }
    uVar6 = 0;
    if (uVar7 == 8) break;
    do {
      if (-1 < (param_3 >> (uVar6 & 0xff)) << 0x1f) goto LAB_0c97887c;
      switch(uVar6 & 0xff) {
      case 1:
        uStack_2c = (ushort)param_5 << 5 | 2 | (ushort)(param_4 << 8);
        break;
      case 2:
        uStack_2c = (ushort)param_5 << 5 | 1 | (ushort)(param_4 << 8);
        break;
      case 3:
        uStack_2c = (ushort)param_5 << 5 | 0x4002 | (ushort)(param_4 << 8);
        break;
      case 4:
        uStack_2c = (ushort)param_5 << 5 | 0x4001 | (ushort)(param_4 << 8);
        break;
      case 5:
        uStack_2c = (ushort)param_5 << 5 | 0x8002 | (ushort)(param_4 << 8);
        break;
      case 6:
        bVar3 = 0xc;
        goto LAB_0c978928;
      case 7:
        if (param_6 == '\0') {
          bVar3 = 0;
        }
        else {
          bVar3 = 10;
        }
        goto LAB_0c978928;
      case 8:
        bVar3 = 0xd;
        goto LAB_0c978928;
      default:
        bVar3 = 0xb;
LAB_0c978928:
        uStack_2c = CONCAT11(uStack_2c._1_1_ & 0xc0 | (byte)param_4 & 0x3f,
                             bVar3 | (byte)((param_5 & 7) << 5));
      }
      uVar4 = uVar7;
      if (6 < (uVar7 & 0xff) - 1) {
        uVar4 = 0;
      }
      iVar2 = param_1 + uVar4 * 4;
      iVar5 = *(int *)(iVar2 + 0xab0);
      bVar3 = *(byte *)(iVar5 + 0x20);
      if ((uint)bVar3 < (uint)*(byte *)(iVar5 + 0x21)) {
        *(byte *)(iVar5 + 0x20) = bVar3 + 1;
        *(ushort *)(*(int *)(*(int *)(iVar2 + 0xab0) + 0x18) + (uint)bVar3 * 2) = uStack_2c;
      }
      else {
        FUN_0ca4ef40(3,0,0x2cceeb78,0x2ce0ef84,uVar4 * 0x19 + 0x2ce0efb8,
                     (uint)*(byte *)(iVar5 + 0x21));
      }
      uStack_2c = 0;
LAB_0c97887c:
      uVar6 = uVar6 + 1;
    } while (uVar6 != 9);
    uVar7 = uVar7 + 1;
  }
  do {
    if (-1 < (param_3 >> (uVar6 & 0xff)) << 0x1f) goto LAB_0c9788b2;
    switch(uVar6 & 0xff) {
    case 1:
      uStack_2c = (ushort)param_5 << 5 | 2 | (ushort)(param_4 << 8);
      break;
    case 2:
      uStack_2c = (ushort)param_5 << 5 | 1 | (ushort)(param_4 << 8);
      break;
    case 3:
      uStack_2c = (ushort)param_5 << 5 | 0x4002 | (ushort)(param_4 << 8);
      break;
    case 4:
      uStack_2c = (ushort)param_5 << 5 | 0x4001 | (ushort)(param_4 << 8);
      break;
    case 5:
      uVar1 = (ushort)param_5 << 5 | 0x8002 | (ushort)(param_4 << 8);
      uStack_2c._1_1_ = (byte)(uVar1 >> 8);
      bVar3 = uStack_2c._1_1_;
      goto joined_r0x0c9789f6;
    case 6:
      bVar3 = 0xc;
      goto LAB_0c9789fe;
    case 7:
      if (param_6 == '\0') {
        bVar3 = 0;
      }
      else {
        bVar3 = 10;
      }
      goto LAB_0c9789fe;
    case 8:
      bVar3 = 0xd;
      goto LAB_0c9789fe;
    default:
      bVar3 = 0xb;
LAB_0c9789fe:
      uStack_2c = CONCAT11(uStack_2c._1_1_ & 0xc0 | (byte)param_4 & 0x3f,
                           bVar3 | (byte)((param_5 & 7) << 5));
    }
    uVar1 = uStack_2c;
    bVar3 = uStack_2c._1_1_;
joined_r0x0c9789f6:
    uStack_2c = uVar1;
    if ((bVar3 & 0x3f) == 0xd) {
      uVar7 = 0x10;
    }
    else {
      uVar7 = param_4 + 8U & 0xff;
    }
    iVar2 = param_1 + uVar7 * 4;
    iVar5 = *(int *)(iVar2 + 0xab0);
    bVar3 = *(byte *)(iVar5 + 0x20);
    if ((uint)bVar3 < (uint)*(byte *)(iVar5 + 0x21)) {
      *(byte *)(iVar5 + 0x20) = bVar3 + 1;
      *(ushort *)(*(int *)(*(int *)(iVar2 + 0xab0) + 0x18) + (uint)bVar3 * 2) = uStack_2c;
    }
    else {
      FUN_0ca4ef40(3,0,0x2cceeb78,0x2ce0ef84,uVar7 * 0x19 + 0x2ce0efb8,(uint)*(byte *)(iVar5 + 0x21)
                  );
    }
    uStack_2c = 0;
LAB_0c9788b2:
    uVar6 = uVar6 + 1;
    if (uVar6 == 9) {
      return;
    }
  } while( true );
}


