// FUN_0c0f2d68 @ 0xc0f2d68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f2d68(undefined4 param_1,uint *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  uint *puVar8;
  ushort *puVar9;
  byte *unaff_r5;
  byte *pbVar10;
  uint *unaff_r7;
  uint unaff_r8;
  ushort *unaff_r10;
  uint unaff_r11;
  bool bVar11;
  
  do {
    iVar1 = FUN_0c454fd0(param_1,param_2);
    if (-1 < iVar1) {
      uVar5 = unaff_r7[0x68];
      goto LAB_0c0f2e14;
    }
    nfc_app_bridge_sem_timedwait();
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(3,0x2c647de7,0x2c640109,0x2c64a10c);
    pbVar10 = unaff_r5;
LAB_0c0f2d14:
    unaff_r5 = pbVar10 + 0x14;
    unaff_r7[3] = unaff_r7[3] + 1;
    uVar5 = unaff_r7[3];
    if (*unaff_r7 <= uVar5) {
      func_0x0c5128a4(0x2c644dbd,unaff_r7 + 0x1a);
      func_0x0c5128a4(0x2c644dbd,0x200bb308);
      return;
    }
    uVar6 = (uint)*unaff_r5;
    if (uVar6 < 5) {
      uVar5 = 0x2c649598;
    }
    else {
      unaff_r11 = 0;
    }
    unaff_r10 = *(ushort **)(pbVar10 + 0x18) + 1;
    unaff_r8 = (uint)**(ushort **)(pbVar10 + 0x18);
    if (uVar6 < 5) {
      unaff_r11 = (uint)*(byte *)(uVar5 + uVar6);
    }
    if (unaff_r11 - 2 < 2) {
      unaff_r7[2] = 5;
      puVar8 = unaff_r7 + 10;
LAB_0c0f2d56:
      unaff_r7[5] = (uint)puVar8;
    }
    else {
      puVar7 = *(ushort **)(pbVar10 + 0x1c);
      unaff_r7[5] = (uint)puVar7;
      if (puVar7 != (ushort *)0x0) {
        puVar8 = (uint *)(puVar7 + 1);
        unaff_r7[2] = (uint)*puVar7;
        goto LAB_0c0f2d56;
      }
      unaff_r7[2] = unaff_r7[5];
    }
    if (*(short *)(pbVar10 + 0x20) != 4) {
      uVar5 = (uint)**(ushort **)(pbVar10 + 0x24);
LAB_0c0f2e14:
      unaff_r7[1] = uVar5;
      puVar7 = *(ushort **)(unaff_r5 + 0x10);
      bVar11 = *(short *)(unaff_r5 + 0xc) != 4;
      if (bVar11) {
        puVar9 = puVar7 + 1;
        uVar5 = (uint)*puVar7;
        puVar7 = (ushort *)0x0;
      }
      else {
        uVar5 = 0;
        puVar9 = (ushort *)0x4;
      }
      if (bVar11) {
        unaff_r7[4] = (uint)puVar9;
      }
      if (!bVar11) {
        unaff_r7[4] = uVar5;
      }
      piVar3 = (int *)FUN_0c07110c(1,0x28);
      if (piVar3 == (int *)0x0) {
LAB_0c0f2f16:
        FUN_0c06b0e8(3,0x2c647e16,0x2c640109,0x2c64a1ef);
        if (piVar3 != (int *)0x0) {
          if (piVar3[4] != 0) {
            FUN_0c070790();
          }
          if (piVar3[6] != 0) {
            FUN_0c070790();
          }
          if (piVar3[7] != 0) {
            FUN_0c070790();
          }
          FUN_0c070790(piVar3);
        }
      }
      else {
        piVar3[3] = -1;
        *(char *)(piVar3 + 2) = (char)unaff_r11;
        piVar3[9] = 0;
        if (unaff_r8 != 0) {
          iVar1 = FUN_0c071170(unaff_r8);
          piVar3[4] = iVar1;
          if (iVar1 == 0) goto LAB_0c0f2f16;
          func_0x0c4349f0(iVar1,unaff_r10,unaff_r8);
          piVar3[5] = unaff_r8;
        }
        if (puVar7 == (ushort *)0x0) {
          if (uVar5 != 0) {
            iVar1 = FUN_0c071170(uVar5);
            piVar3[7] = iVar1;
            if (iVar1 == 0) goto LAB_0c0f2f16;
            func_0x0c4349f0(iVar1,unaff_r7[4],uVar5);
            piVar3[8] = uVar5;
          }
        }
        else {
          iVar1 = func_0x0c434888(puVar7);
          iVar1 = FUN_0c071170(iVar1 + 1);
          piVar3[6] = iVar1;
          if (iVar1 == 0) goto LAB_0c0f2f16;
          FUN_0c0669b4(iVar1,puVar7);
        }
        FUN_0c06b56e(0x200a095c);
        *piVar3 = (int)piRam200a0938;
        piVar3[1] = 0x200a0938;
        piRam200a0938[1] = (int)piVar3;
        piRam200a0938 = piVar3;
        FUN_0c03cc28(0x200a095c);
      }
      uVar4 = FUN_0c0e9f6c();
      iVar1 = FUN_0c4c8d94(uVar4,unaff_r11,unaff_r10,unaff_r8);
      pbVar10 = unaff_r5;
      if (iVar1 != 0) {
        FUN_0c0ec62c(unaff_r11,unaff_r10,unaff_r8);
        FUN_0c06b0e8(3,0x2c647e36,0x2c640109,_FUN_0c0f313c);
        if (unaff_r11 == 3) {
          sedentary_cancel_create(puVar7,iVar1);
        }
      }
      goto LAB_0c0f2d14;
    }
    param_1 = 0;
    param_2 = unaff_r7 + 0x4c;
  } while( true );
}


