// FUN_0c07eb70 @ 0xc07eb70  (thumb)

int FUN_0c07eb70(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined1 uVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  char *pcVar6;
  int unaff_r9;
  uint uVar7;
  int unaff_r11;
  undefined1 *puVar8;
  
  do {
    unaff_r9 = unaff_r9 + 1;
    func_0x0c2fe1b4(*(undefined4 *)(unaff_r7 + 0xe8),param_2);
    if (100 < unaff_r9) {
LAB_0c07ec0e:
      **(undefined1 **)(unaff_r7 + 0x20c) = 0x18;
      FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
      FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
LAB_0c07ec9a:
      FUN_0c06874c(*(undefined4 *)(unaff_r7 + 0xe8),0,unaff_r7 + 8);
      FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x20c));
      if (0 < *(int *)(unaff_r7 + 0xe8)) {
        func_0x0c2fdba4();
      }
      if (unaff_r4[0x14] != 0) {
        FUN_0c06b56e(unaff_r7 + 0xb0);
        *(undefined1 *)(unaff_r4 + 0x17) = 1;
        func_0x0c03cb94(unaff_r7 + 200);
        func_0x0c03cc28(unaff_r7 + 0xb0);
        func_0x0c0400e0(unaff_r4[0x16],0);
        FUN_0c069db8(unaff_r7 + 200);
        func_0x0c03cd1c(unaff_r7 + 0xb0);
        FUN_0c0707d8(unaff_r7 + 0x9c);
      }
      if (0 < *unaff_r4) {
        func_0x0c2fdba4();
      }
      return unaff_r11;
    }
    if (unaff_r6 == (char *)0x0) {
      uVar4 = 0x43;
    }
    else {
      uVar4 = 0x15;
    }
    **(undefined1 **)(unaff_r7 + 0x20c) = uVar4;
LAB_0c07eafc:
    while( true ) {
      FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
      unaff_r11 = setFloat32(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
      if (-1 < unaff_r11) break;
LAB_0c07ec3e:
      if (unaff_r11 == -0x7d) {
LAB_0c07ec0a:
        unaff_r11 = -0x7d;
        goto LAB_0c07ec0e;
      }
      if (unaff_r11 != -0xb) goto LAB_0c07eb6a;
code_r0x0c07ec4a:
      **(undefined1 **)(unaff_r7 + 0x20c) = 6;
      FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
      unaff_r5 = 0;
      **(undefined1 **)(unaff_r7 + 0x20c) = 0x43;
    }
    pbVar3 = *(byte **)(unaff_r7 + 0x20c);
    bVar1 = *pbVar3;
    if (4 < bVar1) {
      if (bVar1 != 0x18) goto LAB_0c07eb66;
      unaff_r11 = setFloat32(unaff_r7 + 0xe8,pbVar3,1);
      if (unaff_r11 < 0) goto LAB_0c07ec3e;
      if (**(char **)(unaff_r7 + 0x20c) != '\x18') goto LAB_0c07eb66;
      goto LAB_0c07ec0a;
    }
    if (bVar1 != 0) {
      switch(bVar1) {
      case 2:
        iVar5 = 0x400;
        break;
      case 3:
        iVar5 = *(int *)(unaff_r7 + 0xf4);
        break;
      case 4:
        goto code_r0x0c07ec4a;
      default:
        iVar5 = 0x80;
      }
      *(int *)(unaff_r7 + 0x100) = iVar5;
      unaff_r11 = setFloat32(unaff_r7 + 0xe8,pbVar3 + 1,iVar5 + 4);
      if (unaff_r11 < 0) goto LAB_0c07ec3e;
      puVar8 = *(undefined1 **)(unaff_r7 + 0x20c);
      uVar7 = (uint)(byte)puVar8[1];
      if ((byte)puVar8[2] + uVar7 != 0xff) {
        unaff_r11 = -0x54;
        goto LAB_0c07eb6a;
      }
      pcVar6 = *(char **)(unaff_r7 + 0xfc);
      *(uint *)(unaff_r7 + 4) =
           (uint)(byte)pcVar6[*(int *)(unaff_r7 + 0x100) + 1] +
           (uint)(byte)pcVar6[*(int *)(unaff_r7 + 0x100)] * 0x100 & 0xffff;
      iVar5 = nfc_stack_init(pcVar6);
      if (*(int *)(unaff_r7 + 4) != iVar5) goto LAB_0c07eb66;
      if ((unaff_r5 & 0xff) - 1 == uVar7) {
        uVar4 = 6;
LAB_0c07ebea:
        *puVar8 = uVar4;
      }
      else {
        if ((unaff_r5 & 0xff) != uVar7) {
          uVar4 = 0x43;
          goto LAB_0c07ebea;
        }
        if (unaff_r5 == 0) {
          if (*pcVar6 == '\0') {
            *puVar8 = 6;
            FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
            unaff_r11 = 0;
            goto LAB_0c07ec9a;
          }
          *(undefined4 *)(unaff_r7 + 0x104) = 0;
          FUN_0c0669c8(unaff_r7 + 0x108,pcVar6,0x100);
          iVar5 = func_0x0c434888(pcVar6);
          unaff_r6 = pcVar6 + iVar5 + 1;
          uVar2 = FUN_0c065b16(unaff_r6);
          *(undefined4 *)(unaff_r7 + 0x208) = uVar2;
          unaff_r11 = (**(code **)(unaff_r7 + 0xf0))(unaff_r7 + 0xe8);
          if (unaff_r11 < 0) goto LAB_0c07ec0e;
          **(undefined1 **)(unaff_r7 + 0x20c) = 6;
          FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
          unaff_r5 = 1;
          **(undefined1 **)(unaff_r7 + 0x20c) = 0x43;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x104) = 1;
          unaff_r11 = (**(code **)(unaff_r7 + 0xf0))(unaff_r7 + 0xe8);
          if (unaff_r11 < 0) goto LAB_0c07ec0e;
          unaff_r9 = 0;
          **(undefined1 **)(unaff_r7 + 0x20c) = 6;
          unaff_r5 = unaff_r5 + 1;
        }
      }
      goto LAB_0c07eafc;
    }
LAB_0c07eb66:
    unaff_r11 = -0x4a;
LAB_0c07eb6a:
    param_2 = 0x114;
  } while( true );
}


