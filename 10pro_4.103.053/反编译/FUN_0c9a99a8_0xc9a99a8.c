// FUN_0c9a99a8 @ 0xc9a99a8  (thumb)

undefined4 FUN_0c9a99a8(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  byte bVar14;
  
  bVar2 = *(byte *)(param_1 + 0x20);
  uVar12 = (ushort)bVar2;
  bVar1 = *(byte *)(param_1 + 0x1f);
  if (cRam2011f3a8 == '\x01') {
    if (*(char *)(param_1 + 0x21) == '\0') {
      *(undefined1 *)(param_1 + 0x21) = 1;
    }
    cRam2011f3a8 = '\0';
  }
  if ((*(char *)(param_1 + 0x1c) == '\0') && (cRam2011f2bc != '\x05')) {
    if ((((cRam2011f2bc == '\x06') && (param_2 == 0)) && ((int)((uint)uRam2011f18c << 0x1f) < 0)) &&
       (*(char *)(param_1 + 0x22) == *(char *)(param_1 + 0x21))) {
      uRam2011f18c = uRam2011f18c & 0xfffe;
      FUN_0c9ab0fc(0x2011f284);
      FUN_0c9a8310(uRam2011f294);
    }
    uVar7 = 3;
  }
  else {
    iVar10 = param_1 + 4;
    if (param_2 != 0) {
      FUN_0c99cdc8(iVar10);
    }
    puVar5 = (undefined2 *)FUN_0c99cf40(iVar10);
    if (puVar5 != (undefined2 *)0x0) {
      if (uVar12 == 0) {
        while ((puVar5[1] != 0 && (*(char *)(param_1 + 0x21) != '\0'))) {
          puVar8 = (undefined2 *)FUN_0c99c990(0xc);
          if (puVar8 == (undefined2 *)0x0) {
            return 0xe0;
          }
          *(byte *)(puVar8 + 5) = bVar1 | 0x10;
          *puVar8 = 0x4000;
          puVar8[1] = 3;
          puVar8[2] = 2;
          *(undefined1 *)((int)puVar8 + 0xb) = 0;
          *(undefined1 *)(puVar8 + 6) = 0;
          puVar8[3] = 1;
          if (*(char *)(param_1 + 0x21) != -1) {
            *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
          }
          (**(code **)(iRam2011f360 + 0x18))(puVar8[1],(ushort)puVar8[2] + 8 + (int)puVar8);
          FUN_0c99cc54(puVar8);
          if (*(char *)(param_1 + 0x21) == '\0') {
            FUN_0c9ab0dc(0x2011f304,2);
          }
        }
      }
      else {
        iVar13 = 1;
        do {
          while( true ) {
            uVar3 = puVar5[1];
            if ((uVar3 == 0) || (*(char *)(param_1 + 0x21) == '\0')) goto LAB_0c9a9a8a;
            if (uVar12 < uVar3) {
              puVar8 = (undefined2 *)FUN_0c99c990(uVar12 + 0xc);
              if (puVar8 == (undefined2 *)0x0) {
                return 0xe0;
              }
              puVar8[1] = (ushort)bVar2;
              puVar8[2] = 5;
              func_0x0cbbb388((int)puVar8 + 0xd,(ushort)puVar5[2] + 8 + (int)puVar5,uVar12);
              puVar5[2] = puVar5[2] + (ushort)bVar2;
              puVar5[1] = puVar5[1] - (ushort)bVar2;
              bVar4 = true;
              bVar14 = bVar1 | (byte)(iVar13 << 4);
              bVar9 = bVar2;
            }
            else {
              puVar6 = (undefined2 *)FUN_0c99ce64(iVar10);
              bVar4 = false;
              iVar13 = 0;
              puVar8 = puVar5;
              puVar5 = puVar6;
              bVar14 = bVar1;
              bVar9 = (byte)uVar3;
            }
            puVar8[3] = (short)iVar13;
            *puVar8 = 0x4000;
            uVar11 = (uint)(ushort)(puVar8[2] - 3);
            puVar8[2] = puVar8[2] - 3;
            puVar8[1] = puVar8[1] + 3;
            *(byte *)((int)puVar8 + uVar11 + 8) = bVar14;
            *(byte *)((int)puVar8 + uVar11 + 10) = bVar9;
            *(undefined1 *)((int)puVar8 + uVar11 + 9) = 0;
            if (*(char *)(param_1 + 0x21) != -1) {
              *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + -1;
            }
            (**(code **)(iRam2011f360 + 0x18))(puVar8[1],(ushort)puVar8[2] + 8 + (int)puVar8);
            FUN_0c99cc54(puVar8);
            if (*(char *)(param_1 + 0x21) != '\0') break;
            FUN_0c9ab0dc(0x2011f304,2);
            if (bVar4) goto LAB_0c9a9a84;
LAB_0c9a9aa4:
            puVar5 = (undefined2 *)FUN_0c99cf40(iVar10);
            if (puVar5 == (undefined2 *)0x0) goto LAB_0c9a9a8a;
          }
          if (!bVar4) goto LAB_0c9a9aa4;
LAB_0c9a9a84:
        } while (puVar5 != (undefined2 *)0x0);
      }
    }
LAB_0c9a9a8a:
    uVar7 = 0;
  }
  return uVar7;
}


