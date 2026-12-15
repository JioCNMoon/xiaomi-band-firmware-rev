// FUN_0c87fe94 @ 0xc87fe94  (thumb)

void FUN_0c87fe94(int param_1,uint param_2)

{
  short sVar1;
  short sVar2;
  
  sVar1 = (short)param_2;
  if ((int)param_2 < 0xe10) {
    if ((((((((int)param_2 < 0) && (param_2 = (uint)(short)(sVar1 + 0xe10), (int)param_2 < 0)) &&
           (param_2 = (uint)(short)(sVar1 + 0x1c20), (int)param_2 < 0)) &&
          ((param_2 = (uint)(short)(sVar1 + 0x2a30), (int)param_2 < 0 &&
           (param_2 = (uint)(short)(sVar1 + 0x3840), (int)param_2 < 0)))) &&
         ((param_2 = (uint)(short)(sVar1 + 18000), (int)param_2 < 0 &&
          ((param_2 = (uint)(short)(sVar1 + 0x5460), (int)param_2 < 0 &&
           (param_2 = (uint)(short)(sVar1 + 0x6270), (int)param_2 < 0)))))) &&
        (param_2 = (uint)(short)(sVar1 + 0x7080), (int)param_2 < 0)) &&
       (param_2 = (uint)(short)(sVar1 + 0x7e90), (int)param_2 < 0)) {
      sVar2 = sVar1 + -0x7360;
      goto LAB_0c87ff88;
    }
  }
  else {
    param_2 = param_2 & 0xffff;
    sVar2 = (short)(param_2 - 0xe10);
    if ((((0xe0f < (param_2 - 0xe10 & 0xffff)) &&
         (sVar2 = (short)(param_2 - 0x1c20), 0xe0f < (param_2 - 0x1c20 & 0xffff))) &&
        (sVar2 = (short)(param_2 - 0x2a30), 0xe0f < (param_2 - 0x2a30 & 0xffff))) &&
       (((sVar2 = (short)(param_2 - 0x3840), 0xe0f < (param_2 - 0x3840 & 0xffff) &&
         (sVar2 = (short)(param_2 - 18000), 0xe0f < (param_2 - 18000 & 0xffff))) &&
        ((sVar2 = (short)(param_2 - 0x5460), 0xe0f < (param_2 - 0x5460 & 0xffff) &&
         ((sVar2 = (short)(param_2 - 0x6270), 0xe0f < (param_2 - 0x6270 & 0xffff) &&
          (sVar2 = (short)(param_2 - 0x7080), 0xe0f < (param_2 - 0x7080 & 0xffff))))))))) {
      param_2 = (uint)(short)(sVar1 + -0x7e90);
      if (*(ushort *)(param_1 + 0x9c) == param_2) {
        return;
      }
      goto FUN_0c87ff92;
    }
LAB_0c87ff88:
    param_2 = (uint)sVar2;
  }
  if (*(ushort *)(param_1 + 0x9c) == param_2) {
    return;
  }
FUN_0c87ff92:
  FUN_0c87f7d4(param_1,*(undefined2 *)(param_1 + 0xa8),param_2 & 0xffff,
               *(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4));
  return;
}


