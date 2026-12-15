// FUN_0c97edd0 @ 0xc97edd0  (thumb)

void FUN_0c97edd0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if ((*(char *)(param_1 + 0x84) == '\0') && (*(char *)(param_1 + 0x82) != '\0')) {
    uVar3 = *(uint *)(param_1 + 0xe20);
    uVar6 = *(uint *)(param_1 + 0xe24);
    if ((uVar3 != 0 || uVar6 != 0) &&
       (uVar6 <= param_4 && (uint)(param_3 <= uVar3) <= uVar6 - param_4)) {
      uVar6 = (param_4 - uVar6) - (uint)(param_3 < uVar3);
      if (uVar6 != 0 || uVar6 < (9999999 < param_3 - uVar3)) {
        uVar8 = *(int *)(param_1 + 0xe2c) + (uint)(0x296c5bff < *(uint *)(param_1 + 0xe28));
        if (uVar8 < param_4 ||
            param_4 - uVar8 < (uint)(*(uint *)(param_1 + 0xe28) + 3600000000 <= param_3)) {
          *(uint *)(param_1 + 0xe28) = param_3;
          cVar4 = '\x01';
          *(uint *)(param_1 + 0xe2c) = param_4;
        }
        else {
          if (1 < *(byte *)(param_1 + 0xe30)) {
            return;
          }
          cVar4 = *(byte *)(param_1 + 0xe30) + 1;
        }
        *(char *)(param_1 + 0xe30) = cVar4;
        bVar1 = *(byte *)(**(int **)(param_1 + 100) + 9);
        if (bVar1 != 0) {
          iVar7 = *(int *)(param_1 + 0x60);
          iVar5 = (short)(ushort)bVar1 * 0xd0 + iVar7;
          do {
            if (*(char *)(iVar7 + 0xa1) != '\0') {
              uVar2 = FUN_0ca9dd58(param_3 - uVar3,uVar6,1000,0);
              FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0f2fc,0x2b,
                           *(undefined1 *)(*(int *)(iVar7 + 0x28) + 2),0x2ce0f260,uVar2);
              return;
            }
            iVar7 = iVar7 + 0xd0;
          } while (iVar7 != iVar5);
        }
      }
    }
    return;
  }
  return;
}


