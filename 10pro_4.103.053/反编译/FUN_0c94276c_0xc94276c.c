// FUN_0c94276c @ 0xc94276c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c94276c(int param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  ushort uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cce36f0,0x2cce36a4,0x97);
    iVar10 = -1;
  }
  else {
    FUN_0c92ee44();
    piVar3 = _FUN_0c942a2c;
    if (param_2 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      uVar9 = 0;
      puVar5 = (undefined2 *)*_FUN_0c942a2c;
      do {
        if (puVar5 == (undefined2 *)0x0) {
          return iVar10;
        }
        uVar4 = puVar5[0xb14];
        if (uVar4 < 0x3ff) {
          cVar1 = *(char *)(param_1 + uVar9);
          puVar5[0xb14] = uVar4 + 1;
          *(char *)((int)puVar5 + (uint)uVar4) = cVar1;
          puVar5 = (undefined2 *)*piVar3;
          uVar9 = uVar9 + 1 & 0xffff;
          if (*(char *)((int)puVar5 + 0x162b) == '\0') {
            if (*(char *)(puVar5 + 0xb16) == '\0') {
              if (*(char *)(puVar5 + 0xb15) == '\x04') {
                if (cVar1 != '$') goto LAB_0c942856;
                *(undefined1 *)(puVar5 + 0xb15) = 0;
                *(undefined1 *)(puVar5 + 0xb16) = 1;
                if (2 < (ushort)puVar5[0xb14]) {
                  *puVar5 = *(undefined2 *)((int)puVar5 + ((ushort)puVar5[0xb14] - 2));
                  puVar5 = (undefined2 *)*piVar3;
                  puVar5[0xb14] = 2;
                }
              }
              else if (cVar1 == '$') {
                *(undefined1 *)((int)puVar5 + 0x162b) = 1;
                if (1 < (ushort)puVar5[0xb14]) {
                  *(undefined1 *)puVar5 = *(undefined1 *)((int)puVar5 + ((ushort)puVar5[0xb14] - 1))
                  ;
                  puVar5 = (undefined2 *)*piVar3;
                  puVar5[0xb14] = 1;
                }
              }
              else {
LAB_0c942856:
                *(char *)(puVar5 + 0xb15) = cVar1;
              }
            }
            else {
              uVar8 = (uint)(ushort)puVar5[0xb14];
              if ((*(char *)((int)puVar5 + (uVar8 - 2)) == -0x56) &&
                 (*(char *)((int)puVar5 + (uVar8 - 1)) == 'D')) {
                cVar1 = *(char *)(puVar5 + 1);
                if (((cVar1 == -0x2c) ||
                    (((cVar1 == -0x29 || (cVar1 == -0x28)) || (cVar1 == -0x22)))) &&
                   (*(char *)((int)puVar5 + 3) == '\a')) {
                  FUN_0c944364(puVar5,uVar8);
                  iVar7 = *piVar3;
                  uVar2 = *(undefined2 *)(iVar7 + 0x1628);
                  iVar6 = FUN_0ca420f4(iVar7 + 0x1600);
                  if (iVar6 != 0) {
                    uVar4 = FUN_0ca42170(*piVar3 + 0x1600,iVar7,uVar2);
                    iVar10 = iVar10 + (uint)uVar4;
                  }
                  iVar6 = *_FUN_0c942a4c + 1;
                  *_FUN_0c942a4c = iVar6;
                  if ((iVar6 * 0x26e978d5 + 0x10624d8U >> 3 | iVar6 * -0x60000000) < 0x418937) {
                    FUN_0ca4ef40(6,0,0x2cce371c);
                  }
                  puVar5 = (undefined2 *)*piVar3;
                  uVar8 = (uint)(ushort)puVar5[0xb14];
                }
                func_0x0c596e18(puVar5,0,uVar8);
                puVar5 = (undefined2 *)*piVar3;
                puVar5[0xb14] = 0;
                *(undefined1 *)(puVar5 + 0xb16) = 0;
              }
            }
          }
          else {
            uVar8 = (uint)(ushort)puVar5[0xb14];
            if ((*(char *)((int)puVar5 + (uVar8 - 2)) == '\r') &&
               (*(char *)((int)puVar5 + (uVar8 - 1)) == '\n')) {
              *(undefined1 *)((int)puVar5 + uVar8) = 0;
              iStack_2c = *piVar3;
              uVar2 = *(undefined2 *)(iStack_2c + 0x1628);
              iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce0ed8);
              if (((iVar6 == 0) &&
                  ((iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce0edc), iVar6 == 0 &&
                   (iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce1cc4), iVar6 == 0)))) &&
                 ((iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce0ee0), iVar6 == 0 &&
                  (iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce3700), iVar6 == 0)))) {
                iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce3708);
                if ((iVar6 != 0) || (iVar6 = FUN_0ca4ea60(iStack_2c,0x2cce3714), iVar6 != 0)) {
                  FUN_0c9372d4(iStack_2c,uVar2);
                  goto LAB_0c942978;
                }
              }
              else {
                FUN_0c92ee68(iStack_2c,uVar2);
                iVar7 = *piVar3;
                uVar2 = *(undefined2 *)(iVar7 + 0x1628);
                iVar6 = FUN_0ca420f4(iVar7 + 0x1600);
                if (iVar6 != 0) {
                  uVar4 = FUN_0ca42170(*piVar3 + 0x1600,iVar7,uVar2);
                  iVar10 = iVar10 + (uint)uVar4;
                }
                iVar6 = *_FUN_0c942a4c + 1;
                *_FUN_0c942a4c = iVar6;
                if ((iVar6 * 0x26e978d5 + 0x10624d8U >> 3 | iVar6 * -0x60000000) < 0x418937) {
                  FUN_0ca4ef40(6,0,0x2cce371c);
                }
                FUN_0c942b38(*piVar3);
LAB_0c942978:
                iStack_2c = *piVar3;
                uVar2 = *(undefined2 *)(iStack_2c + 0x1628);
              }
              func_0x0c596e18(iStack_2c,0,uVar2);
              puVar5 = (undefined2 *)*piVar3;
              puVar5[0xb14] = 0;
              *(undefined1 *)((int)puVar5 + 0x162b) = 0;
            }
          }
        }
        else {
          func_0x0c596e18(puVar5,0);
          puVar5 = (undefined2 *)*piVar3;
          *(undefined4 *)(puVar5 + 0xb14) = 0;
          *(undefined1 *)(puVar5 + 0xb16) = 0;
        }
      } while (uVar9 < param_2);
    }
  }
  return iVar10;
}


