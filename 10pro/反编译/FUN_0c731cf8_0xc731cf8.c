// FUN_0c731cf8 @ 0xc731cf8  (thumb)

void FUN_0c731cf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (-1 < iRam200e1c0c << 0x1e) {
    return;
  }
  iVar4 = clear_realtime_tw_hidden();
  uVar5 = FUN_0c736a2c(param_2);
  bVar1 = *(byte *)(param_1 + (uVar5 >> 3) + 0xb1);
  iVar6 = func_0x0c4c85b0(iVar4);
  FUN_0c12a83c(iVar6 + iVar4,0x2cc2c98c,uVar5 >> 3,uVar5 & 7,param_4);
  if (((uint)bVar1 & 1 << (uVar5 & 7)) != 0) {
    iVar6 = func_0x0c4c85b0(iVar4);
    uVar2 = uRam2cc2c9a0;
    *(undefined4 *)(iVar4 + iVar6) = uRam2cc2c99c;
    *(undefined2 *)(iVar4 + iVar6 + 4) = uVar2;
    return;
  }
  iVar6 = func_0x0c4c85b0(iVar4);
  uVar3 = uRam2cc2c9a8;
  uVar2 = uRam2cb2d600;
  *(undefined4 *)(iVar4 + iVar6) = uRam2cc2c9a4;
  *(undefined4 *)(iVar4 + iVar6 + 4) = uVar3;
  *(undefined2 *)(iVar4 + iVar6 + 7) = uVar2;
  FUN_0c72e3f8(iVar4,param_2);
  iVar6 = func_0x0c4c85b0(iVar4);
  FUN_0c12a83c(iVar6 + iVar4,0x2cc2c9ac,param_2);
  iVar6 = func_0x0c4c85b0(iVar4);
  *(undefined2 *)(iVar4 + iVar6) = uRam2cb484ac;
  FUN_0c72a930(0x2cb5acfc,0x2cc2c9b8,iVar4);
  return;
}


