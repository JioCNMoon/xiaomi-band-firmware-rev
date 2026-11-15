//  @ 0xc0736e4  (thumb)

int FUN_0c0736e4(undefined4 param_1,int param_2,int param_3,int param_4,uint *param_5,uint param_6)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uStack_108;
  undefined4 *puStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined1 auStack_e4 [28];
  undefined4 auStack_c8 [41];
  
  auStack_c8[0] = *(undefined4 *)(param_4 + 0x1c);
  uStack_f0 = 0;
  uStack_ec = 0;
  uStack_e8 = 0;
  func_0x0c076d6a();
  piVar2 = (int *)FUN_0c0735ec(auStack_c8,0x200b7928);
  (**(code **)(*piVar2 + 0x20))(piVar2,0x2c5e6724,0x2c5e673e,auStack_e4);
  FUN_0c06f082(auStack_c8);
  uStack_fc = 0;
  uStack_f8 = 0;
  iStack_f4 = 0;
  func_0x0c45d914(&uStack_fc,10);
  puStack_104 = auStack_c8;
  iVar5 = iStack_f4;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    iVar5 = (int)&uStack_fc + 1;
  }
  uStack_108 = 0;
  iStack_100 = iVar5;
  while( true ) {
    if ((param_2 == 0) || (iVar3 = func_0x0c0769d6(param_2), iVar3 == -1)) {
      param_2 = 0;
    }
    if ((param_3 == 0) || (iVar3 = func_0x0c0769d6(param_3), iVar3 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == (param_2 == 0)) break;
    uVar6 = uStack_f8;
    if (-1 < (int)((uStack_fc & 0xff) << 0x1f)) {
      uVar6 = (uStack_fc & 0xff) >> 1;
    }
    if (iStack_100 == iVar5 + uVar6) {
      func_0x0c45d914(&uStack_fc,uVar6 << 1);
      if ((int)(uStack_fc << 0x1f) < 0) {
        iVar5 = (uStack_fc & 0xfffffffe) - 1;
      }
      else {
        iVar5 = 10;
      }
      func_0x0c45d914(&uStack_fc,iVar5);
      iVar5 = iStack_f4;
      if (-1 < (int)(uStack_fc << 0x1f)) {
        iVar5 = (int)&uStack_fc + 1;
      }
      iStack_100 = uVar6 + iVar5;
    }
    uVar1 = func_0x0c0769d6(param_2);
    iVar3 = FUN_0c06d0e8(uVar1,0x10,iVar5,&iStack_100,&uStack_108,0,&uStack_f0,auStack_c8,
                         &puStack_104,auStack_e4);
    if (iVar3 != 0) break;
    func_0x0c0769ba(param_2);
  }
  func_0x0c45d914(&uStack_fc,iStack_100 - iVar5);
  iVar5 = iStack_f4;
  if (-1 < (int)(uStack_fc << 0x1f)) {
    iVar5 = (int)&uStack_fc + 1;
  }
  uVar4 = FUN_0c06eff8();
  iVar5 = func_0x0c45b28c(iVar5,uVar4,0x2c69f863);
  if (iVar5 != 1) {
    param_6 = 4;
    *param_5 = 4;
  }
  if ((param_2 == 0) || (iVar5 = func_0x0c0769d6(param_2), iVar5 == -1)) {
    param_2 = 0;
  }
  if ((param_3 == 0) || (iVar5 = func_0x0c0769d6(param_3), iVar5 == -1)) {
    param_3 = 0;
  }
  bVar7 = (param_3 == 0) == (param_2 == 0);
  if (bVar7) {
    param_6 = *param_5;
  }
  if (bVar7) {
    *param_5 = param_6 | 2;
  }
  func_0x0c0761d8(&uStack_fc);
  func_0x0c0761d8(&uStack_f0);
  return param_2;
}


