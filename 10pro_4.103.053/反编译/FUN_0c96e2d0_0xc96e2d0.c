// FUN_0c96e2d0 @ 0xc96e2d0  (thumb)

void FUN_0c96e2d0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  
  if (*(char *)(param_1 + 0x9e) == '\0') {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0xa0);
  uVar5 = *(uint *)(param_1 + 0xa4);
  if ((uVar3 != 0 || uVar5 != 0) &&
     (uVar5 <= param_4 && (uint)(param_3 <= uVar3) <= uVar5 - param_4)) {
    uVar5 = (param_4 - uVar5) - (uint)(param_3 < uVar3);
    if (uVar5 != 0 || uVar5 < (9999999 < param_3 - uVar3)) {
      uVar8 = *(int *)(param_1 + 0xac) + (uint)(0x296c5bff < *(uint *)(param_1 + 0xa8));
      if (uVar8 < param_4 ||
          param_4 - uVar8 < (uint)(*(uint *)(param_1 + 0xa8) + 3600000000 <= param_3)) {
        cVar6 = '\x01';
        *(uint *)(param_1 + 0xa8) = param_3;
        *(uint *)(param_1 + 0xac) = param_4;
      }
      else {
        if (1 < *(byte *)(param_1 + 0xb0)) {
          return;
        }
        cVar6 = *(byte *)(param_1 + 0xb0) + 1;
      }
      *(char *)(param_1 + 0xb0) = cVar6;
      bVar1 = *(byte *)(**(int **)(param_1 + 0x70) + 9);
      if (bVar1 != 0) {
        iVar7 = *(int *)(param_1 + 0x60);
        iVar4 = (short)(ushort)bVar1 * 0xe0 + iVar7;
        do {
          if ((int)((uint)*(byte *)(iVar7 + 0xaf) << 0x1f) < 0) {
            uVar2 = FUN_0ca9dd58(param_3 - uVar3,uVar5,1000,0);
            FUN_0c9ef2d8(0x2903,0,0x393a6cfe,0x2ce0e8a8,0x2b,
                         *(undefined1 *)(*(int *)(iVar7 + 0x28) + 10),0x2ce0e7d8,uVar2);
            return;
          }
          iVar7 = iVar7 + 0xe0;
        } while (iVar7 != iVar4);
      }
    }
  }
  return;
}


