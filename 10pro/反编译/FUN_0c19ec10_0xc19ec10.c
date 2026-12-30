// FUN_0c19ec10 @ 0xc19ec10  (thumb)

void FUN_0c19ec10(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  
  func_0x0c4c8980(param_1 + unaff_r6,param_2,0x40 - param_1);
  iVar1 = FUN_0c19d9c8();
  if (iVar1 == 0) {
    func_0x0c4c8980();
    uVar2 = *unaff_r4;
    uVar3 = unaff_r4[1] << 3;
    unaff_r4[0x15] =
         (uVar2 >> 0x1d | uVar3 & 0xff) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
         (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
    unaff_r4[0x16] =
         (uVar2 & 0x1fe0) << 0xb | (uVar2 << 3) >> 0x18 | uVar2 << 0x1b | (uVar2 << 3) >> 8 & 0xff00
    ;
    iVar1 = FUN_0c19d9c8();
    if (iVar1 == 0) {
      uVar3 = unaff_r4[2];
      *unaff_r5 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
      uVar3 = unaff_r4[3];
      unaff_r5[1] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
      uVar3 = unaff_r4[4];
      unaff_r5[2] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
      uVar3 = unaff_r4[5];
      unaff_r5[3] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
      uVar3 = unaff_r4[6];
      unaff_r5[4] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
    }
  }
  return;
}


