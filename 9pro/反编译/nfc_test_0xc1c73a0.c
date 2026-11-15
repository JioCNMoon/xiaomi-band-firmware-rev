// nfc_test @ 0xc1c73a0  (thumb)

undefined4 nfc_test(byte *param_1)

{
  byte bVar1;
  int iVar2;
  
  if (((param_1[1] != 0) && ((uint)param_1[2] == (uint)param_1[1])) &&
     ((uint)param_1[4] == (uint)param_1[2])) {
    bVar1 = param_1[5];
    if (((uint)bVar1 == (uint)param_1[4]) &&
       (iVar2 = (int)(short)(ushort)bVar1, (uint)param_1[3] == (uint)bVar1 * 3)) {
      if ((int)((uint)*param_1 + iVar2 * -4) < 0 == SBORROW4((uint)*param_1,iVar2 * 4)) {
        return 1;
      }
      if (iVar2 * 4 - (uint)param_1[6] == 0 || (uint)(iVar2 * 4) < (uint)param_1[6]) {
        return 1;
      }
      return 0;
    }
  }
  return 0;
}


