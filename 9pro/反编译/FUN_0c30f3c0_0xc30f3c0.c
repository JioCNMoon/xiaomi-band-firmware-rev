// FUN_0c30f3c0 @ 0xc30f3c0  (thumb)

void FUN_0c30f3c0(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  uint unaff_r4;
  undefined1 uVar11;
  int iVar12;
  uint unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  uint *unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  
  do {
    *unaff_r9 = param_2 + (param_4 - param_3 * (param_4 / param_3));
    iVar12 = *(int *)(unaff_r7 + 0xc);
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 8);
    func_0x0c4349f0(*(undefined4 *)(unaff_r7 + 8),iVar12,unaff_r4);
    *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + unaff_r4;
    *(uint *)(unaff_r7 + 0xc) = iVar12 + unaff_r4;
    while( true ) {
      while( true ) {
        while( true ) {
          cVar1 = *(char *)(unaff_r7 + 0x1d);
          uVar3 = FUN_0c30df4c(unaff_r7 + 0x18,cVar1);
          if (uVar3 != 3) break;
          uVar11 = 3;
          if (cVar1 == '\x03') {
            uVar11 = 2;
          }
          *(undefined1 *)(unaff_r7 + 0x1d) = uVar11;
        }
        unaff_r4 = uVar3;
        switch(uVar3) {
        case 0:
          if (unaff_r6 == 0) {
            return;
          }
          func_0x0c4349f0(unaff_r7 + 0x18,unaff_r7 + 0x10,8);
          uVar7 = unaff_r10;
          if (3 < unaff_r10) {
            uVar7 = 4;
          }
          uVar10 = *unaff_r9;
          uVar7 = uVar7 & 0xff;
          uVar8 = uVar7 - (uVar10 - uVar7 * (uVar10 / uVar7));
          unaff_r6 = unaff_r6 - 1 & 0xff;
          *unaff_r9 = uVar10 + (uVar8 - uVar7 * (uVar8 / uVar7));
          break;
        case 1:
          if (cVar1 != '\x02') {
            unaff_r4 = 6;
          }
          break;
        case 2:
          unaff_r4 = (uint)(byte)((cVar1 + -1) * '\x02');
          break;
        default:
          if (uVar3 == 5) {
            uVar6 = 4;
          }
          else {
            uVar6 = 8;
          }
          iVar12 = FUN_0c30df4c(unaff_r7 + 0x18,uVar6);
          unaff_r4 = iVar12 + 2U & 0xff;
          break;
        case 4:
          unaff_r4 = 0;
          break;
        case 7:
          unaff_r4 = 1;
        }
        pbVar5 = *(byte **)(unaff_r7 + 0xc);
        if (unaff_r8 < pbVar5 + unaff_r4) {
          return;
        }
        if (uVar3 == 4) {
          pbVar9 = (byte *)*unaff_r9;
          if (unaff_r11 == 0) {
            uVar3 = (int)unaff_r8 - (int)pbVar5 & 0xff;
            *pbVar9 = (byte)((int)unaff_r8 - (int)pbVar5);
            if (uVar3 == 0) {
              return;
            }
            pbVar4 = pbVar9 + 1;
          }
          else {
            pbVar4 = *(byte **)(unaff_r7 + 8);
            pbVar5 = pbVar9 + 1;
            uVar3 = (uint)*pbVar9;
          }
          func_0x0c4349f0(pbVar4,pbVar5,uVar3);
          return;
        }
        if (uVar3 != 7) break;
        *(byte **)(unaff_r7 + 0xc) = pbVar5 + 1;
        pbVar9 = *(byte **)(unaff_r7 + 8);
        bVar2 = *pbVar5;
        *(byte **)(unaff_r7 + 8) = pbVar9 + 1;
        *pbVar9 = bVar2;
        if (bVar2 == 0) {
          return;
        }
        func_0x0c4349f0(unaff_r7 + 0x10,unaff_r7 + 0x18,8);
        unaff_r10 = FUN_0c30e2b4(unaff_r7 + 0x18);
        uVar3 = unaff_r10;
        if (3 < unaff_r10) {
          uVar3 = 4;
        }
        uVar7 = *unaff_r9;
        uVar3 = uVar3 & 0xff;
        uVar10 = uVar3 - (uVar7 - uVar3 * (uVar7 / uVar3));
        unaff_r6 = (uint)(byte)(bVar2 - 1);
        *unaff_r9 = uVar7 + (uVar10 - uVar3 * (uVar10 / uVar3));
      }
      if (uVar3 == 2) break;
      iVar12 = *(int *)(unaff_r7 + 8);
      *(byte **)(unaff_r7 + 4) = pbVar5 + unaff_r4;
      func_0x0c4349f0(iVar12,pbVar5,unaff_r4);
      *(uint *)(unaff_r7 + 8) = iVar12 + unaff_r4;
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
    }
    param_3 = unaff_r4;
    if (3 < unaff_r4) {
      param_3 = 4;
    }
    param_2 = *unaff_r9;
    param_3 = param_3 & 0xff;
    param_4 = param_3 - (param_2 - param_3 * (param_2 / param_3));
  } while( true );
}


