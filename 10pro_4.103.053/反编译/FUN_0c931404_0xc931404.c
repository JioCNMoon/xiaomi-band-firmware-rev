// FUN_0c931404 @ 0xc931404  (thumb)

int FUN_0c931404(int param_1,uint param_2)

{
  ushort *puVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined2 *puStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce0ad0,0x2cce0e8c,0x8b);
    iVar9 = -1;
  }
  else {
    FUN_0c92ee44();
    if (param_2 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = 0;
      uVar8 = 0;
      puVar5 = puRam2011b034;
      do {
        if (puVar5 == (undefined2 *)0x0) {
          return iVar9;
        }
        uVar4 = puVar5[0xb2c];
        if (uVar4 < 0x3ff) {
          cVar2 = *(char *)(param_1 + uVar8);
          puVar5[0xb2c] = uVar4 + 1;
          *(char *)((int)puVar5 + (uint)uVar4) = cVar2;
          puVar5 = puRam2011b034;
          uVar8 = uVar8 + 1 & 0xffff;
          if (*(char *)((int)puRam2011b034 + 0x165b) == '\0') {
            if (*(char *)(puRam2011b034 + 0xb2e) == '\0') {
              if (*(char *)(puRam2011b034 + 0xb2d) == '\x04') {
                if (cVar2 != '$') goto LAB_0c931516;
                *(undefined1 *)(puRam2011b034 + 0xb2d) = 0;
                *(undefined1 *)(puVar5 + 0xb2e) = 1;
                if (2 < (ushort)puVar5[0xb2c]) {
                  *puVar5 = *(undefined2 *)((int)puVar5 + ((ushort)puVar5[0xb2c] - 2));
                  puVar5 = puRam2011b034;
                  puRam2011b034[0xb2c] = 2;
                }
              }
              else if (cVar2 == '$') {
                puVar1 = puRam2011b034 + 0xb2c;
                *(undefined1 *)((int)puRam2011b034 + 0x165b) = 1;
                if (1 < *puVar1) {
                  *(undefined1 *)puVar5 = *(undefined1 *)((int)puVar5 + (*puVar1 - 1));
                  puVar5 = puRam2011b034;
                  puRam2011b034[0xb2c] = 1;
                }
              }
              else {
LAB_0c931516:
                *(char *)(puRam2011b034 + 0xb2d) = cVar2;
              }
            }
            else {
              uVar7 = (uint)(ushort)puRam2011b034[0xb2c];
              if ((*(char *)((int)puRam2011b034 + (uVar7 - 2)) == -0x56) &&
                 (*(char *)((int)puRam2011b034 + (uVar7 - 1)) == 'D')) {
                cVar2 = *(char *)(puRam2011b034 + 1);
                if (((((cRam200ebc08 == cVar2) &&
                      (cRam200ebc09 == *(char *)((int)puRam2011b034 + 3))) ||
                     ((cRam200ebc0a == cVar2 && (*(char *)((int)puRam2011b034 + 3) == cRam200ebc0b))
                     )) || ((cRam200ebc0c == cVar2 &&
                            (*(char *)((int)puRam2011b034 + 3) == cRam200ebc0d)))) ||
                   ((((cRam200ebc0e == cVar2 && (*(char *)((int)puRam2011b034 + 3) == cRam200ebc0f))
                     || ((cRam200ebc10 == cVar2 &&
                         (*(char *)((int)puRam2011b034 + 3) == cRam200ebc11)))) ||
                    ((cRam200ebc12 == cVar2 && (*(char *)((int)puRam2011b034 + 3) == cRam200ebc13)))
                    ))) {
                  FUN_0c935ec4(puRam2011b034,uVar7);
                  uVar7 = (uint)(ushort)puRam2011b034[0xb2c];
                }
                func_0x0c596e18(puRam2011b034,0,uVar7);
                puVar5 = puRam2011b034;
                puRam2011b034[0xb2c] = 0;
                *(undefined1 *)(puVar5 + 0xb2e) = 0;
              }
            }
          }
          else if ((*(char *)((int)puRam2011b034 + ((ushort)puRam2011b034[0xb2c] - 2)) == '\r') &&
                  (*(char *)((int)puRam2011b034 + ((ushort)puRam2011b034[0xb2c] - 1)) == '\n')) {
            FUN_0c9330d4();
            *(undefined1 *)((int)puRam2011b034 + (uint)(ushort)puRam2011b034[0xb2c]) = 0;
            puStack_2c = puRam2011b034;
            uVar3 = puRam2011b034[0xb2c];
            iVar6 = FUN_0ca4ea60(puRam2011b034,0x2cce0ed8);
            if ((iVar6 == 0) &&
               (((iVar6 = FUN_0ca4ea60(puStack_2c,0x2cce0edc), iVar6 == 0 &&
                 (iVar6 = FUN_0ca4ea60(puStack_2c,0x2cce0ee0), iVar6 == 0)) &&
                (iVar6 = FUN_0ca4ea60(puStack_2c,0x2cce3740), iVar6 == 0)))) {
              iVar6 = FUN_0ca4ea60(puStack_2c,0x2cc05790);
              if (iVar6 != 0) {
                if (*(int *)(puStack_2c + 0xb00) != 0) {
                  uVar4 = (**(code **)(puStack_2c + 0xb10))(puStack_2c + 0xb00,puStack_2c,uVar3);
                  iVar9 = iVar9 + (uint)uVar4;
                  puStack_2c = puRam2011b034;
                }
                iRam2011b030 = iRam2011b030 + 1;
                if (999 < iRam2011b030) {
                  iRam2011b030 = 0;
                  FUN_0ca4ef40(6,0,0x2cce0ee4,0x2ce0bcf4,*(undefined4 *)(puStack_2c + 0xb00));
                  puStack_2c = puRam2011b034;
                }
                FUN_0c932500(puStack_2c,puStack_2c[0xb2c]);
                goto LAB_0c9315c8;
              }
            }
            else {
              FUN_0c92ee68(puStack_2c,uVar3);
              if (*(int *)(puRam2011b034 + 0xb00) != 0) {
                uVar4 = (**(code **)(puRam2011b034 + 0xb10))
                                  (puRam2011b034 + 0xb00,puRam2011b034,puRam2011b034[0xb2c]);
                iVar9 = iVar9 + (uint)uVar4;
              }
              iRam2011b030 = iRam2011b030 + 1;
              if (999 < iRam2011b030) {
                iRam2011b030 = 0;
                FUN_0ca4ef40(6,0,0x2cce0ee4,0x2ce0bcf4,*(undefined4 *)(puRam2011b034 + 0xb00));
              }
              FUN_0c934690(puRam2011b034);
LAB_0c9315c8:
              puStack_2c = puRam2011b034;
              uVar3 = puRam2011b034[0xb2c];
            }
            func_0x0c596e18(puStack_2c,0,uVar3);
            puVar5 = puRam2011b034;
            puRam2011b034[0xb2c] = 0;
            *(undefined1 *)((int)puVar5 + 0x165b) = 0;
          }
        }
        else {
          func_0x0c596e18(puVar5,0);
          puVar5 = puRam2011b034;
          *(undefined4 *)(puRam2011b034 + 0xb2c) = 0;
          *(undefined1 *)(puVar5 + 0xb2e) = 0;
        }
      } while (uVar8 < param_2);
    }
  }
  return iVar9;
}


