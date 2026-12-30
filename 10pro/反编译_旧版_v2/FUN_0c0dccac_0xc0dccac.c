// FUN_0c0dccac @ 0xc0dccac  (FUN_0c3a2658)

undefined4 FUN_0c0dccac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  undefined4 uStack_10;
  
  pbVar5 = *(byte **)(param_1 + 0xa8);
  bVar2 = *pbVar5;
  uStack_10 = param_4;
  if (*pbRam200c7b90 == bVar2) {
    func_0x0c1600b0(*pbRam200c7b90,&UNK_0c19cc69);
    return 0;
  }
  if (bVar2 < 3) {
    func_0x0c16016c(bVar2,*(undefined4 *)(pbVar5 + 0x2c),*(undefined4 *)(pbVar5 + 0x3c));
    pbVar5[0x10] = 0;
    pbVar5[0x18] = 1;
    return 0;
  }
  uVar7 = 0xc0dccf3;
  func_0x0c124180(0x2cb231b4,0x4a5,0);
  uVar3 = *(uint *)(pbVar5 + 4);
  pbVar6 = *(byte **)(*(int *)pbVar5 + 0xa8);
  bVar2 = *pbVar6;
  pbVar4 = pbRam200c7d28;
  if ((*pbRam200c7d28 != bVar2) && (pbVar4 = pbRam200c7b90, *pbRam200c7b90 != bVar2)) {
LAB_0c0dcd58:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0dcd5e);
    (*pcVar1)();
  }
  if (pbVar4[0x18] != 0) {
    if (2 < bVar2) {
      func_0x0c124180(0x2cb231b4,0x347,0,pbVar4,pbVar5 + 0x10,*(undefined4 *)(pbVar5 + 8),&uStack_10
                      ,uVar7);
      goto LAB_0c0dcd58;
    }
    pbVar4[0x10] = 0;
    func_0x0c1600c8(bVar2,(uVar3 >> 0x10) + 0xb4);
    bVar2 = *pbVar6;
  }
  pbVar6[0x18] = 0;
  pbVar6[0x24] = 0;
  pbVar6[0x25] = 0;
  pbVar6[0x26] = 0;
  pbVar6[0x27] = 0;
  func_0x0c16016c(bVar2,0,0);
  uVar7 = func_0x0c1600b0(*pbVar6,0);
  return uVar7;
}


