// FUN_0c4dbb80 @ 0xc4dbb80  (thumb)

void FUN_0c4dbb80(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uStack_2c;
  
  *(ushort *)((param_4 >> 0x11) + 8) = (ushort)(param_4 >> 0x11);
  iVar1 = FUN_0c4df7b8(uRam00000012 & 0xff,0x10,param_3,0x806f04f);
  uVar2 = FUN_0c4df7f8(uRam00000012 & 0xff);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbb95e4,0x2cb7aa24,0x2cd2a20c);
    return;
  }
  uVar3 = FUN_0c4ba58c(5);
  iVar7 = (uVar3 & 0xffff) - 0x80;
  FUN_0c130d20(6,0x2cbb9600,0x2cb7aa24,0x2cd2a20c,uVar3 & 0xffff,iVar7);
  if ((uRam00000016 != 0) && (uVar2 != 0)) {
    uVar3 = 0;
    do {
      iVar5 = iVar1 + uVar3 * 0x1c;
      *(uint *)(iRam0000001a + uVar3 * 0xc + 4) = (uint)*(ushort *)(iVar5 + 0x14);
      iVar5 = FUN_0c4da5d0(0x11,iVar5,iRam0000001a + uVar3 * 0xc);
      if ((iVar7 < (int)(uVar3 - 1)) && (iVar5 != 0)) {
        func_0x0c4c8a70(iVar5,0x666666,0);
      }
      uVar3 = uVar3 + 1 & 0xffff;
    } while ((uVar3 < uRam00000016) && (uVar3 < uVar2));
  }
  iVar1 = 0;
  do {
    if (iVar1 == 3) {
      uVar6 = 0x2cbb95b4;
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 * 4 + 0x2cd29df8);
    }
    uVar4 = func_0x0c4c8d58(0x11,0);
    func_0x0c4c7fa0(uVar4,uVar6);
    func_0x0c4c9188(uVar4,1,0x2a,iVar1 * 0x4c + 0x95);
    func_0x0c4c7d08(uVar4,0xff,0);
    func_0x0c4c85c8(uVar4,0xffffff,0);
    if (iVar7 < iVar1) {
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x4c0000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x4c4c);
      func_0x0c4c85c8(uVar4,uStack_2c,0);
    }
    else {
      func_0x0c4c85c8(uVar4,0xffffff,0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  return;
}


