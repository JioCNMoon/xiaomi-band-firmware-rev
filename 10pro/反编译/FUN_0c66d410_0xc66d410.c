// FUN_0c66d410 @ 0xc66d410  (thumb)

undefined4 FUN_0c66d410(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined2 *puVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  int iVar14;
  
  bVar2 = *(byte *)(param_1 + 0x20);
  uVar13 = (ushort)bVar2;
  bVar3 = *(byte *)(param_1 + 0x1f);
  if (cRam20128840 == '\x01') {
    if (*(char *)(param_1 + 0x21) == '\0') {
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
    cRam20128840 = '\0';
  }
  if ((*(char *)(param_1 + 0x1c) == '\0') && (cRam20128754 != '\x05')) {
    if ((((cRam20128754 == '\x06') && (param_2 == 0)) && ((int)((uint)uRam20128624 << 0x1f) < 0)) &&
       (*(char *)(param_1 + 0x22) == *(char *)(param_1 + 0x21))) {
      uRam20128624 = uRam20128624 & 0xfffe;
      FUN_0c66e908(0x2012871c);
      FUN_0c66bc7c(uRam2012872c);
    }
    uVar8 = 3;
  }
  else {
    iVar11 = param_1 + 4;
    if (param_2 != 0) {
      FUN_0c660a2c(iVar11);
    }
    puVar6 = (undefined2 *)FUN_0c660b98(iVar11);
    if (puVar6 != (undefined2 *)0x0) {
      if (uVar13 == 0) {
        while (puVar6[1] != 0) {
          while( true ) {
            if (*(char *)(param_1 + 0x21) == '\0') goto LAB_0c66d4dc;
            puVar7 = (undefined2 *)FUN_0c660614(0xc);
            if (puVar7 == (undefined2 *)0x0) {
              return 0xe0;
            }
            *(byte *)(puVar7 + 5) = bVar3 | 0x10;
            *puVar7 = 0x4000;
            puVar7[1] = 3;
            puVar7[2] = 2;
            *(undefined1 *)((int)puVar7 + 0xb) = 0;
            *(undefined1 *)(puVar7 + 6) = 0;
            puVar7[3] = 1;
            if (*(char *)(param_1 + 0x21) != -1) {
              *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
            }
            (**(code **)(iRam201287f8 + 0x18))(puVar7[1],(ushort)puVar7[2] + 8 + (int)puVar7);
            FUN_0c6608d8(puVar7);
            if (*(char *)(param_1 + 0x21) != '\0') break;
            FUN_0c66e8e8(0x2012879c,2);
            if (puVar6[1] == 0) goto LAB_0c66d4dc;
          }
        }
      }
      else {
        iVar14 = 1;
        do {
          while( true ) {
            uVar1 = puVar6[1];
            if ((uVar1 == 0) || (*(char *)(param_1 + 0x21) == '\0')) goto LAB_0c66d4dc;
            if (uVar13 < uVar1) {
              puVar7 = (undefined2 *)FUN_0c660614(uVar13 + 0xc);
              if (puVar7 == (undefined2 *)0x0) {
                return 0xe0;
              }
              puVar7[1] = (ushort)bVar2;
              puVar7[2] = 5;
              func_0x0c4c8db0((int)puVar7 + 0xd,(ushort)puVar6[2] + 8 + (int)puVar6,uVar13);
              bVar4 = true;
              puVar6[1] = puVar6[1] - (ushort)bVar2;
              puVar6[2] = puVar6[2] + (ushort)bVar2;
              bVar5 = bVar3 | (byte)(iVar14 << 4);
              bVar10 = bVar2;
            }
            else {
              puVar9 = (undefined2 *)FUN_0c660abc(iVar11);
              bVar4 = false;
              iVar14 = 0;
              puVar7 = puVar6;
              puVar6 = puVar9;
              bVar5 = bVar3;
              bVar10 = (byte)uVar1;
            }
            puVar7[3] = (short)iVar14;
            *puVar7 = 0x4000;
            uVar12 = (uint)(ushort)(puVar7[2] - 3);
            puVar7[2] = puVar7[2] - 3;
            puVar7[1] = puVar7[1] + 3;
            *(byte *)((int)puVar7 + uVar12 + 8) = bVar5;
            *(byte *)((int)puVar7 + uVar12 + 10) = bVar10;
            *(undefined1 *)((int)puVar7 + uVar12 + 9) = 0;
            if (*(char *)(param_1 + 0x21) != -1) {
              *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
            }
            (**(code **)(iRam201287f8 + 0x18))(puVar7[1],(ushort)puVar7[2] + 8 + (int)puVar7);
            FUN_0c6608d8(puVar7);
            if (*(char *)(param_1 + 0x21) != '\0') break;
            FUN_0c66e8e8(0x2012879c,2);
            if (bVar4) goto LAB_0c66d586;
LAB_0c66d59c:
            puVar6 = (undefined2 *)FUN_0c660b98(iVar11);
            if (puVar6 == (undefined2 *)0x0) goto LAB_0c66d4dc;
          }
          if (!bVar4) goto LAB_0c66d59c;
LAB_0c66d586:
        } while (puVar6 != (undefined2 *)0x0);
      }
    }
LAB_0c66d4dc:
    uVar8 = 0;
  }
  return uVar8;
}


