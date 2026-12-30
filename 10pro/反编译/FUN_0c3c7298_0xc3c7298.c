// FUN_0c3c7298 @ 0xc3c7298  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3c7298(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint unaff_r4;
  uint uVar5;
  uint *unaff_r7;
  undefined8 uVar6;
  undefined8 uVar7;
  
  store_demo(param_1,0x2cd4643c);
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  store_demo();
  FUN_0c3c5638();
  uVar6 = FUN_0c67e7f8(iRam2010b318,iRam2010b31c,1000000,0);
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
  FUN_0c36f560();
  uVar7 = FUN_0c36f580();
  uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
  if (uVar3 <= uVar2 && (uint)((uint)uVar7 <= (uint)uVar6) <= uVar3 - uVar2) {
    func_0x0c4c8980(0x2010b318);
    *unaff_r7 = unaff_r4;
    unaff_r7[1] = unaff_r4;
    unaff_r7[2] = unaff_r4;
    unaff_r7[3] = unaff_r4;
    FUN_0c141fe0();
    uVar5 = *unaff_r7;
    uVar2 = unaff_r7[1];
    iVar4 = uVar2 + ((((uVar2 << 5 | uVar5 >> 0x1b) - uVar2) - (uint)(uVar5 * 0x20 < uVar5)) * 0x200
                    | uVar5 * 0x1f >> 0x17) + (uint)CARRY4(uVar5 * 0x3e00,uVar5);
    uVar3 = (int)unaff_r7[2] / 1000;
    iRam2010b318 = uVar5 * 1000000 + uVar3;
    iRam2010b31c = uVar2 + (((iVar4 * 0x40 | uVar5 * 0x3e01 >> 0x1a) - iVar4) -
                           (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) +
                           (uint)CARRY4(uVar5 * 999999,uVar5) +
                   ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,uVar3);
  }
  uVar1 = uRam2010b320;
  FUN_0c67ddfc(uRam2010b330);
  FUN_0c67ddfc(uRam2010b32c);
  FUN_0c67ddfc(uRam2010b328);
  FUN_0c130d20(4,0x2cb7c55c,0x2cb7bbbc,uVar1);
  *unaff_r7 = 0;
  *(undefined2 *)(unaff_r7 + 1) = 0;
  FUN_0c6a952c();
  FUN_0c130d20(6,0x2cb7bf00,0x2cb7bbbc,(short)*unaff_r7);
  return;
}


