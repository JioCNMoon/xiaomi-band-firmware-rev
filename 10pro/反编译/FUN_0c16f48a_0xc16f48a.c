// FUN_0c16f48a @ 0xc16f48a  (thumb)

void FUN_0c16f48a(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char in_ZR;
  bool bVar3;
  
  if (in_ZR != '\0') {
    if (param_3 == 0) {
      SFZFAF();
    }
    else {
      FUN_0c16f3b0();
    }
  }
  uVar1 = param_1;
  if (0x53 < param_1) {
    func_0x0c4c83c0(0x12,0x2cccf1c7,param_1,0x54,unaff_r4,unaff_r5);
    param_3 = 0x2cccf1e5;
    uVar1 = FUN_0c124180(0x2ccdaa9a,0xdb);
  }
  if (1 < uVar1 - 0x50) {
    if (1 < uVar1 - 0x52) {
      iVar2 = FUN_0c16f1c0();
      uVar1 = FUN_0c16f234(param_1);
      bVar3 = param_2 == 1;
      if (bVar3) {
        iVar2 = *(int *)(iVar2 * 4 + 0x2ccdab08);
        param_2 = 1 << (uVar1 & 0xff);
      }
      else {
        param_3 = *(int *)(iVar2 * 4 + 0x2ccdab08);
        iVar2 = 1 << (uVar1 & 0xff);
      }
      if (bVar3) {
        *(int *)(iVar2 + 4) = param_2;
      }
      if (!bVar3) {
        *(int *)(param_3 + 0x10) = iVar2;
      }
      return;
    }
    (*(code *)0x29bc41)();
    return;
  }
  (*(code *)0x29b939)();
  return;
}


