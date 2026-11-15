//  @ 0xc45d9a6  (thumb)

int FUN_0c45d9a6(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  char acStack_176 [2];
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined4 *puStack_168;
  undefined4 uStack_164;
  byte abStack_160 [4];
  uint uStack_15c;
  undefined4 uStack_154;
  uint uStack_150;
  int iStack_14c;
  undefined1 auStack_148 [128];
  undefined4 auStack_c8 [41];
  
  func_0x0c074a5c(abStack_160,param_3,auStack_148,&uStack_174,&uStack_170);
  uStack_154 = 0;
  uStack_150 = 0;
  iStack_14c = 0;
  FUN_0c45d914(&uStack_154,10);
  puStack_168 = auStack_c8;
  uStack_164 = 0;
  acStack_176[0] = '\x01';
  acStack_176[1] = 0x45;
  iVar3 = iStack_14c;
  iStack_16c = iStack_14c;
  if (-1 < (int)(uStack_154 << 0x1f)) {
    iStack_16c = (int)&uStack_154 + 1;
    iVar3 = iStack_16c;
  }
  while( true ) {
    if ((param_1 == 0) || (iVar2 = func_0x0c076bfc(param_1), iVar2 == -1)) {
      param_1 = 0;
    }
    if ((param_2 == 0) || (iVar2 = func_0x0c076bfc(param_2), iVar2 == -1)) {
      param_2 = 0;
    }
    if ((param_2 == 0) == (param_1 == 0)) break;
    uVar5 = uStack_150;
    if (-1 < (int)((uStack_154 & 0xff) << 0x1f)) {
      uVar5 = (uStack_154 & 0xff) >> 1;
    }
    if (iStack_16c == iVar3 + uVar5) {
      FUN_0c45d914(&uStack_154,uVar5 << 1);
      if ((int)(uStack_154 << 0x1f) < 0) {
        iVar3 = (uStack_154 & 0xfffffffe) - 1;
      }
      else {
        iVar3 = 10;
      }
      FUN_0c45d914(&uStack_154,iVar3);
      iVar3 = iStack_14c;
      if (-1 < (int)(uStack_154 << 0x1f)) {
        iVar3 = (int)&uStack_154 + 1;
      }
      iStack_16c = uVar5 + iVar3;
    }
    uVar1 = func_0x0c076bfc(param_1);
    iVar2 = func_0x0c06f23c(uVar1,acStack_176,acStack_176 + 1,iVar3,&iStack_16c,uStack_174,
                            uStack_170,abStack_160,auStack_c8,&puStack_168,&uStack_164,auStack_148);
    if (iVar2 != 0) break;
    func_0x0c076be0(param_1);
  }
  if (-1 < (int)((uint)abStack_160[0] << 0x1f)) {
    uStack_15c = (uint)(abStack_160[0] >> 1);
  }
  if (((uStack_15c != 0) && (acStack_176[0] != '\0')) && ((int)puStack_168 - (int)auStack_c8 < 0x9d)
     ) {
    *puStack_168 = uStack_164;
    puStack_168 = puStack_168 + 1;
  }
  uVar7 = func_0x0c078910(iVar3,iStack_16c,param_4);
  *param_5 = uVar7;
  puVar4 = param_4;
  func_0x0c06f092(abStack_160,auStack_c8,puStack_168);
  if ((param_1 == 0) || (iVar3 = func_0x0c076bfc(param_1), iVar3 == -1)) {
    param_1 = 0;
  }
  if ((param_2 == 0) || (iVar3 = func_0x0c076bfc(param_2), iVar3 == -1)) {
    param_2 = 0;
  }
  bVar6 = (param_2 == 0) == (param_1 == 0);
  if (bVar6) {
    puVar4 = (uint *)*param_4;
  }
  if (bVar6) {
    *param_4 = (uint)puVar4 | 2;
  }
  func_0x0c0761d8(&uStack_154);
  func_0x0c0761d8(abStack_160);
  return param_1;
}


