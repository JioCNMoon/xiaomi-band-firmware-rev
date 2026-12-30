// FUN_0c99bcc8 @ 0xc99bcc8  (thumb)

void FUN_0c99bcc8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  func_0x0ca00c40(param_1 + 0x11c,0,0x3fc);
  if (*(int *)(param_1 + 0x84) != 0) {
    func_0x0ca00d38();
  }
  func_0x0ca003e8(param_1 + 0x88,0);
  uVar3 = uRam2013ea88;
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xb9) << 0x1f)) {
    *(ushort *)(param_1 + 0xb8) = *(ushort *)(param_1 + 0xb8) & 0xfe00 | 0x100;
    if (uVar3 == 0) {
      uVar3 = func_0x0ca011a8(&UNK_0ca59375);
      uRam2013ea88 = uVar3;
    }
    func_0x0ca01128(param_1,uVar3 & 0xffff,0);
  }
  if (*(char *)(param_1 + 0xb8) == '\0') {
    FUN_0c99baf0(param_1);
  }
  else if (*(char *)(param_1 + 0xb8) == '\x01') {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x524) << 0x1f)) {
      uVar3 = (uint)*(byte *)(param_1 + 0x115);
      *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) | 1;
      if ((int)(uVar3 << 0x1d) < 0) {
        func_0x0ca00e68(param_1,&UNK_0ca5da09);
        uVar3 = (uint)*(byte *)(param_1 + 0x115);
      }
      if ((int)(uVar3 << 0x1e) < 0) {
        func_0x0ca00e68(param_1,&UNK_0ca5d995);
      }
      *(byte *)(param_1 + 0x115) = *(byte *)(param_1 + 0x115) & 0xd8;
      *(undefined4 *)(param_1 + 0x10c) = 0;
      *(undefined4 *)(param_1 + 0x110) = 0;
      *(undefined1 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      func_0x0ca00540(param_1,0x300);
      *(byte *)(param_1 + 0x524) = *(byte *)(param_1 + 0x524) & 0xfe;
    }
    iVar2 = 0;
    puVar8 = *(undefined4 **)(param_1 + 0xbc);
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    if ((puVar8 != (undefined4 *)0x0) &&
       (uVar3 = (uint)*(ushort *)(param_1 + 0xc0), puVar9 = puVar8, uVar3 != 0)) {
      while( true ) {
        if (puVar9[3] != 0) {
          puVar8 = (undefined4 *)func_0x0ca004e8(param_1 + 0x88);
          if ((puVar8 == (undefined4 *)0x0) && (puVar9[3] != 0)) {
            func_0x0ca008e8();
            uVar3 = (uint)*(ushort *)(param_1 + 0xc0);
            puVar8 = *(undefined4 **)(param_1 + 0xbc);
          }
          else {
            uVar1 = puVar9[1];
            uVar4 = puVar9[2];
            uVar5 = puVar9[3];
            *puVar8 = *puVar9;
            puVar8[1] = uVar1;
            puVar8[2] = uVar4;
            puVar8[3] = uVar5;
            uVar1 = puVar9[5];
            puVar8[4] = puVar9[4];
            puVar8[5] = uVar1;
            FUN_0c999004(puVar9[3],*(undefined4 *)(param_1 + 0x84));
            uVar3 = (uint)*(ushort *)(param_1 + 0xc0);
            puVar8 = *(undefined4 **)(param_1 + 0xbc);
          }
        }
        iVar2 = iVar2 + 1;
        if ((int)uVar3 <= iVar2) break;
        puVar9 = puVar8 + iVar2 * 6;
      }
      func_0x0ca008d0();
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined2 *)(param_1 + 0xc0) = 0;
    }
    iVar2 = (**(code **)(param_1 + 0x70))(param_1,*(undefined4 *)(param_1 + 0x5c));
    if (0 < iVar2) {
      *(int *)(param_1 + 0x9c) = iVar2;
      if (*(int *)(param_1 + 0xec) <= iVar2) {
        iVar2 = *(int *)(param_1 + 0xec);
      }
      if (iVar2 < 1) {
        iVar6 = *(int *)(param_1 + 0x98) + -1;
      }
      else {
        iVar7 = 0;
        do {
          FUN_0c99a354(param_1,iVar7,1);
          iVar6 = *(int *)(param_1 + 0x98);
          iVar7 = iVar7 + 1;
          *(int *)(param_1 + 0x98) = iVar6 + 1;
        } while (iVar2 != iVar7);
      }
      *(int *)(param_1 + 0x98) = iVar6;
      if (*(short *)(param_1 + 0xc0) != 0) {
        *(uint *)(param_1 + 0x100) = (uint)*(ushort *)(param_1 + 0xce);
        *(undefined4 *)(param_1 + 0xfc) = 0x80;
        *(undefined4 *)(param_1 + 0x10c) = 0;
        *(undefined4 *)(param_1 + 0x110) = 0;
        *(undefined1 *)(param_1 + 0xf8) = 0;
        FUN_0c99b1b0(param_1,1);
        func_0x0ca00dc0(param_1);
        iVar6 = *(int *)(param_1 + 0xbc) + *(char *)(param_1 + 0xf8) * 0x18;
        uVar1 = func_0x0ca002b8(*(undefined4 *)(iVar6 + 0xc));
        iVar2 = func_0x0ca00e08(uVar1,0,0x10);
        iVar6 = func_0x0ca00e08(*(undefined4 *)(iVar6 + 0xc),0,9);
        *(int *)(param_1 + 0x51c) = iVar2 + iVar6;
      }
      *(byte *)(param_1 + 0xb9) = *(byte *)(param_1 + 0xb9) | 2;
    }
  }
  if (*(char *)(param_1 + 0x3c) != '\x01') {
    uVar1 = func_0x0ca009b8(param_1);
    iVar2 = *(int *)(param_1 + 0x9c);
    if (iVar2 != 0) {
      iVar2 = FUN_0c99ba3c(param_1);
    }
    FUN_0c9a72ec(param_1,uVar1,iVar2);
  }
  return;
}


