// calendar_destroy @ 0xc106024  (thumb)

undefined8 calendar_destroy(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  uVar6 = 0;
  iVar8 = param_4;
  if (7 < param_4) {
    iVar8 = 8;
  }
  uVar5 = 0;
  iVar3 = iVar8;
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    uVar5 = uVar5 << 8 | uVar6 >> 0x18;
    iVar2 = iVar3;
    if (param_3 == 0) {
      iVar2 = (param_4 + -1) - iVar3;
    }
    uVar6 = uVar6 << 8 | (uint)*(byte *)(param_2 + iVar2);
  }
  if (param_4 < 8) {
    if (param_5 != 0) {
      uVar1 = 1 << (param_4 * 8 - 0x21U & 0xff) | 1U >> (param_4 * -8 + 0x21U & 0xff);
      uVar4 = 1 << (param_4 * 8 - 1U & 0xff);
      uVar7 = uVar6 ^ uVar4;
      uVar6 = uVar7 - uVar4;
      uVar5 = ((uVar5 ^ uVar1) - uVar1) - (uint)(uVar7 < uVar4);
    }
  }
  else if (param_4 != 8) {
    if (param_5 != 0) {
      if ((int)uVar5 < 0) {
        param_5 = 0xff;
      }
      else {
        param_5 = 0;
      }
    }
    do {
      iVar3 = iVar8;
      if (param_3 == 0) {
        iVar3 = (param_4 + -1) - iVar8;
      }
      if (*(byte *)(param_2 + iVar3) != param_5) {
        FUN_0c100968(param_1,0x2c64ba6d,param_4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_4);
  }
  return CONCAT44(uVar5,uVar6);
}


