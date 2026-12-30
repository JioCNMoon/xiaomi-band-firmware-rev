// FUN_0c340ed4 @ 0xc340ed4  (thumb)

void FUN_0c340ed4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0x3fa);
  if (uVar3 < 0x7fff) {
    if (0x3fff < uVar3) {
      iVar2 = uVar3 - 0x3fff;
      uVar1 = iVar2 >> 7;
      if (0xeff < iVar2) {
        param_2 = uVar1 & 0xff;
      }
      if ((int)(uVar3 - 0x4eff) < 0 == SBORROW4(iVar2,0xf00)) goto LAB_0c340ef2;
    }
    uVar1 = 0x1e;
    param_2 = 0x1e;
  }
  else {
    uVar1 = 0x80;
    param_2 = uVar1;
  }
LAB_0c340ef2:
  *(char *)(param_1 + 0x3f9) = (char)param_2;
  FUN_0c130d20(6,0x2cb69148,0x2cd07f40,0x1fb,uVar3,uVar1);
  (**(code **)(*(int *)(param_1 + 0x5ac) + 0x24))(param_1,*(undefined1 *)(param_1 + 0x3f9));
  return;
}


