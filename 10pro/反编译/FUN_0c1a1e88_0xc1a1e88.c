// FUN_0c1a1e88 @ 0xc1a1e88  (thumb)

int FUN_0c1a1e88(undefined4 param_1,undefined4 param_2,int param_3)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *unaff_r4;
  ushort *puVar8;
  ushort *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  do {
    puVar8 = unaff_r5;
    if (((bool)in_CY && !(bool)in_ZR) && (in_r12 < 0xd)) {
      *(int *)(unaff_r7 + 4) = param_3;
      iVar4 = FUN_0c1a6f10();
      param_3 = *(int *)(unaff_r7 + 4);
      if (iVar4 != 0) {
        if ((unaff_r9 < unaff_r5) || ((int)unaff_r9 - (int)unaff_r5 < 2)) {
          return -0x6a00;
        }
        puVar8 = unaff_r5 + 1;
        *unaff_r5 = (ushort)((**(ushort **)(unaff_r7 + 0x10) & 0xff) << 8) |
                    **(ushort **)(unaff_r7 + 0x10) >> 8;
      }
    }
    do {
      puVar1 = (ushort *)(*(int *)(unaff_r7 + 0x10) + 2);
      uVar3 = (uint)*puVar1;
      *(ushort **)(unaff_r7 + 0x10) = puVar1;
      if (uVar3 == 0) {
        uVar3 = (int)puVar8 - param_3;
        iVar4 = *(int *)(unaff_r7 + 0xc);
        if (uVar3 == 0) {
          return -0x6c00;
        }
        *(undefined2 *)(unaff_r10 + *(int *)(unaff_r7 + 8)) = 0xa00;
        uVar7 = (uVar3 & 0xffff) + 2;
        *(ushort *)(unaff_r11 + 2) = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8) & 0xff;
        *(ushort *)(unaff_r11 + 4) = (ushort)((uVar3 & 0xff) << 8) | (ushort)((uVar3 & 0xffff) >> 8)
        ;
        *(int *)(unaff_r7 + 0x24) = (int)puVar8 - unaff_r11;
        iVar5 = FUN_0c1a7fa8();
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar6 = *(int *)(unaff_r7 + 0x24);
        iVar5 = FUN_0c1a82f8();
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar5 = (int)puVar8 + *(int *)(unaff_r7 + 0x24) + iVar6;
        uVar3 = (iVar5 - unaff_r8) - 2;
        if (uVar3 != 0) {
          *(ushort *)(iVar4 + 2) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
          unaff_r8 = iVar5;
        }
        if (*(char *)(*unaff_r4 + 5) != '\x01') {
          iVar4 = FUN_0c1a5d7c();
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = (**(code **)(unaff_r4[0x10] + 0x10))();
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_0c1a3508();
          if (iVar4 != 0) {
            return iVar4;
          }
          unaff_r4[1] = 2;
          return 0;
        }
        unaff_r4[0x38] = (unaff_r8 - unaff_r6) + 4;
        FUN_0c1a2af8();
        unaff_r4[1] = 2;
        iVar4 = FUN_0c1a32f8();
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = FUN_0c1a2eb4();
        return iVar4;
      }
    } while (0x303 < ((ushort *)*unaff_r4)[1]);
    uVar2 = *(ushort *)*unaff_r4;
    in_CY = 0x301 < uVar2;
    in_ZR = uVar2 == 0x302;
    in_r12 = uVar3 - 0x12;
    unaff_r5 = puVar8;
  } while( true );
}


