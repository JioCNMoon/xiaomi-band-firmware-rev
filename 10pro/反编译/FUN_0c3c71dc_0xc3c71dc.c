// FUN_0c3c71dc @ 0xc3c71dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c71dc(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0;
  uVar1 = FUN_0c22965c(0x2cd112c4,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  uStack_28 = 0;
  uVar1 = FUN_0c22965c(0x2cd1137c,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uStack_28 = 0;
  uVar1 = FUN_0c22965c(0x2cd11384,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 100) = uVar1;
  uStack_28 = 0;
  uVar1 = FUN_0c22965c(0x2cd113ac,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 0x68) = uVar1;
  uStack_28 = 0;
  uVar1 = FUN_0c22965c(0x2cd464f4,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  FUN_0c3c6d04(param_1);
  uVar1 = FUN_0c360e9c(param_1,0x2cd4650c,0,3);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  uVar1 = FUN_0c360e9c(param_1,0x2cd4650c,1,3);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  uStack_28 = 0;
  uVar1 = FUN_0c22965c(0x2cd11304,0,&uStack_28,1,0);
  *(undefined4 *)(param_1 + 0x78) = uVar1;
  store_demo(param_1,0x2ccdb8d0,0,0,0);
  store_demo(param_1,0x2cd4643c,0,0,0);
  store_demo(param_1,0x2ccdb8c0,0,0,1);
  store_demo(param_1,0x2ccdb8c8,0,0,0);
  store_demo(param_1,_FUN_0c3c7464,0,0,0);
  store_demo(param_1,0x2cd11344,0,0,0);
  store_demo(param_1,0x2cd112f4,0,0,0);
  store_demo(param_1,0x2cd112f4,0,0,1);
  store_demo(param_1,0x2cd113cc,0,0,0);
  store_demo(param_1,0x2cd112dc,0,0,0);
  store_demo(param_1,0x2cd11394,0,0,0);
  store_demo(param_1,0x2ccf2e2c,0x19,200000,0);
  FUN_0c3c5638(param_1);
  uVar8 = FUN_0c67e7f8(iRam2010b318,iRam2010b31c,1000000,0);
  uVar2 = (uint)((ulonglong)uVar8 >> 0x20);
  FUN_0c36f560();
  uVar9 = FUN_0c36f580();
  uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
  if (uVar2 <= uVar3 && (uint)((uint)uVar9 <= (uint)uVar8) <= uVar2 - uVar3) {
    func_0x0c4c8980(0x2010b318,0,0x38);
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    FUN_0c141fe0(0,&uStack_28);
    iVar4 = uStack_24 +
            ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar2 = iStack_20 / 1000;
    iRam2010b318 = uStack_28 * 1000000 + uVar2;
    iRam2010b31c = uStack_24 +
                   (((iVar4 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar4) -
                   (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
                   (uint)CARRY4(uStack_28 * 999999,uStack_28) +
                   ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
  }
  uVar1 = uRam2010b320;
  uVar2 = (uint)bRam2010b33a;
  uVar6 = (uint)bRam2010b339;
  uVar5 = (uint)uRam2010b336;
  uVar3 = (uint)bRam2010b338;
  uVar7 = (uint)uRam2010b334;
  uVar8 = FUN_0c67ddfc(uRam2010b330);
  uVar9 = FUN_0c67ddfc(uRam2010b32c);
  uVar10 = FUN_0c67ddfc(uRam2010b328);
  FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,uVar1,uVar10,uVar9,uVar8,uVar7,uVar5,uVar3,uVar6,uVar2);
  uStack_28 = 0;
  uStack_24 = uStack_24 & 0xffff0000;
  FUN_0c6a952c(&uStack_28);
  FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,uStack_28 & 0xffff,uStack_28 >> 0x10,uStack_24 & 0xffff);
  return;
}


