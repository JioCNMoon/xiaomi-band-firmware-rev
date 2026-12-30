// FUN_0c0c8a42 @ 0xc0c8a42  (thumb)

undefined4 FUN_0c0c8a42(int param_1,uint *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  bool bVar9;
  
  iVar2 = FUN_0c0c76aa(param_2);
  uVar7 = *param_2;
  uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18;
  iVar2 = FUN_0c0c893a(param_1,iVar2 + 1,param_3);
  if (iVar2 == 0) {
    puVar4 = *(uint **)(param_1 + 0x20);
    param_2 = param_2 + 2;
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      uVar5 = (uint)*(byte *)((int)param_2 + -3) << 8 | (uint)(byte)param_2[-1] << 0x10 |
              (uint)*(byte *)((int)param_2 + -2);
      bVar1 = *(byte *)((int)param_2 + -1);
      uVar6 = (uint)bVar1;
      puVar8 = puVar4;
      do {
        bVar9 = uVar6 != 0;
        uVar6 = uVar6 - 1;
        *puVar8 = uVar5;
        uVar5 = uVar5 + 1;
        puVar8 = puVar8 + 1;
      } while (bVar9);
      puVar4 = puVar4 + bVar1 + 1;
      param_2 = param_2 + 1;
    }
    *puVar4 = 0;
    uVar3 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


