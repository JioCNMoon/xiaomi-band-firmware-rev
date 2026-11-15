// nfc_hex2str @ 0xc3fc2f2  (thumb)

void nfc_hex2str(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int unaff_r4;
  char in_ZR;
  uint uStack00000004;
  
  if (in_ZR != '\0') {
    *(undefined1 *)(param_1 + 0x37) = 0x3c;
  }
  bVar1 = *(byte *)(param_1 + 0x34);
  uVar4 = (uint)*(byte *)(param_1 + 0x37) + param_2;
  *(char *)(param_1 + 0x37) = (char)uVar4;
  if (bVar1 < 3) {
    *(float *)(param_1 + 0x3c) =
         *(float *)(param_1 + 0x3c) + (float)(longlong)(int)(param_2 * (uint)bVar1);
  }
  else {
    cVar2 = *(char *)(param_1 + 0x40);
    *(float *)(unaff_r4 + 0x38) =
         *(float *)(unaff_r4 + 0x38) +
         (float)(longlong)((int)(short)(char)bVar1 * (int)(short)param_2);
    *(char *)(unaff_r4 + 0x40) = cVar2 + (char)param_2;
  }
  if (0x3b < (uVar4 & 0xff)) {
    if (*(byte *)(unaff_r4 + 0x40) < 0x1e) {
      uStack00000004 = (uint)(*(float *)(unaff_r4 + 0x3c) / 60.0 + 0.5);
      uVar3 = (undefined1)uStack00000004;
      if (1 < (uStack00000004 & 0xff)) {
        uVar3 = 2;
      }
    }
    else {
      uStack00000004 = (uint)(*(float *)(unaff_r4 + 0x38) / 60.0 + 0.5);
      uVar3 = (undefined1)uStack00000004;
      if ((uStack00000004 & 0xff) < 3) {
        uVar3 = 3;
      }
    }
    *(undefined1 *)(unaff_r4 + 0x35) = uVar3;
    if (*(code **)(unaff_r4 + 0x58) != (code *)0x0) {
      (**(code **)(unaff_r4 + 0x58))();
    }
    *(undefined1 *)(unaff_r4 + 0x37) = 0;
    *(undefined1 *)(unaff_r4 + 0x40) = 0;
    *(undefined4 *)(unaff_r4 + 0x38) = 0;
    *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  }
  return;
}


