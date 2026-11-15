// FUN_0c195b58 @ 0xc195b58  (FUN_0c3a2658)

int FUN_0c195b58(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [56];
  int iStack_20;
  uint uStack_1c;
  
  func_0x0c4c8980(&uStack_70,0,0x58);
  uStack_68 = 0x67452301;
  uStack_64 = 0xefcdab89;
  uStack_60 = 0x98badcfe;
  uStack_5c = 0x10325476;
  iVar1 = func_0x0c195a44(&uStack_70,param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = uStack_70 & 0x3f;
    uVar2 = uVar3 + 1;
    auStack_58[uVar3] = 0x80;
    if (uVar2 < 0x39) {
      func_0x0c4c8980(auStack_58 + uVar3 + 1,0,0x38 - uVar2);
    }
    else {
      func_0x0c4c8980(auStack_58 + uVar3 + 1,0,0x40 - uVar2);
      iVar1 = func_0x0c1952b4(&uStack_70,auStack_58);
      if (iVar1 != 0) goto LAB_0c195b8c;
      func_0x0c4c8980(auStack_58,0,0x38);
    }
    uStack_1c = uStack_70 >> 0x1d | iStack_6c << 3;
    iStack_20 = uStack_70 << 3;
    iVar1 = func_0x0c1952b4(&uStack_70,auStack_58);
    if (iVar1 == 0) {
      param_3[1] = uStack_64;
      *param_3 = uStack_68;
      param_3[2] = uStack_60;
      param_3[3] = uStack_5c;
    }
  }
LAB_0c195b8c:
  func_0x0c1996f0(&uStack_70,0x58);
  return iVar1;
}


