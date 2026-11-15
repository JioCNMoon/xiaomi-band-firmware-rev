/* battery_setting @ 0xc0dcd00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 battery_setting(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  if (**(byte **)(_DAT_0c0dcd48 + 0xa8) == bVar2) {
    func_0x0c160104(**(byte **)(_DAT_0c0dcd48 + 0xa8),_DAT_0c0dcd4c);
    return 0;
  }
  if (bVar2 < 3) {
    func_0x0c1601c0(bVar2,*(undefined4 *)(pbVar5 + 0x2c),*(undefined4 *)(pbVar5 + 0x3c));
    pbVar5[0x10] = 0;
    pbVar5[0x18] = 1;
    return 0;
  }
  uVar7 = 0xc0dcd47;
  func_0x0c1241d4(uRam0c0dcd50,0x4a5,0);
  uVar3 = *(uint *)(pbVar5 + 4);
  pbVar6 = *(byte **)(*(int *)pbVar5 + 0xa8);
  pbVar4 = *(byte **)(iRam0c0dcdb4 + 0xa8);
  bVar2 = *pbVar6;
  if ((*pbVar4 != bVar2) && (pbVar4 = *(byte **)(iRam0c0dcdb8 + 0xa8), *pbVar4 != bVar2)) {
code_r0x0c0dcdac:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc0dcdb2);
    (*pcVar1)();
  }
  if (pbVar4[0x18] != 0) {
    if (2 < bVar2) {
      func_0x0c1241d4(uRam0c0dcdbc,0x347,0,pbVar4,pbVar5 + 0x10,*(undefined4 *)(pbVar5 + 8),
                      &uStack_10,uVar7);
      goto code_r0x0c0dcdac;
    }
    pbVar4[0x10] = 0;
    func_0x0c16011c(bVar2,(uVar3 >> 0x10) + 0xb4);
    bVar2 = *pbVar6;
  }
  pbVar6[0x18] = 0;
  pbVar6[0x24] = 0;
  pbVar6[0x25] = 0;
  pbVar6[0x26] = 0;
  pbVar6[0x27] = 0;
  func_0x0c1601c0(bVar2,0,0);
  uVar7 = func_0x0c160104(*pbVar6,0);
  return uVar7;
}

