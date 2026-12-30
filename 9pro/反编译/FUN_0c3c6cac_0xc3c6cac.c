// FUN_0c3c6cac @ 0xc3c6cac  (thumb)

void FUN_0c3c6cac(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uStack_2c;
  byte bStack_2a;
  
  uVar3 = param_2 / 0xe10 & 0xff;
  uVar4 = (param_2 % 0xe10) / 0x3c;
  uVar6 = (param_2 % 0xe10) % 0x3c;
  iVar2 = *(int *)(param_1 + 0x54);
  if (iVar2 == 0) {
    iVar2 = 0x2c657cad;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x5c);
    uVar7 = (uint)bVar1;
    uStack_2c = uRam2c750720;
    iVar5 = 0;
    uVar3 = 1;
    bStack_2a = 0;
    do {
      if (((bVar1 & 3) != 0) && ((uVar7 & 3) == uVar3)) {
        *(char *)((int)&uStack_2c + iVar5) = (char)(param_2 / 0xe10);
        iVar5 = iVar5 + 1;
      }
      if (((bVar1 & 0xc) != 0) && ((uVar7 << 0x1c) >> 0x1e == uVar3)) {
        if (iVar5 == 0) {
          iVar5 = 1;
          uStack_2c = CONCAT11(uStack_2c._1_1_,(char)(param_2 / 0x3c));
        }
        else {
          *(char *)((int)&uStack_2c + iVar5) = (char)uVar4;
          iVar5 = iVar5 + 1;
        }
      }
      if (((bVar1 & 0x30) != 0) && ((uVar7 << 0x1a) >> 0x1e == uVar3)) {
        *(char *)((int)&uStack_2c + iVar5) = (char)uVar6;
        iVar5 = iVar5 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 4);
    if (iVar5 == 2) {
      check_support_language(param_1,iVar2,(byte)uStack_2c,uStack_2c._1_1_);
      return;
    }
    if (iVar5 != 3) {
      if (iVar5 != 1) {
        return;
      }
      check_support_language(param_1,iVar2,(byte)uStack_2c);
      return;
    }
    uVar6 = (uint)bStack_2a;
    uVar3 = (uint)(byte)uStack_2c;
    uVar4 = (uint)uStack_2c._1_1_;
  }
  check_support_language(param_1,iVar2,uVar3,uVar4,uVar6);
  return;
}


