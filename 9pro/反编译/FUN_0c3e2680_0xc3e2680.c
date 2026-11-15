//  @ 0xc3e2680  (thumb)

undefined4 * FUN_0c3e2680(int param_1)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort unaff_r10;
  int unaff_r11;
  undefined8 uVar12;
  
  if (param_1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)func_0x0c07110c(1,0x58);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c7576c3,0x2c6ee86c,0x2c75887e);
    }
    else {
      uVar9 = unaff_r6 + 0x21 + unaff_r11;
      uVar10 = uVar9 & 0xffff;
      if (unaff_r5[2] == 0) {
        uVar11 = 0;
      }
      else {
        uVar3 = func_0x0c434888();
        uVar11 = (uint)uVar3;
      }
      *(uint *)(unaff_r7 + 8) = (uint)unaff_r10;
      *(uint *)(unaff_r7 + 0x14) = unaff_r10 + 1;
      *(uint *)(unaff_r7 + 0x10) = uVar11 + 1;
      iVar5 = unaff_r5[3];
      *(int *)(unaff_r7 + 4) = unaff_r6 + 1;
      iVar5 = func_0x0c071170(iVar5 + unaff_r6 + 1 + *(int *)(unaff_r7 + 0x14) +
                                      *(int *)(unaff_r7 + 0x10) + uVar10 * 4);
      uVar6 = *(undefined4 *)(unaff_r7 + 4);
      puVar4[10] = iVar5;
      if (iVar5 == 0) {
        func_0x0c070790(puVar4);
        func_0x0c06b0e8(3,0x2c7576f8,0x2c6ee86c,0x2c75887e);
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = 5;
        puVar4[1] = 0;
        puVar4[4] = iVar5;
        func_0x0c068350(iVar5,uVar6,0x2c64bb12,*unaff_r5);
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          *(undefined1 *)(puVar4[4] + unaff_r6 + -1) = 0x2f;
          *(undefined1 *)(puVar4[4] + unaff_r6) = 0;
        }
        iVar5 = iVar5 + unaff_r6 + 1;
        puVar4[5] = iVar5;
        func_0x0c068350(iVar5,*(undefined4 *)(unaff_r7 + 0x14),0x2c64bb12,unaff_r5[1]);
        iVar5 = iVar5 + *(int *)(unaff_r7 + 8) + 1;
        if (uVar11 != 0) {
          puVar4[6] = iVar5;
          func_0x0c068350(iVar5,*(undefined4 *)(unaff_r7 + 0x10),0x2c64bb12,unaff_r5[2]);
          iVar5 = iVar5 + uVar11 + 1;
        }
        puVar4[7] = unaff_r5[3];
        puVar4[8] = unaff_r5[4];
        *(undefined2 *)(puVar4 + 9) = *(undefined2 *)(unaff_r5 + 5);
        uVar1 = *(undefined1 *)((int)unaff_r5 + 0x16);
        *(short *)((int)puVar4 + 0x4a) = (short)unaff_r6;
        *(undefined1 *)((int)puVar4 + 0x26) = uVar1;
        puVar4[0xc] = iVar5 + uVar10;
        iVar8 = iVar5 + uVar10 * 2;
        puVar4[0xd] = iVar8;
        iVar8 = iVar8 + uVar10;
        puVar4[0xe] = iVar8;
        sVar2 = (short)uVar9;
        puVar4[0xf] = iVar8 + uVar10;
        puVar4[0xb] = iVar5;
        *(short *)(puVar4 + 0x12) = sVar2;
        *(short *)(puVar4 + 0x13) = (short)unaff_r11;
        *(short *)((int)puVar4 + 0x4e) = sVar2 - (short)unaff_r6;
        func_0x0c068350(iVar5,uVar10,0x2c64bb12,puVar4[4]);
        func_0x0c068350(puVar4[0xd],uVar10,0x2c64bb12,puVar4[4]);
        if ((*(char *)((int)puVar4 + 0x26) == '\0') &&
           (iVar5 = FUN_0c3e1b14(puVar4,puVar4[0x10],0,puVar4[4]), iVar5 == 0)) {
          uVar12 = func_0x0c47076c(*(undefined2 *)((int)puVar4 + 0x4a),
                                   *(undefined2 *)(puVar4 + 0x13),puVar4[0xb]);
          *(undefined8 *)(puVar4 + 2) = uVar12;
        }
        *(undefined1 *)(puVar4 + 0x15) = 1;
        if (cRam200d6dbd == '\0') {
          iVar5 = func_0x0c41d7c0(0x2c639deb,unaff_r7 + 0x18,0x2c654ab0);
          if (iVar5 < 0) {
            uVar6 = 3;
            uVar7 = 0x2c6ea5aa;
          }
          else {
            func_0x0c0669c8(0x200d6dbd,unaff_r7 + 0x18,0x20);
            iVar5 = func_0x0c434888(0x200d6dbd);
            if (iVar5 != 0) {
              return puVar4;
            }
            uVar6 = 4;
            uVar7 = 0x2c6ea5c4;
          }
          func_0x0c06b0e8(uVar6,uVar7,0x2c6ee86c,0x2c75887e);
        }
      }
    }
  }
  return puVar4;
}


