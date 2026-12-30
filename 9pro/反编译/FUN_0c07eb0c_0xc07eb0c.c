// FUN_0c07eb0c @ 0xc07eb0c  (thumb)

int FUN_0c07eb0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  int *unaff_r4;
  uint unaff_r5;
  char *unaff_r6;
  int unaff_r7;
  char *pcVar6;
  int unaff_r9;
  uint uVar7;
  undefined1 *puVar8;
  
code_r0x0c07eb0c:
  iVar2 = FUN_0c07c2f0(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),param_3);
  if (iVar2 < 0) {
LAB_0c07ec3e:
    if (iVar2 == -0x7d) {
LAB_0c07ec0a:
      iVar2 = -0x7d;
LAB_0c07ec0e:
      **(undefined1 **)(unaff_r7 + 0x20c) = 0x18;
      FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
      FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
LAB_0c07ec9a:
      FUN_0c06874c(*(undefined4 *)(unaff_r7 + 0xe8),0,unaff_r7 + 8);
      FUN_0c070790(*(undefined4 *)(unaff_r7 + 0x20c));
      if (0 < *(int *)(unaff_r7 + 0xe8)) {
        FUN_0c2fdba4();
      }
      if (unaff_r4[0x14] != 0) {
        FUN_0c06b56e(unaff_r7 + 0xb0);
        *(undefined1 *)(unaff_r4 + 0x17) = 1;
        FUN_0c03cb94(unaff_r7 + 200);
        FUN_0c03cc28(unaff_r7 + 0xb0);
        inject_libuv_memfunc(unaff_r4[0x16],0);
        FUN_0c069db8(unaff_r7 + 200);
        FUN_0c03cd1c(unaff_r7 + 0xb0);
        FUN_0c0707d8(unaff_r7 + 0x9c);
      }
      if (0 < *unaff_r4) {
        FUN_0c2fdba4();
      }
      return iVar2;
    }
    if (iVar2 != -0xb) goto LAB_0c07eb6a;
code_r0x0c07ec4a:
    **(undefined1 **)(unaff_r7 + 0x20c) = 6;
    FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
    unaff_r5 = 0;
    **(undefined1 **)(unaff_r7 + 0x20c) = 0x43;
  }
  else {
    pbVar4 = *(byte **)(unaff_r7 + 0x20c);
    bVar1 = *pbVar4;
    if (4 < bVar1) {
      if (bVar1 != 0x18) goto LAB_0c07eb66;
      iVar2 = FUN_0c07c2f0(unaff_r7 + 0xe8,pbVar4,1);
      if (iVar2 < 0) goto LAB_0c07ec3e;
      if (**(char **)(unaff_r7 + 0x20c) != '\x18') goto LAB_0c07eb66;
      goto LAB_0c07ec0a;
    }
    if (bVar1 == 0) {
LAB_0c07eb66:
      iVar2 = -0x4a;
    }
    else {
      switch(bVar1) {
      case 2:
        iVar2 = 0x400;
        break;
      case 3:
        iVar2 = *(int *)(unaff_r7 + 0xf4);
        break;
      case 4:
        goto code_r0x0c07ec4a;
      default:
        iVar2 = 0x80;
      }
      *(int *)(unaff_r7 + 0x100) = iVar2;
      iVar2 = FUN_0c07c2f0(unaff_r7 + 0xe8,pbVar4 + 1,iVar2 + 4);
      if (iVar2 < 0) goto LAB_0c07ec3e;
      puVar8 = *(undefined1 **)(unaff_r7 + 0x20c);
      uVar7 = (uint)(byte)puVar8[1];
      if ((byte)puVar8[2] + uVar7 == 0xff) {
        pcVar6 = *(char **)(unaff_r7 + 0xfc);
        *(uint *)(unaff_r7 + 4) =
             (uint)(byte)pcVar6[*(int *)(unaff_r7 + 0x100) + 1] +
             (uint)(byte)pcVar6[*(int *)(unaff_r7 + 0x100)] * 0x100 & 0xffff;
        iVar2 = nfc_stack_init(pcVar6);
        if (*(int *)(unaff_r7 + 4) != iVar2) goto LAB_0c07eb66;
        if ((unaff_r5 & 0xff) - 1 == uVar7) {
          uVar5 = 6;
        }
        else {
          if ((unaff_r5 & 0xff) == uVar7) {
            if (unaff_r5 == 0) {
              if (*pcVar6 == '\0') {
                *puVar8 = 6;
                FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
                iVar2 = 0;
                goto LAB_0c07ec9a;
              }
              *(undefined4 *)(unaff_r7 + 0x104) = 0;
              FUN_0c0669c8(unaff_r7 + 0x108,pcVar6,0x100);
              iVar2 = func_0x0c434888(pcVar6);
              unaff_r6 = pcVar6 + iVar2 + 1;
              uVar3 = FUN_0c065b16(unaff_r6);
              *(undefined4 *)(unaff_r7 + 0x208) = uVar3;
              iVar2 = (**(code **)(unaff_r7 + 0xf0))(unaff_r7 + 0xe8);
              if (-1 < iVar2) {
                **(undefined1 **)(unaff_r7 + 0x20c) = 6;
                FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
                unaff_r5 = 1;
                **(undefined1 **)(unaff_r7 + 0x20c) = 0x43;
                goto LAB_0c07eafc;
              }
              goto LAB_0c07ec0e;
            }
            *(undefined4 *)(unaff_r7 + 0x104) = 1;
            iVar2 = (**(code **)(unaff_r7 + 0xf0))(unaff_r7 + 0xe8);
            if (iVar2 < 0) goto LAB_0c07ec0e;
            unaff_r9 = 0;
            **(undefined1 **)(unaff_r7 + 0x20c) = 6;
            unaff_r5 = unaff_r5 + 1;
            goto LAB_0c07eafc;
          }
          uVar5 = 0x43;
        }
        *puVar8 = uVar5;
        goto LAB_0c07eafc;
      }
      iVar2 = -0x54;
    }
LAB_0c07eb6a:
    unaff_r9 = unaff_r9 + 1;
    FUN_0c2fe1b4(*(undefined4 *)(unaff_r7 + 0xe8),0x114);
    if (100 < unaff_r9) goto LAB_0c07ec0e;
    if (unaff_r6 == (char *)0x0) {
      uVar5 = 0x43;
    }
    else {
      uVar5 = 0x15;
    }
    **(undefined1 **)(unaff_r7 + 0x20c) = uVar5;
  }
LAB_0c07eafc:
  FUN_0c07c352(unaff_r7 + 0xe8,*(undefined4 *)(unaff_r7 + 0x20c),1);
  param_3 = 1;
  goto code_r0x0c07eb0c;
}


