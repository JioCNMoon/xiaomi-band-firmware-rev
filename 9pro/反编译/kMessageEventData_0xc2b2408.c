// kMessageEventData @ 0xc2b2408  (thumb)

void kMessageEventData(int param_1,int param_2,byte param_3,uint param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  uint uVar15;
  int in_r12;
  char in_ZR;
  longlong lVar16;
  
  while( true ) {
    if (in_ZR == '\0') {
      param_4 = (uint)(byte)((byte)(in_r12 << (uint)param_3) | (byte)param_4);
    }
    if (unaff_r6 == param_2) break;
    param_3 = *(byte *)(unaff_r4 + param_1 * unaff_r6);
    unaff_r6 = unaff_r6 + 1;
    in_ZR = param_3 == 4;
  }
  if (param_4 == 0) {
    func_0x0c06b0e8(4,0x2c6d45e1,0x2c6af358,0x2c6d4a7c);
  }
  else {
    *(uint *)(unaff_r7 + 0x24) = param_4 & 1;
    *(uint *)(unaff_r7 + 0x20) = (param_4 << 0x1c) >> 0x1f;
    *(uint *)(unaff_r7 + 0x18) = (param_4 << 0x1e) >> 0x1f;
    iVar9 = *(int *)(unaff_r7 + 0x18);
    iVar10 = *(int *)(unaff_r7 + 0x20);
    iVar11 = *(int *)(unaff_r7 + 0x24);
    func_0x0c1c3e7c(unaff_r7 + 0x40);
    func_0x0c1ba83a();
    *(undefined4 *)(unaff_r7 + 0x38) = 0;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0;
    func_0x0c1bb046();
    *(int *)(unaff_r7 + 0xc) = (int)*(short *)(unaff_r7 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    *(undefined4 *)(unaff_r7 + 0x34) = 0;
    sVar2 = *(short *)(unaff_r7 + 0x3a);
    iVar6 = func_0x0c1bb002();
    iVar7 = func_0x0c1bb024();
    iVar8 = func_0x0c434ef0();
    uVar15 = (iVar10 + iVar9 + iVar11) - ((int)(param_4 << 0x1d) >> 0x1f) & 0xff;
    *(int *)(unaff_r7 + 0x10) = (int)(iVar7 - iVar8 * (uVar15 - 1)) / (int)uVar15;
    uVar12 = *(undefined4 *)(unaff_r4 + 0x5a8);
    *(undefined2 *)(unaff_r7 + 0x40) = 2;
    uVar13 = *(undefined4 *)(unaff_r4 + 0x5ac);
    *(undefined4 *)(unaff_r7 + 8) = uVar12;
    *(undefined4 *)(unaff_r7 + 4) = uVar13;
    for (uVar15 = 0; (uVar15 & 0xff) < *(uint *)(unaff_r4 + 0x5a0); uVar15 = uVar15 + 1) {
      iVar9 = (uVar15 & 0xff) * 0xc;
      iVar7 = unaff_r4 + iVar9;
      uVar14 = *(uint *)(iVar7 + 4);
      *(uint *)(unaff_r7 + 0x14) = uVar14;
      lVar16 = func_0x0c486984(uVar14 - *(uint *)(unaff_r7 + 8),
                               -*(int *)(unaff_r7 + 4) - (uint)(uVar14 < *(uint *)(unaff_r7 + 8)),
                               0x3c,0);
      sVar5 = func_0x0c486984((int)(lVar16 * iVar6),(int)((ulonglong)(lVar16 * iVar6) >> 0x20),
                              *(undefined4 *)(unaff_r7 + 0x1c),0);
      sVar5 = sVar5 + (short)*(undefined4 *)(unaff_r7 + 0xc);
      iVar7 = *(int *)(iVar7 + 8);
      *(short *)(unaff_r7 + 0x30) = sVar5;
      *(short *)(unaff_r7 + 0x34) =
           sVar5 + (short)((iVar6 * ((uint)(iVar7 - *(int *)(unaff_r7 + 0x14)) / 0x3c)) /
                          *(uint *)(unaff_r7 + 0x1c));
      cVar1 = *(char *)(unaff_r4 + iVar9);
      sVar5 = *(short *)(unaff_r7 + 0x10);
      if (cVar1 == '\0') {
        *(undefined4 *)(unaff_r7 + 0x44) = 0xffff763b;
LAB_0c2b2530:
        *(short *)(unaff_r7 + 0x32) = sVar2;
      }
      else {
        sVar4 = (short)iVar8;
        if (cVar1 == '\x03') {
          *(undefined4 *)(unaff_r7 + 0x44) = 0xff47beff;
          sVar3 = sVar2;
          if (*(int *)(unaff_r7 + 0x24) == 0) goto LAB_0c2b2530;
        }
        else {
          if (cVar1 == '\x01') {
            *(undefined4 *)(unaff_r7 + 0x44) = 0xff3083fc;
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              *(short *)(unaff_r7 + 0x32) = sVar2;
            }
            else {
              *(short *)(unaff_r7 + 0x32) = sVar4 + sVar2 + sVar5;
            }
            sVar3 = *(short *)(unaff_r7 + 0x32);
            iVar7 = *(int *)(unaff_r7 + 0x20);
          }
          else {
            if (cVar1 != '\x02') goto LAB_0c2b2532;
            *(undefined4 *)(unaff_r7 + 0x44) = 0xff444aee;
            if (*(int *)(unaff_r7 + 0x24) == 0) {
              *(short *)(unaff_r7 + 0x32) = sVar2;
            }
            else {
              *(short *)(unaff_r7 + 0x32) = sVar4 + sVar2 + sVar5;
            }
            if (*(int *)(unaff_r7 + 0x20) != 0) {
              *(short *)(unaff_r7 + 0x32) = *(short *)(unaff_r7 + 0x32) + sVar4 + sVar5;
            }
            sVar3 = *(short *)(unaff_r7 + 0x32);
            iVar7 = *(int *)(unaff_r7 + 0x18);
          }
          if (iVar7 == 0) goto LAB_0c2b2532;
        }
        *(short *)(unaff_r7 + 0x32) = sVar4 + sVar3 + sVar5;
      }
LAB_0c2b2532:
      *(short *)(unaff_r7 + 0x36) = sVar5 + *(short *)(unaff_r7 + 0x32) + -1;
      func_0x0c1c1a90();
    }
  }
  return;
}


