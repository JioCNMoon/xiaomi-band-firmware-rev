// update_oxygen @ 0xc19c178  (thumb)

void update_oxygen(undefined4 param_1,byte *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  byte bStack_4c;
  undefined1 auStack_4b [3];
  uint uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  func_0x0c06b0e8(6,0x2c6755fa,0x2c674cc0,param_2);
  if ((*param_2 - 0x31 < 9) && (iVar1 = func_0x0c44c198(param_1), iVar1 != 0)) {
    uVar11 = FUN_0c187bc0();
    uVar2 = func_0x0c0657ec(param_2,0,10);
    if ((int)(uint)(uVar2 < (uint)uVar11) <= -(int)((ulonglong)uVar11 >> 0x20)) {
      uVar3 = func_0x0c434888(param_1);
      func_0x0c0781a8(auStack_58,param_1,uVar3);
      func_0x0c0781a8(&bStack_4c,0x2c65f041,1);
      if (-1 < (int)((uint)bStack_4c << 0x1f)) {
        uStack_48 = (uint)(bStack_4c >> 1);
        puStack_44 = auStack_4b;
      }
      puVar4 = (undefined4 *)func_0x0c0782c0(auStack_58,puStack_44,uStack_48);
      uStack_64 = *puVar4;
      uStack_60 = puVar4[1];
      uStack_5c = puVar4[2];
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      uVar3 = func_0x0c434888(param_2);
      func_0x0c0781a8(&uStack_34,param_2,uVar3);
      iVar1 = iStack_2c;
      uVar2 = uStack_30;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        iVar1 = (int)&uStack_34 + 1;
        uVar2 = uStack_34 >> 1 & 0x7f;
      }
      piVar5 = (int *)func_0x0c0782c0(&uStack_64,iVar1,uVar2);
      uStack_40 = *piVar5;
      iStack_3c = piVar5[1];
      iStack_38 = piVar5[2];
      *piVar5 = 0;
      piVar5[1] = 0;
      piVar5[2] = 0;
      func_0x0c0761d8(&uStack_34);
      func_0x0c0761d8(&uStack_64);
      func_0x0c0761d8(&bStack_4c);
      func_0x0c0761d8(auStack_58);
      iVar1 = on_create(param_3[1],&uStack_40);
      if (iVar1 == 0) {
        param_3 = (int *)*param_3;
        puVar8 = (undefined4 *)param_3[1];
        puVar4 = (undefined4 *)param_3[2];
        if (puVar4 <= puVar8) {
          iVar1 = *param_3;
          uVar11 = CONCAT44(param_3 + 2,0xba2e8ba3);
          iVar9 = (int)puVar8 - iVar1;
          uVar2 = 0x1745d174;
          uVar7 = iVar9 * -0x45d1745d + 1;
          if (uVar7 < 0x1745d175) goto LAB_0c19c2fe;
          goto LAB_0c19c2fa;
        }
        if (puVar8 != (undefined4 *)0x0) {
          puVar8[1] = 0;
          *puVar8 = 0;
          *(undefined4 *)((int)puVar8 + 7) = 0;
        }
        param_3[1] = (int)puVar8 + 0xb;
        while( true ) {
          uVar2 = param_3[1];
          param_3 = (int *)0x200be638;
          iVar9 = uVar2 - 0xb;
          if (puRam200be63c < puRam200be640) break;
          uVar7 = ((int)puRam200be63c - iRam200be638 >> 2) * -0x55555555;
          uVar10 = uVar7 + 1;
          puVar4 = puRam200be640;
          iVar1 = iRam200be638;
          if (uVar10 < 0x15555556) {
            uVar6 = 0x15555555;
            if (((uint)((int)puRam200be640 - iRam200be638) < 0x7fffffed) &&
               (uVar6 = ((int)puRam200be640 - iRam200be638 >> 2) * 0x55555556, uVar6 < uVar10)) {
              uVar6 = uVar10;
            }
            FUN_0c187e34(&uStack_34,uVar6,uVar7,0x200be640);
            if (iStack_2c != 0) {
              func_0x0c07813e(iStack_2c,&uStack_40);
            }
            iStack_2c = iStack_2c + 0xc;
            FUN_0c187908(0x200be638,&uStack_34);
            FUN_0c1878e0(&uStack_34);
            puVar4 = puRam200be63c;
            goto LAB_0c19c2b8;
          }
LAB_0c19c2fa:
          uVar11 = func_0x0c064b80();
LAB_0c19c2fe:
          uStack_24 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if (((uint)((int)puVar4 - iVar1) < 0x7ffffff4) &&
             (uVar2 = (int)uVar11 * ((int)puVar4 - iVar1) * 2, uVar2 < uVar7)) {
            uVar2 = uVar7;
          }
          iStack_28 = 0;
          if (uVar2 == 0) {
            uStack_34 = 0;
          }
          else {
            uStack_34 = func_0x0c4916d8(uVar2 * 0xb);
          }
          iStack_28 = uVar2 * 0xb + uStack_34;
          uStack_30 = uStack_34 + iVar9;
          if (uStack_30 != 0) {
            *(undefined4 *)(uStack_34 + iVar9) = 0;
            *(undefined4 *)(uStack_30 + 4) = 0;
            *(undefined4 *)(uStack_30 + 7) = 0;
          }
          iStack_2c = uStack_30 + 0xb;
          FUN_0c187582(param_3,&uStack_34);
          func_0x0c474af4(&uStack_34);
        }
        puVar4 = puRam200be63c + 3;
        if (puRam200be63c != (undefined4 *)0x0) {
          func_0x0c07813e(puRam200be63c,&uStack_40);
        }
LAB_0c19c2b8:
        puRam200be63c = puVar4;
        get_watchface_resource(&uStack_40,iVar9);
        *(undefined4 *)(uVar2 - 4) = uRam200a1aa0;
        iVar1 = iStack_38;
        if (-1 < uStack_40 << 0x1f) {
          iVar1 = (int)&uStack_40 + 1;
        }
        func_0x0c06b0e8(6,0x2c67560f,0x2c674cc0,iVar1);
      }
      func_0x0c0761d8(&uStack_40);
    }
  }
  return;
}


