// process_cp_codec @ 0xc450afa  (thumb)

int process_cp_codec(void)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 in_r3;
  byte *pbVar5;
  uint unaff_r5;
  int unaff_r6;
  byte *pbVar6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar7;
  uint uVar8;
  uint uStack00000000;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  if (unaff_r5 < (uint)(unaff_r9 << 1)) {
    iVar2 = -0x4080;
  }
  else {
    uStack00000000 = unaff_r7 + 0x50U;
    iVar2 = func_0x0c0a5c84();
    if (iVar2 == 0) {
      uStack00000000 = (uint)*(byte *)(unaff_r8 + 0xa8);
      iVar2 = func_0x0c0a91f4(unaff_r7 + 0x51);
      if (iVar2 == 0) {
        uStack00000000 = (uint)*(byte *)(unaff_r8 + 0xa8);
        iVar2 = func_0x0c0a91f4(unaff_r9 + unaff_r7 + 0x50U,(unaff_r5 - 1) - unaff_r6,
                                unaff_r7 + 0x51);
        if (iVar2 == 0) {
          iVar2 = func_0x0c0a6150(*(undefined1 *)(unaff_r8 + 0xa8));
          if (iVar2 == 0) {
            iVar2 = -0x4080;
          }
          else {
            iVar2 = func_0x0c0ab878(iVar2,0,0,unaff_r7 + 0x10);
            if (iVar2 == 0) {
              bVar1 = *(byte *)(unaff_r7 + 0x50);
              pbVar5 = (byte *)(unaff_r7 + 0x51 + unaff_r6 * 2);
              pbVar6 = (byte *)(unaff_r7 + 0x51 + unaff_r6);
              pbVar4 = (byte *)(unaff_r7 + 0x10);
              do {
                pbVar3 = pbVar6 + 1;
                bVar1 = bVar1 | *pbVar4 ^ *pbVar6;
                pbVar6 = pbVar3;
                pbVar4 = pbVar4 + 1;
              } while (pbVar5 != pbVar3);
              uVar8 = 0;
              iVar7 = 0;
              for (pbVar6 = pbVar5; pbVar5 + (unaff_r5 - *(int *)(unaff_r7 + 0xc)) != pbVar6;
                  pbVar6 = pbVar6 + 1) {
                uVar8 = *pbVar6 | uVar8;
                iVar7 = iVar7 + (((uVar8 | -uVar8) << 0x18) >> 0x1f ^ 1);
              }
              if (pbVar5[iVar7] == 1 && bVar1 == 0) {
                uVar8 = unaff_r5 - (int)(pbVar5 + ((iVar7 + 1) - (unaff_r7 + 0x50)));
                if (*(uint *)(unaff_r7 + 0x480) < uVar8) {
                  iVar2 = -0x4400;
                }
                else {
                  **(uint **)(unaff_r7 + 8) = uVar8;
                  if (uVar8 != 0) {
                    func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 0x47c));
                  }
                }
              }
              else {
                iVar2 = -0x4100;
              }
            }
          }
        }
      }
    }
    func_0x0c0a64b0(unaff_r7 + 0x50,0x400);
    func_0x0c0a64b0(unaff_r7 + 0x10,0x40);
  }
  return iVar2;
}


