// FUN_0c1a1e70 @ 0xc1a1e70  (thumb)

int FUN_0c1a1e70(uint param_1,undefined4 param_2,int param_3,ushort *param_4)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r4;
  ushort *puVar7;
  ushort *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    puVar7 = unaff_r5;
    if (((param_4[1] < 0x304) && (0x302 < *param_4)) && (param_1 - 0x12 < 0xd)) {
      *(int *)(unaff_r7 + 4) = param_3;
      iVar2 = FUN_0c1a6f10();
      param_3 = *(int *)(unaff_r7 + 4);
      if (iVar2 != 0) {
        if ((unaff_r9 < unaff_r5) || ((int)unaff_r9 - (int)unaff_r5 < 2)) {
          return -0x6a00;
        }
        puVar7 = unaff_r5 + 1;
        *unaff_r5 = (ushort)((**(ushort **)(unaff_r7 + 0x10) & 0xff) << 8) |
                    **(ushort **)(unaff_r7 + 0x10) >> 8;
      }
    }
    puVar1 = (ushort *)(*(int *)(unaff_r7 + 0x10) + 2);
    param_1 = (uint)*puVar1;
    *(ushort **)(unaff_r7 + 0x10) = puVar1;
    if (param_1 == 0) {
      uVar5 = (int)puVar7 - param_3;
      iVar2 = *(int *)(unaff_r7 + 0xc);
      if (uVar5 == 0) {
        iVar3 = -0x6c00;
      }
      else {
        *(undefined2 *)(unaff_r10 + *(int *)(unaff_r7 + 8)) = 0xa00;
        uVar6 = (uVar5 & 0xffff) + 2;
        *(ushort *)(unaff_r11 + 2) = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
        *(ushort *)(unaff_r11 + 4) = (ushort)((uVar5 & 0xff) << 8) | (ushort)((uVar5 & 0xffff) >> 8)
        ;
        *(int *)(unaff_r7 + 0x24) = (int)puVar7 - unaff_r11;
        iVar3 = FUN_0c1a7fa8();
        if (iVar3 == 0) {
          iVar4 = *(int *)(unaff_r7 + 0x24);
          iVar3 = FUN_0c1a82f8();
          if (iVar3 == 0) {
            iVar3 = (int)puVar7 + *(int *)(unaff_r7 + 0x24) + iVar4;
            uVar5 = (iVar3 - unaff_r8) - 2;
            if (uVar5 != 0) {
              *(ushort *)(iVar2 + 2) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
              unaff_r8 = iVar3;
            }
            if (*(char *)(*unaff_r4 + 5) == '\x01') {
              unaff_r4[0x38] = (unaff_r8 - unaff_r6) + 4;
              FUN_0c1a2af8();
              unaff_r4[1] = 2;
              iVar3 = FUN_0c1a32f8();
              if (iVar3 == 0) {
                iVar3 = FUN_0c1a2eb4();
              }
            }
            else {
              iVar3 = FUN_0c1a5d7c();
              if (((iVar3 == 0) && (iVar3 = (**(code **)(unaff_r4[0x10] + 0x10))(), iVar3 == 0)) &&
                 (iVar3 = FUN_0c1a3508(), iVar3 == 0)) {
                unaff_r4[1] = 2;
              }
            }
          }
        }
      }
      return iVar3;
    }
    param_4 = (ushort *)*unaff_r4;
    unaff_r5 = puVar7;
  } while( true );
}


