//  @ 0xc3baaf0  (thumb)

void FUN_0c3baaf0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int unaff_r4;
  short sVar11;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r11;
  
  unaff_r7[6] = param_1;
  unaff_r7[3] = param_3;
  unaff_r7[5] = param_4;
  sVar11 = *(short *)(unaff_r4 + 0x14);
  FUN_0c3b3c54();
  uVar10 = unaff_r11[1];
  *(undefined4 *)(unaff_r4 + 0x14) = *unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar10;
  iVar5 = func_0x0c1c098c(0x2c74d2fc);
  uVar10 = unaff_r7[5];
  *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7[3];
  *(undefined4 *)(unaff_r4 + 0x18) = uVar10;
  if ((((iVar5 == 1) && (unaff_r8 == 0x16)) && (*(short *)(unaff_r4 + 0x7c) != 0)) &&
     (*(short *)(unaff_r4 + 0x7a) != 0)) {
    iVar5 = func_0x0c1c12d0();
    unaff_r7[5] = *(undefined4 *)(iVar5 + 0xc);
    uVar10 = func_0x0c1c96b0();
    unaff_r7[2] = uVar10;
    sVar3 = func_0x0c1ba6ac();
    uVar10 = func_0x0c1ba2b8();
    *unaff_r7 = uVar10;
    uVar10 = func_0x0c1ba18c();
    unaff_r7[3] = uVar10;
    uVar10 = func_0x0c1ba2c6();
    unaff_r7[1] = uVar10;
    sVar4 = func_0x0c1ba19a();
    *(short *)(unaff_r7 + 10) = (short)*unaff_r7 + sVar3 + *(short *)(unaff_r7 + 10);
    *(short *)((int)unaff_r7 + 0x2a) = (short)unaff_r7[3] + sVar3 + *(short *)((int)unaff_r7 + 0x2a)
    ;
    *(short *)(unaff_r7 + 0xb) = *(short *)(unaff_r7 + 0xb) - ((short)unaff_r7[1] + sVar3);
    *(short *)((int)unaff_r7 + 0x2e) = *(short *)((int)unaff_r7 + 0x2e) - (sVar4 + sVar3);
    iVar6 = func_0x0c1d7a44();
    if (iVar6 != 0) {
      unaff_r7[3] = param_1 & 0xffff;
      *(short *)(unaff_r7 + 7) = sVar11 + (short)param_1;
      uVar10 = *(undefined4 *)(unaff_r4 + 0x24);
      sVar3 = (short)(param_1 >> 0x10);
      *(short *)((int)unaff_r7 + 0x1e) = (short)unaff_r7[4] + sVar3;
      uVar10 = func_0x0c434888(uVar10);
      unaff_r7[1] = uVar10;
      for (iVar6 = 0; iVar6 < (int)unaff_r7[1]; iVar6 = iVar6 + 1) {
        iVar7 = FUN_0c3b385c();
        if (iVar7 == 0) {
          sVar11 = sVar11 + *(short *)(unaff_r4 + 0x7c) / 2;
        }
        else {
          uVar8 = func_0x0c1c1780();
          if (uVar8 < 2) {
            iVar9 = func_0x0c1c4020(iVar7,unaff_r7 + 9);
            if (iVar9 == 1) {
              uVar1 = *(undefined2 *)(unaff_r4 + 0x84);
              uVar2 = *(undefined2 *)(unaff_r4 + 0x7e);
              *(short *)((int)unaff_r7 + 0x22) = (short)unaff_r7[4];
              *(short *)(unaff_r7 + 8) = sVar11;
              func_0x0c1d8058(unaff_r7 + 8,uVar2,uVar1,unaff_r7 + 7);
              sVar4 = *(short *)(unaff_r7 + 8) - (short)unaff_r7[3];
              *(short *)(unaff_r7 + 0xc) = sVar4;
              *(ushort *)(unaff_r7 + 0xd) =
                   sVar4 + ((ushort)((uint)(unaff_r7[9] << 0xb) >> 0x15) - 1);
              sVar4 = *(short *)((int)unaff_r7 + 0x22) - sVar3;
              *(short *)((int)unaff_r7 + 0x32) = sVar4;
              *(ushort *)((int)unaff_r7 + 0x36) =
                   sVar4 + ((*(ushort *)((int)unaff_r7 + 0x26) >> 5) - 1);
              func_0x0c1c3df4(unaff_r7 + 0xe);
              func_0x0c1bab84();
              *(undefined2 *)(unaff_r7 + 0xe) = *(undefined2 *)(unaff_r4 + 0x7e);
              *(undefined2 *)((int)unaff_r7 + 0x3a) = *(undefined2 *)(unaff_r4 + 0x84);
              unaff_r7[0xf] = 0;
              *(undefined4 **)(iVar5 + 0xc) = unaff_r7 + 10;
              func_0x0c1c6378(iVar5,unaff_r7 + 0xe,unaff_r7 + 0xc,iVar7);
              sVar11 = sVar11 + (ushort)((uint)(unaff_r7[9] << 0xb) >> 0x15) + (short)unaff_r7[2];
            }
            else {
              sVar11 = sVar11 + *(short *)(unaff_r4 + 0x7c) / 2;
            }
          }
        }
      }
      *(undefined4 *)(iVar5 + 0xc) = unaff_r7[5];
    }
  }
  return;
}


