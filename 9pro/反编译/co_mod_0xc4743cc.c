// co_mod @ 0xc4743cc  (thumb)

void co_mod(int *param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  
  if (*(ushort *)(param_1 + 1) == 0xffff) {
    FUN_0c1d97ec(3,0x2c683aa3,0xe6,0x2c79ed81,0x2c79b862);
  }
  else {
    bVar4 = *(byte *)((int)param_1 + 7);
    uVar2 = (uint)bVar4;
    if (uVar2 != 0) {
      if (uVar2 == 1) {
        if ((*(ushort *)(param_1 + 1) & 0x3fff) == param_2) {
          *(undefined2 *)(param_1 + 1) = 0;
          *(undefined1 *)((int)param_1 + 7) = 0;
        }
      }
      else {
        uVar5 = 0;
        piVar8 = (int *)*param_1;
        do {
          if (param_2 == (*(ushort *)((int)piVar8 + uVar5 * 2 + uVar2 * 4) & 0x3fff)) {
            if (uVar2 == 2) {
              *(undefined1 *)((int)param_1 + 7) = 1;
              if (uVar5 == 0) {
                uVar1 = *(undefined2 *)((int)piVar8 + 10);
              }
              else {
                uVar1 = (undefined2)piVar8[(short)(ushort)bVar4];
              }
              *(undefined2 *)(param_1 + 1) = uVar1;
              if (uVar5 == 0) {
                iVar6 = piVar8[1];
              }
              else {
                iVar6 = *piVar8;
              }
              *param_1 = iVar6;
            }
            else {
              iVar6 = FUN_0c1d78e8((uVar2 - 1) * 6);
              if (iVar6 == 0) {
                return;
              }
              iVar3 = 0;
              uVar5 = 0;
              *param_1 = iVar6;
              bVar4 = *(char *)((int)param_1 + 7) - 1;
              *(byte *)((int)param_1 + 7) = bVar4;
              puVar7 = (ushort *)((int)piVar8 + uVar2 * 4 + -2);
              do {
                puVar7 = puVar7 + 1;
                if (*puVar7 != param_2) {
                  *(int *)(iVar6 + iVar3 * 4) = piVar8[uVar5];
                  *(ushort *)(iVar6 + iVar3 * 2 + (uint)bVar4 * 4) = *puVar7;
                  iVar3 = iVar3 + 1;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 <= *(byte *)((int)param_1 + 7));
            }
            FUN_0c1d8498(piVar8);
            return;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
    }
  }
  return;
}


