//  @ 0xc45dd52  (thumb)

int FUN_0c45dd52(int param_1,int param_2,undefined4 param_3,uint *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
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
  iVar2 = iStack_14c;
  iStack_16c = iStack_14c;
  if (-1 < (int)(uStack_154 << 0x1f)) {
    iStack_16c = (int)&uStack_154 + 1;
    iVar2 = iStack_16c;
  }
  while( true ) {
    if ((param_1 == 0) || (iVar1 = func_0x0c076bfc(param_1), iVar1 == -1)) {
      param_1 = 0;
    }
    if ((param_2 == 0) || (iVar1 = func_0x0c076bfc(param_2), iVar1 == -1)) {
      param_2 = 0;
    }
    if ((param_2 == 0) == (param_1 == 0)) break;
    uVar4 = uStack_150;
    if (-1 < (int)((uStack_154 & 0xff) << 0x1f)) {
      uVar4 = (uStack_154 & 0xff) >> 1;
    }
    if (iStack_16c == iVar2 + uVar4) {
      FUN_0c45d914(&uStack_154,uVar4 << 1);
      if ((int)(uStack_154 << 0x1f) < 0) {
        iVar2 = (uStack_154 & 0xfffffffe) - 1;
      }
      else {
        iVar2 = 10;
      }
      FUN_0c45d914(&uStack_154,iVar2);
      iVar2 = iStack_14c;
      if (-1 < (int)(uStack_154 << 0x1f)) {
        iVar2 = (int)&uStack_154 + 1;
      }
      iStack_16c = uVar4 + iVar2;
    }
    uVar6 = func_0x0c076bfc(param_1);
    iVar1 = func_0x0c06f23c(uVar6,acStack_176,acStack_176 + 1,iVar2,&iStack_16c,uStack_174,
                            uStack_170,abStack_160,auStack_c8,&puStack_168,&uStack_164,auStack_148);
    if (iVar1 != 0) break;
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
  uVar6 = func_0x0c07889c(iVar2,iStack_16c,param_4);
  *param_5 = uVar6;
  puVar3 = param_4;
  func_0x0c06f092(abStack_160,auStack_c8,puStack_168);
  if ((param_1 == 0) || (iVar2 = func_0x0c076bfc(param_1), iVar2 == -1)) {
    param_1 = 0;
  }
  if ((param_2 == 0) || (iVar2 = func_0x0c076bfc(param_2), iVar2 == -1)) {
    param_2 = 0;
  }
  bVar5 = (param_2 == 0) == (param_1 == 0);
  if (bVar5) {
    puVar3 = (uint *)*param_4;
  }
  if (bVar5) {
    *param_4 = (uint)puVar3 | 2;
  }
  func_0x0c0761d8(&uStack_154);
  func_0x0c0761d8(abStack_160);
  return param_1;
}


