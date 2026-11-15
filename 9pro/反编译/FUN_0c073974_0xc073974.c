//  @ 0xc073974  (thumb)

int FUN_0c073974(undefined4 param_1,int param_2,int param_3,int param_4,uint *param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uStack_154;
  undefined4 *puStack_150;
  int iStack_14c;
  undefined4 uStack_148;
  uint uStack_144;
  int iStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined1 auStack_130 [104];
  undefined4 auStack_c8 [41];
  
  auStack_c8[0] = *(undefined4 *)(param_4 + 0x1c);
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  func_0x0c076d6a();
  piVar1 = (int *)FUN_0c0735ec(auStack_c8,0x200b7930);
  (**(code **)(*piVar1 + 0x30))(piVar1,0x2c5e6724,0x2c5e673e,auStack_130);
  FUN_0c06f082(auStack_c8);
  uStack_148 = 0;
  uStack_144 = 0;
  iStack_140 = 0;
  func_0x0c45d914(&uStack_148,10);
  puStack_150 = auStack_c8;
  iVar4 = iStack_140;
  if (-1 < (int)(uStack_148 << 0x1f)) {
    iVar4 = (int)&uStack_148 + 1;
  }
  uStack_154 = 0;
  iStack_14c = iVar4;
  while( true ) {
    if ((param_2 == 0) || (iVar2 = func_0x0c076bfc(param_2), iVar2 == -1)) {
      param_2 = 0;
    }
    if ((param_3 == 0) || (iVar2 = func_0x0c076bfc(param_3), iVar2 == -1)) {
      param_3 = 0;
    }
    if ((param_3 == 0) == (param_2 == 0)) break;
    uVar5 = uStack_144;
    if (-1 < (int)((uStack_148 & 0xff) << 0x1f)) {
      uVar5 = (uStack_148 & 0xff) >> 1;
    }
    if (iStack_14c == iVar4 + uVar5) {
      func_0x0c45d914(&uStack_148,uVar5 << 1);
      if ((int)(uStack_148 << 0x1f) < 0) {
        iVar4 = (uStack_148 & 0xfffffffe) - 1;
      }
      else {
        iVar4 = 10;
      }
      func_0x0c45d914(&uStack_148,iVar4);
      iVar4 = iStack_140;
      if (-1 < (int)(uStack_148 << 0x1f)) {
        iVar4 = (int)&uStack_148 + 1;
      }
      iStack_14c = uVar5 + iVar4;
    }
    uVar3 = func_0x0c076bfc(param_2);
    iVar2 = FUN_0c06f3a0(uVar3,0x10,iVar4,&iStack_14c,&uStack_154,0,&uStack_13c,auStack_c8,
                         &puStack_150,auStack_130);
    if (iVar2 != 0) break;
    func_0x0c076be0(param_2);
  }
  func_0x0c45d914(&uStack_148,iStack_14c - iVar4);
  iVar4 = iStack_140;
  if (-1 < (int)(uStack_148 << 0x1f)) {
    iVar4 = (int)&uStack_148 + 1;
  }
  uVar3 = FUN_0c06eff8();
  iVar4 = func_0x0c45b28c(iVar4,uVar3,0x2c69f863);
  if (iVar4 != 1) {
    param_6 = 4;
    *param_5 = 4;
  }
  if ((param_2 == 0) || (iVar4 = func_0x0c076bfc(param_2), iVar4 == -1)) {
    param_2 = 0;
  }
  if ((param_3 == 0) || (iVar4 = func_0x0c076bfc(param_3), iVar4 == -1)) {
    param_3 = 0;
  }
  bVar6 = (param_3 == 0) == (param_2 == 0);
  if (bVar6) {
    param_6 = *param_5;
  }
  if (bVar6) {
    *param_5 = param_6 | 2;
  }
  func_0x0c0761d8(&uStack_148);
  func_0x0c0761d8(&uStack_13c);
  return param_2;
}


