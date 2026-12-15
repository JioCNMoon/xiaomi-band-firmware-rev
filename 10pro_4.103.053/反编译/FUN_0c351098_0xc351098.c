// FUN_0c351098 @ 0xc351098  (thumb)

uint FUN_0c351098(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar5 = *param_1;
  if (uVar5 != 0) {
    uVar7 = (uint)(byte)param_1[1];
    uVar2 = uVar7;
    if (uVar5 <= uVar7) {
      uVar7 = 0;
      uVar2 = uVar7;
    }
    do {
      uVar1 = (uVar2 << 0x13) >> 0x18;
      uVar4 = param_1[uVar1 + 2];
      uVar6 = 1 << (uVar2 & 0x1f);
      if (uVar2 + 1 < uVar5) {
        uVar3 = uVar2 + 1 & 0xff;
      }
      else {
        uVar3 = 0;
      }
      if ((uVar4 & uVar6) == 0) {
        *(char *)(param_1 + 1) = (char)uVar3;
        param_1[uVar1 + 2] = uVar4 | uVar6;
        return uVar2;
      }
      uVar2 = uVar3;
    } while (uVar3 != uVar7);
    *(char *)(param_1 + 1) = (char)uVar3;
  }
  return 0xffffffff;
}


