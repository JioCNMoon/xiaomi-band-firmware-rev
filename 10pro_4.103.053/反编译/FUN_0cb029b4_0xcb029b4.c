// FUN_0cb029b4 @ 0xcb029b4  (thumb)

undefined4 FUN_0cb029b4(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  float fVar6;
  
  iVar2 = iRam201406f8;
  uVar1 = *(ushort *)(iRam201406f8 + 0xdc8);
  uVar5 = (uint)uVar1;
  if (uVar5 < 0x31) {
    uVar3 = 0;
    *(undefined4 *)(iRam201406f8 + (uVar5 + 0x340) * 4) = param_1;
    *(ushort *)(iVar2 + 0xdc8) = uVar1 + 1;
  }
  else {
    puVar4 = (undefined4 *)(iRam201406f8 + (uVar5 + 0x340) * 4);
    uVar3 = func_0x0cbbb490(iRam201406f8 + 0xd00,iRam201406f8 + 0xd04,uVar5 << 2);
    *puVar4 = param_1;
    fVar6 = (float)FUN_0cb024a8(uVar3,uVar5);
    if (fVar6 == 0.04 || fVar6 < 0.04 != NAN(fVar6)) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
    *(undefined2 *)(iRam201406f8 + 0xdc8) = 0;
  }
  return uVar3;
}


