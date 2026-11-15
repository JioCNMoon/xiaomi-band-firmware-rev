//  @ 0xc07488e  (thumb)

int FUN_0c07488e(undefined4 param_1,int param_2,int param_3,int param_4,uint *param_5,
                undefined8 *param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 uStack_109;
  int iStack_108;
  undefined4 *puStack_104;
  undefined4 uStack_100;
  byte abStack_fc [4];
  uint uStack_f8;
  undefined4 uStack_f0;
  uint uStack_ec;
  int iStack_e8;
  undefined1 auStack_e4 [28];
  undefined4 auStack_c8 [41];
  
  uVar2 = func_0x0c478498(*(undefined4 *)(param_4 + 4));
  startsWith(abStack_fc,param_4,auStack_e4,&uStack_109);
  uStack_f0 = 0;
  uStack_ec = 0;
  iStack_e8 = 0;
  func_0x0c45d914(&uStack_f0,10);
  puStack_104 = auStack_c8;
  iVar4 = iStack_e8;
  if (-1 < (int)(uStack_f0 << 0x1f)) {
    iVar4 = (int)&uStack_f0 + 1;
  }
  uStack_100 = 0;
  iStack_108 = iVar4;
  while( true ) {
    if ((param_2 == 0) || (iVar3 = func_0x0c0769d6(param_2), iVar3 == -1)) {
      param_2 = 0;
    }
    if ((param_3 == 0) || (iVar3 = func_0x0c0769d6(param_3), iVar3 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == (param_2 == 0)) break;
    uVar6 = uStack_ec;
    if (-1 < (int)(uStack_f0 << 0x1f)) {
      uVar6 = uStack_f0 >> 1 & 0x7f;
    }
    if (iStack_108 == iVar4 + uVar6) {
      func_0x0c45d914(&uStack_f0,uVar6 << 1);
      if ((int)(uStack_f0 << 0x1f) < 0) {
        iVar4 = (uStack_f0 & 0xfffffffe) - 1;
      }
      else {
        iVar4 = 10;
      }
      func_0x0c45d914(&uStack_f0,iVar4);
      iVar4 = iStack_e8;
      if (-1 < (int)(uStack_f0 << 0x1f)) {
        iVar4 = (int)&uStack_f0 + 1;
      }
      iStack_108 = iVar4 + uVar6;
    }
    uVar1 = func_0x0c0769d6(param_2);
    iVar3 = FUN_0c06d0e8(uVar1,uVar2,iVar4,&iStack_108,&uStack_100,uStack_109,abStack_fc,auStack_c8,
                         &puStack_104,auStack_e4);
    if (iVar3 != 0) break;
    func_0x0c0769ba(param_2);
  }
  if (-1 < (int)((uint)abStack_fc[0] << 0x1f)) {
    uStack_f8 = (uint)(abStack_fc[0] >> 1);
  }
  if ((uStack_f8 != 0) && ((int)puStack_104 - (int)auStack_c8 < 0x9d)) {
    *puStack_104 = uStack_100;
    puStack_104 = puStack_104 + 1;
  }
  uVar8 = func_0x0c078808(iVar4,iStack_108,param_5,uVar2);
  *param_6 = uVar8;
  puVar5 = param_5;
  FUN_0c06f092(abStack_fc,auStack_c8,puStack_104);
  if ((param_2 == 0) || (iVar4 = func_0x0c0769d6(param_2), iVar4 == -1)) {
    param_2 = 0;
  }
  if ((param_3 == 0) || (iVar4 = func_0x0c0769d6(param_3), iVar4 == -1)) {
    param_3 = 0;
  }
  bVar7 = (param_3 == 0) == (param_2 == 0);
  if (bVar7) {
    puVar5 = (uint *)*param_5;
  }
  if (bVar7) {
    *param_5 = (uint)puVar5 | 2;
  }
  func_0x0c0761d8(&uStack_f0);
  func_0x0c0761d8(abStack_fc);
  return param_2;
}


