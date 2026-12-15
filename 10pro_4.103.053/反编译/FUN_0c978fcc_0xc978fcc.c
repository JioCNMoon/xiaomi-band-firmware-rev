// FUN_0c978fcc @ 0xc978fcc  (thumb)

undefined4 FUN_0c978fcc(int param_1,uint param_2,undefined2 param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = param_2 - 0x1300 & 0xffff;
  if ((uVar2 < 0x1a50) && (0x177f < param_2 - 0x1580)) {
    if (param_1 == 0) {
      uVar3 = 0x1000001;
    }
    else {
      uVar6 = param_2 & 0xff;
      if (uVar2 < 0x280) {
        uVar5 = (uint)((int)((ulonglong)(param_2 - 0x1300) * 0xcccccccd >> 0x20) << 0x12) >> 0x18;
        uVar6 = uVar6 + uVar5 * 0xb0 & 0xff;
      }
      else {
        uVar5 = 0;
      }
      bVar1 = uVar2 >= 0x280;
      switch(uVar6) {
      case 0:
        *(undefined2 *)(param_1 + 4) = param_3;
        bVar4 = *(byte *)(param_1 + 0xc) | 1;
        *(byte *)(param_1 + 0xc) = bVar4;
        break;
      default:
        FUN_0ca4ef40(3,0,0x2cceeb98,0x2ce0efa0,param_2,uVar6);
        bVar4 = *(byte *)(param_1 + 0xc);
        break;
      case 4:
        *(undefined2 *)(param_1 + 6) = param_3;
        bVar4 = *(byte *)(param_1 + 0xc) | 2;
        *(byte *)(param_1 + 0xc) = bVar4;
        break;
      case 0x10:
        *(undefined2 *)(param_1 + 8) = param_3;
        bVar4 = *(byte *)(param_1 + 0xc) | 4;
        *(byte *)(param_1 + 0xc) = bVar4;
        break;
      case 0x12:
        *(undefined2 *)(param_1 + 10) = param_3;
        bVar4 = *(byte *)(param_1 + 0xc) | 8;
        *(byte *)(param_1 + 0xc) = bVar4;
      }
      if ((bVar4 & 5) == 5) {
        if (bVar1) {
          uVar5 = 0xd;
        }
        FUN_0c97881c(param_1,*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 8),uVar5,0,bVar1
                    );
        *(undefined2 *)(param_1 + 4) = 0;
        bVar4 = *(byte *)(param_1 + 0xc) & 0xfa;
        *(undefined2 *)(param_1 + 8) = 0;
        *(byte *)(param_1 + 0xc) = bVar4;
      }
      if ((bVar4 & 10) == 10) {
        if (bVar1) {
          uVar5 = 0xd;
        }
        FUN_0c97881c(param_1,*(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 10),uVar5,1,
                     bVar1);
        *(undefined2 *)(param_1 + 6) = 0;
        *(undefined2 *)(param_1 + 10) = 0;
        *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0xf5;
      }
      uVar3 = 0x1000000;
    }
  }
  else {
    uVar3 = 0x1000002;
  }
  return uVar3;
}


