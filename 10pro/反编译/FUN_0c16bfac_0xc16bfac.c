// FUN_0c16bfac @ 0xc16bfac  (thumb)

void FUN_0c16bfac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined2 uVar9;
  ushort uStack_2e;
  undefined2 uStack_2c;
  ushort uStack_2a;
  undefined4 uStack_28;
  
  uStack_2c = (undefined2)param_2;
  uStack_2a = (ushort)((uint)param_2 >> 0x10);
  uVar9 = (undefined2)param_1;
  uStack_2e = (ushort)((uint)param_1 >> 0x10);
  uStack_28 = param_3;
  uVar1 = func_0x0c4c8818();
  iVar6 = 0;
  func_0x0c4c9010(0x4080,&uStack_2e);
  func_0x0c4c9010(0x4081,&uStack_2c);
  uVar3 = CONCAT22(uStack_2c,uStack_2e);
  uStack_2e = uStack_2e & 0xfffe;
  pbVar4 = (byte *)0x2ccda3a8;
  uVar3 = uVar3 & 0xfffffffe;
  do {
    if ((uVar3 & *(uint *)(pbVar4 + 4)) != 0) {
      uVar7 = (uint)*pbVar4;
      uVar5 = uVar7 - 3 & 0xff;
      if (uVar7 < 7) {
        uVar2 = uVar7 - 1;
        if (uVar2 < 2) {
          uVar8 = 0x40;
        }
        else if (uVar5 < 2) {
          uVar8 = 0x60;
        }
        else {
          uVar2 = uVar7 - 5;
          if (uVar2 < 2) {
            uVar8 = 0x65;
          }
          else {
            uVar8 = 0x82;
          }
        }
        func_0x0c4c9010(uVar8 | 0x4000,&uStack_2a,uVar2,*(uint *)(pbVar4 + 4),uVar9);
        uStack_2a = *(ushort *)(uVar7 * 8 + 0x2ccda400) | uStack_2a;
      }
      else {
        uVar8 = 0x85;
        uStack_2a = *(ushort *)(uVar7 * 8 + 0x2ccda400);
      }
      func_0x0c4c8878(uVar8 | 0x4000);
      if (uVar5 < 4) {
        func_0x0c4c83c0(0x42,0x2ccce7f4,0x2ccda379,uVar7);
      }
    }
    iVar6 = iVar6 + 1;
    pbVar4 = pbVar4 + 8;
  } while (iVar6 != 0xb);
  func_0x0c4c8bb0(uVar1);
  if (pcRam200fe458 != (code *)0x0) {
    (*pcRam200fe458)(uVar3);
  }
  return;
}


