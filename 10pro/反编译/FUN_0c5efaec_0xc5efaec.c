// FUN_0c5efaec @ 0xc5efaec  (thumb)

void FUN_0c5efaec(undefined4 param_1,byte param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  
  pbVar3 = pbRam201246d4;
  if (param_3 == 0) {
    return;
  }
  if (pbRam201246d4 == (byte *)0x0) {
    return;
  }
  pbVar1 = pbRam201246d4 + 2;
  pbRam201246d4[1] = param_2;
  if ((int)((uint)*pbVar1 << 0x1f) < 0) {
    if (*pbVar3 != 1) {
      iVar4 = report_screen_on_count_power_event(0x80);
      FUN_0c67ddfc(*(undefined4 *)(param_3 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(param_3 + 0xc));
      FUN_0c67ddfc(*(undefined4 *)(param_3 + 8));
      FUN_0c12a8bc(iVar4,0x80,0x2cbfcc00);
      FUN_0c5ed29c(0x2cbfcc14,iVar4);
      if (iVar4 == 0) {
        return;
      }
      aod_alarm_cb(iVar4);
      return;
    }
  }
  else {
    bVar2 = pbVar3[3];
    if (bVar2 == 0) {
      return;
    }
    if ((int)((uint)*pbVar1 << 0x1e) < 0) {
      *(float *)(pbVar3 + 8) = *(float *)(pbVar3 + 8) + *(float *)(param_3 + 8);
      *(float *)(pbVar3 + 0xc) = *(float *)(pbVar3 + 0xc) + *(float *)(param_3 + 0xc);
      *(float *)(pbVar3 + 0x10) = *(float *)(pbVar3 + 0x10) + *(float *)(param_3 + 0x10);
    }
    else {
      *(float *)(*(int *)(pbVar3 + 0x20) + (short)(ushort)bVar2 * 0xc + -0xc) =
           *(float *)(param_3 + 8);
      *(undefined4 *)(*(int *)(pbVar3 + 0x20) + (short)(ushort)pbVar3[3] * 0xc + -8) =
           *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(*(int *)(pbVar3 + 0x20) + (short)(ushort)pbVar3[3] * 0xc + -4) =
           *(undefined4 *)(param_3 + 0x10);
      bVar2 = pbVar3[3];
    }
    bVar5 = *pbVar3;
    pbVar3[3] = bVar2 - 1;
    if ((byte)(bVar2 - 1) == 0) {
      bVar5 = bVar5 | 1;
      *pbVar3 = bVar5;
    }
    if (bVar5 != 3) {
      return;
    }
  }
  FUN_0c2239dc(uRam20124578);
  FUN_0c21e6b4(uRam2012457c);
  return;
}


