// updata_notification_reply_sms_cb @ 0xc11c1ec  (thumb)

void updata_notification_reply_sms_cb(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  byte bVar10;
  
  func_0x0c4349c0(0x200bcf56,0,0x10);
  bVar8 = bRam200bcf55;
  iVar6 = 0x200bcef0;
  iVar3 = 0x200bcef0;
  uVar7 = (uint)bRam200bcf4f * 0x80;
  uVar4 = (bRam200bcf4f + 1) * 0x80;
  for (bVar10 = 0; bVar1 = bRam200bcf54, bVar10 < bVar8; bVar10 = bVar10 + 1) {
    uVar5 = (uint)(ushort)((ushort)*(byte *)(iVar3 + 0xd1) +
                          *(short *)((uint)*(byte *)(iVar3 + 0xd0) * 4 + 0x200bcfac));
    if ((uVar7 < uVar5 || uVar7 - uVar5 == 0) && (uVar5 <= uVar4 && uVar4 - uVar5 != 0)) {
      uVar9 = (uVar5 << 0x19) >> 0x1c;
      *(byte *)(uVar9 + 0x200bcf56) =
           *(byte *)((uVar5 & 7) + 0x2c653d0e) | *(byte *)(uVar9 + 0x200bcf56);
    }
    iVar3 = iVar3 + 5;
  }
  for (bVar8 = 0; bVar8 < bVar1; bVar8 = bVar8 + 1) {
    bVar10 = *(byte *)(iVar6 + 0x168);
    for (sVar2 = 0; (byte)sVar2 < bVar10; sVar2 = sVar2 + 1) {
      uVar5 = (uint)(ushort)(*(short *)(iVar6 + 0x166) + sVar2);
      if ((uVar7 < uVar5 || uVar7 - uVar5 == 0) && (uVar5 <= uVar4 && uVar4 - uVar5 != 0)) {
        uVar9 = (uVar5 << 0x19) >> 0x1c;
        *(byte *)(uVar9 + 0x200bcf56) =
             *(byte *)((uVar5 & 7) + 0x2c653d0e) | *(byte *)(uVar9 + 0x200bcf56);
      }
    }
    iVar6 = iVar6 + 4;
  }
  return;
}


