// endsWith @ 0xc073bac  (thumb)

int endsWith(undefined4 param_1,int param_2,int param_3,undefined4 param_4,uint *param_5,
            undefined4 *param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 uStack_110;
  undefined1 uStack_10f;
  char acStack_10e [2];
  int iStack_10c;
  undefined4 *puStack_108;
  undefined4 uStack_104;
  byte abStack_100 [4];
  uint uStack_fc;
  undefined4 uStack_f4;
  uint uStack_f0;
  int iStack_ec;
  undefined1 auStack_e8 [32];
  undefined4 auStack_c8 [41];
  
  FUN_0c073b38(abStack_100,param_4,auStack_e8,&uStack_110,&uStack_10f);
  uStack_f4 = 0;
  uStack_f0 = 0;
  iStack_ec = 0;
  func_0x0c45d914(&uStack_f4,10);
  uStack_104 = 0;
  acStack_10e[0] = '\x01';
  iVar3 = iStack_ec;
  if (-1 < (int)(uStack_f4 << 0x1f)) {
    iVar3 = (int)&uStack_f4 + 1;
  }
  acStack_10e[1] = 0x45;
  iStack_10c = iVar3;
  puStack_108 = auStack_c8;
  while( true ) {
    if ((param_2 == 0) || (iVar2 = func_0x0c0769d6(param_2), iVar2 == -1)) {
      param_2 = 0;
    }
    if ((param_3 == 0) || (iVar2 = func_0x0c0769d6(param_3), iVar2 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == (param_2 == 0)) break;
    uVar5 = uStack_f0;
    if (-1 < (int)((uStack_f4 & 0xff) << 0x1f)) {
      uVar5 = (uStack_f4 & 0xff) >> 1;
    }
    if (iStack_10c == iVar3 + uVar5) {
      func_0x0c45d914(&uStack_f4,uVar5 << 1);
      if ((int)(uStack_f4 << 0x1f) < 0) {
        iVar3 = (uStack_f4 & 0xfffffffe) - 1;
      }
      else {
        iVar3 = 10;
      }
      func_0x0c45d914(&uStack_f4,iVar3);
      iVar3 = iStack_ec;
      if (-1 < (int)(uStack_f4 << 0x1f)) {
        iVar3 = (int)&uStack_f4 + 1;
      }
      iStack_10c = uVar5 + iVar3;
    }
    uVar1 = func_0x0c0769d6(param_2);
    iVar2 = time_total(uVar1,acStack_10e,acStack_10e + 1,iVar3,&iStack_10c,uStack_110,uStack_10f,
                       abStack_100,auStack_c8,&puStack_108,&uStack_104,auStack_e8);
    if (iVar2 != 0) break;
    func_0x0c0769ba(param_2);
  }
  if (-1 < (int)((uint)abStack_100[0] << 0x1f)) {
    uStack_fc = (uint)(abStack_100[0] >> 1);
  }
  if (((uStack_fc != 0) && (acStack_10e[0] != '\0')) && ((int)puStack_108 - (int)auStack_c8 < 0x9d))
  {
    *puStack_108 = uStack_104;
    puStack_108 = puStack_108 + 1;
  }
  uVar7 = func_0x0c07889c(iVar3,iStack_10c,param_5);
  *param_6 = uVar7;
  puVar4 = param_5;
  FUN_0c06f092(abStack_100,auStack_c8,puStack_108);
  if ((param_2 == 0) || (iVar3 = func_0x0c0769d6(param_2), iVar3 == -1)) {
    param_2 = 0;
  }
  if ((param_3 == 0) || (iVar3 = func_0x0c0769d6(param_3), iVar3 == -1)) {
    param_3 = 0;
  }
  bVar6 = (param_3 == 0) == (param_2 == 0);
  if (bVar6) {
    puVar4 = (uint *)*param_5;
  }
  if (bVar6) {
    *param_5 = (uint)puVar4 | 2;
  }
  func_0x0c0761d8(&uStack_f4);
  func_0x0c0761d8(abStack_100);
  return param_2;
}


