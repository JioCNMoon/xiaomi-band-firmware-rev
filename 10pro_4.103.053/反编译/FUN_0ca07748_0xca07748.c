// FUN_0ca07748 @ 0xca07748  (thumb)

uint FUN_0ca07748(uint param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *extraout_r1;
  code *pcVar3;
  undefined8 uVar4;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined4 uStack_84;
  short sStack_80;
  
  if (9 < param_1) {
    uVar2 = 0;
    FUN_0ca3dfe4(0x2ccf85d8,0x74e);
    if (0x7ff < uVar2) {
      *extraout_r1 = (byte)((uint)-param_4 >> 0xc) | 0xe0;
      extraout_r1[1] = (byte)((uint)(param_4 * -0x100000) >> 0x1a) | 0x80;
      extraout_r1[2] = (byte)-param_4 & 0x3f | 0x80;
      return 3;
    }
    return 0;
  }
  iVar1 = *(int *)(param_1 * 8 + 0x2012e0dc);
  if (param_2 == 0) {
    pcVar3 = *(code **)(*(int *)(iVar1 + 0x14) + 0x14);
    if ((pcVar3 != (code *)0x0) && (uVar2 = (*pcVar3)(iVar1,0x50d,0), uVar2 != 0xffffffe7)) {
      return uVar2 >> 0x1f;
    }
    return 0;
  }
  if (param_2 - 1U < 3) {
    iVar1 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x10))(iVar1,auStack_90);
    if (-1 < iVar1) {
      iVar1 = *(int *)(param_1 * 8 + 0x2012e0e0);
      if (param_2 == 1) {
        uVar4 = FUN_0ca9dd58(uStack_88,uStack_84,iVar1,iVar1 >> 0x1f);
        *(undefined8 *)param_3 = uVar4;
        return 0;
      }
      if (param_2 != 2) {
        *param_3 = iVar1 * sStack_80;
        return 0;
      }
      *(short *)param_3 = sStack_80 * (short)iVar1;
      return 0;
    }
    FUN_0ca4ef40(0xa03,0,0x2ccf6b44,0x2ce26140,iVar1);
  }
  return 1;
}


