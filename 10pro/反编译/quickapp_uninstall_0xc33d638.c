// quickapp_uninstall @ 0xc33d638  (FUN_0c3a2658)

void quickapp_uninstall(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x3fa);
  if (uVar2 < 0x7fff) {
    if (0x3fff < uVar2) {
      iVar1 = uVar2 - 0x3fff;
      uVar3 = iVar1 >> 7;
      if (0xeff < iVar1) {
        param_2 = uVar3 & 0xff;
      }
      if ((int)(uVar2 - 0x4eff) < 0 == SBORROW4(iVar1,0xf00)) goto LAB_0c33d656;
    }
    param_2 = 0x1e;
    uVar3 = 0x1e;
  }
  else {
    param_2 = 0x80;
    uVar3 = param_2;
  }
LAB_0c33d656:
  *(char *)(param_1 + 0x3f9) = (char)param_2;
  func_0x0c130d20(6,0x2cb67674,0x2cd068a4,uVar2,uVar3);
  (**(code **)(*(int *)(param_1 + 0x574) + 0xec))(param_1);
  return;
}


