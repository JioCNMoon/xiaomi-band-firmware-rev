//  @ 0xc45e2c6  (thumb)

int FUN_0c45e2c6(int param_1,int param_2,int param_3,uint *param_4,undefined2 *param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 *puStack_150;
  undefined4 uStack_14c;
  byte abStack_148 [4];
  uint uStack_144;
  undefined4 uStack_13c;
  uint uStack_138;
  int iStack_134;
  undefined1 auStack_130 [104];
  undefined4 auStack_c8 [41];
  
  uVar2 = func_0x0c478498(*(undefined4 *)(param_3 + 4));
  func_0x0c074ad0(abStack_148,param_3,auStack_130,&uStack_158);
  uStack_13c = 0;
  uStack_138 = 0;
  iStack_134 = 0;
  FUN_0c45d914(&uStack_13c,10);
  puStack_150 = auStack_c8;
  iVar5 = iStack_134;
  if (-1 < (int)(uStack_13c << 0x1f)) {
    iVar5 = (int)&uStack_13c + 1;
  }
  uStack_14c = 0;
  iStack_154 = iVar5;
  while( true ) {
    if ((param_1 == 0) || (iVar4 = func_0x0c076bfc(param_1), iVar4 == -1)) {
      param_1 = 0;
    }
    if ((param_2 == 0) || (iVar4 = func_0x0c076bfc(param_2), iVar4 == -1)) {
      param_2 = 0;
    }
    if ((param_2 == 0) == (param_1 == 0)) break;
    uVar7 = uStack_138;
    if (-1 < (int)(uStack_13c << 0x1f)) {
      uVar7 = uStack_13c >> 1 & 0x7f;
    }
    if (iStack_154 == iVar5 + uVar7) {
      FUN_0c45d914(&uStack_13c,uVar7 << 1);
      if ((int)(uStack_13c << 0x1f) < 0) {
        iVar5 = (uStack_13c & 0xfffffffe) - 1;
      }
      else {
        iVar5 = 10;
      }
      FUN_0c45d914(&uStack_13c,iVar5);
      iVar5 = iStack_134;
      if (-1 < (int)(uStack_13c << 0x1f)) {
        iVar5 = (int)&uStack_13c + 1;
      }
      iStack_154 = iVar5 + uVar7;
    }
    uVar3 = func_0x0c076bfc(param_1);
    iVar4 = func_0x0c06f3a0(uVar3,uVar2,iVar5,&iStack_154,&uStack_14c,uStack_158,abStack_148,
                            auStack_c8,&puStack_150,auStack_130);
    if (iVar4 != 0) break;
    func_0x0c076be0(param_1);
  }
  if (-1 < (int)((uint)abStack_148[0] << 0x1f)) {
    uStack_144 = (uint)(abStack_148[0] >> 1);
  }
  if ((uStack_144 != 0) && ((int)puStack_150 - (int)auStack_c8 < 0x9d)) {
    *puStack_150 = uStack_14c;
    puStack_150 = puStack_150 + 1;
  }
  uVar1 = func_0x0c0786de(iVar5,iStack_154,param_4,uVar2);
  *param_5 = uVar1;
  puVar6 = param_4;
  func_0x0c06f092(abStack_148,auStack_c8,puStack_150);
  if ((param_1 == 0) || (iVar5 = func_0x0c076bfc(param_1), iVar5 == -1)) {
    param_1 = 0;
  }
  if ((param_2 == 0) || (iVar5 = func_0x0c076bfc(param_2), iVar5 == -1)) {
    param_2 = 0;
  }
  bVar8 = (param_2 == 0) == (param_1 == 0);
  if (bVar8) {
    puVar6 = (uint *)*param_4;
  }
  if (bVar8) {
    *param_4 = (uint)puVar6 | 2;
  }
  func_0x0c0761d8(&uStack_13c);
  func_0x0c0761d8(abStack_148);
  return param_1;
}


