// FUN_0c3c6cb0 @ 0xc3c6cb0  (thumb)

void FUN_0c3c6cb0(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint in_r12;
  undefined2 uStack_2c;
  byte bStack_2a;
  
  uVar5 = param_2 / in_r12;
  uVar2 = param_2 - in_r12 * uVar5;
  uVar4 = uVar5 & 0xff;
  uVar6 = uVar2 / 0x3c;
  uVar2 = uVar2 % 0x3c;
  iVar3 = *(int *)(param_1 + 0x54);
  if (iVar3 == 0) {
    iVar3 = 0x2c657cad;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x5c);
    uVar8 = (uint)bVar1;
    uStack_2c = uRam2c750720;
    iVar7 = 0;
    uVar4 = 1;
    bStack_2a = 0;
    do {
      if (((bVar1 & 3) != 0) && ((uVar8 & 3) == uVar4)) {
        *(char *)((int)&uStack_2c + iVar7) = (char)uVar5;
        iVar7 = iVar7 + 1;
      }
      if (((bVar1 & 0xc) != 0) && ((uVar8 << 0x1c) >> 0x1e == uVar4)) {
        if (iVar7 == 0) {
          iVar7 = 1;
          uStack_2c = CONCAT11(uStack_2c._1_1_,(char)(param_2 / 0x3c));
        }
        else {
          *(char *)((int)&uStack_2c + iVar7) = (char)uVar6;
          iVar7 = iVar7 + 1;
        }
      }
      if (((bVar1 & 0x30) != 0) && ((uVar8 << 0x1a) >> 0x1e == uVar4)) {
        *(char *)((int)&uStack_2c + iVar7) = (char)uVar2;
        iVar7 = iVar7 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != 4);
    if (iVar7 == 2) {
      check_support_language(param_1,iVar3,(byte)uStack_2c,uStack_2c._1_1_);
      return;
    }
    if (iVar7 != 3) {
      if (iVar7 != 1) {
        return;
      }
      check_support_language(param_1,iVar3,(byte)uStack_2c);
      return;
    }
    uVar2 = (uint)bStack_2a;
    uVar4 = (uint)(byte)uStack_2c;
    uVar6 = (uint)uStack_2c._1_1_;
  }
  check_support_language(param_1,iVar3,uVar4,uVar6,uVar2);
  return;
}


