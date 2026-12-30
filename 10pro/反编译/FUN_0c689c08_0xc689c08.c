// FUN_0c689c08 @ 0xc689c08  (thumb)

undefined4 * FUN_0c689c08(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  int unaff_r11;
  bool bVar9;
  
  puVar1 = param_1;
  if (param_2 == (byte *)0x0) {
    return param_1;
  }
  while( true ) {
    if (1 < *(int *)(param_2 + 8)) {
      return puVar1;
    }
    puVar1 = (undefined4 *)param_1[0x47];
    if (0x400 < (int)puVar1) {
      return puVar1;
    }
    uVar7 = (uint)*param_2;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    if (0x41 < uVar7) break;
    if (0x22 < uVar7) {
      uVar5 = 1 << (uVar7 - 0x23 & 0xff);
      if ((uVar5 & 0x7ffe7dec) == 0) {
        uVar5 = uVar5 << 0x1e;
        if (uVar5 != 0) {
          pcVar3 = *(char **)(param_2 + 0xc);
          if (*pcVar3 == '\x05') {
            param_1[0x4e] = param_1[0x4e] + 1;
          }
          goto LAB_0c689ce2;
        }
        if (uVar7 != 0x33) {
          return puVar1;
        }
        goto code_r0x0c689c7c;
      }
LAB_0c689ce0:
      pcVar3 = *(char **)(param_2 + 0xc);
LAB_0c689ce2:
      param_1[0x47] = (int)puVar1 + 1;
      FUN_0c689c08(param_1,pcVar3,uVar5,(int)puVar1 + 1,param_4);
      puVar1 = (undefined4 *)FUN_0c689c08(param_1,*(undefined4 *)(param_2 + 0x10));
      param_1[0x47] = param_1[0x47] + -1;
      return puVar1;
    }
    uVar5 = uVar7 - 1 & 0xff;
    if (0x21 < uVar5) {
      return puVar1;
    }
    switch(uVar7) {
    case 1:
    case 2:
    case 3:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
      goto LAB_0c689ce0;
    case 4:
      pcVar3 = *(char **)(param_2 + 0xc);
      param_1[0x51] = param_1[0x51] + 1;
      goto LAB_0c689ce2;
    default:
      return puVar1;
    case 7:
    case 8:
code_r0x0c689c7c:
      param_2 = *(byte **)(param_2 + 0x10);
      if (param_2 == (byte *)0x0) {
        return puVar1;
      }
    }
  }
  uVar7 = uVar7 - 0x44;
  if (0x11 < (uVar7 & 0xff)) {
    return puVar1;
  }
  bVar9 = uVar7 == 0x11;
  switch(uVar7) {
  case 0:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    goto FUN_0c749ce0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 0x11:
    if (*(int *)(unaff_r7 + 0x14) != 0x10000000) {
      if (*(int *)(unaff_r7 + 4) != 0x10) goto code_r0x0c749cb6;
code_r0x0c749d10:
      if (unaff_r6 != (undefined4 *)0x0) {
        uVar4 = param_1[1];
        uVar6 = param_1[2];
        uVar8 = param_1[3];
        *unaff_r6 = *param_1;
        unaff_r6[1] = uVar4;
        unaff_r6[2] = uVar6;
        unaff_r6[3] = uVar8;
      }
      goto FUN_0c749ce0;
    }
    iVar2 = FUN_0c130b48(unaff_r7 + 0x18);
    if (iVar2 != 0) {
      param_2 = *(byte **)(unaff_r7 + 4);
      if (param_2 == (byte *)0x10) goto code_r0x0c749d10;
      if (unaff_r6 == (undefined4 *)0x0) goto code_r0x0c749cdc;
code_r0x0c749cb8:
      uVar4 = param_1[1];
      uVar6 = param_1[2];
      uVar8 = param_1[3];
      *unaff_r6 = *param_1;
      unaff_r6[1] = uVar4;
      unaff_r6[2] = uVar6;
      unaff_r6[3] = uVar8;
      goto code_r0x0c749cc2;
    }
    *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
    FUN_0c74997c(param_2 + unaff_r11 + 3,param_1,unaff_r7 + 4,3);
    unaff_r9 = *(int *)(unaff_r7 + 0x10);
    param_2 = *(byte **)(unaff_r7 + 4);
    if (param_2 != (byte *)0x10) {
      bVar9 = unaff_r9 == 0x1123;
      break;
    }
    if (((*(int *)(unaff_r7 + 0x14) != 0x10000000) ||
        (*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 8))) ||
       (*(int *)(unaff_r7 + 0x1c) != *(int *)(unaff_r8 + 4))) goto code_r0x0c749cb6;
    if (unaff_r9 != 0x1123) goto code_r0x0c749c84;
    *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
    if (unaff_r6 != (undefined4 *)0x0) goto code_r0x0c749c94;
    goto code_r0x0c749d4c;
  case 5:
  case 0xe:
  case 0xf:
  case 0x10:
    break;
  default:
    return puVar1;
  }
  if (bVar9) {
    *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
    if (unaff_r6 == (undefined4 *)0x0) goto code_r0x0c749cc8;
code_r0x0c749c94:
    uVar4 = param_1[1];
    uVar6 = param_1[2];
    uVar8 = param_1[3];
    *unaff_r6 = *param_1;
    unaff_r6[1] = uVar4;
    unaff_r6[2] = uVar6;
    unaff_r6[3] = uVar8;
  }
  else {
code_r0x0c749c84:
    if (unaff_r9 == 0x1119) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0x1118;
      if (unaff_r6 != (undefined4 *)0x0) goto code_r0x0c749c94;
    }
    else {
code_r0x0c749cb6:
      if (unaff_r6 != (undefined4 *)0x0) goto code_r0x0c749cb8;
code_r0x0c749cc2:
      if (unaff_r9 == 0) goto code_r0x0c749cc8;
      param_2 = *(byte **)(unaff_r7 + 4);
    }
  }
code_r0x0c749cdc:
  if (param_2 != (byte *)0x10) goto code_r0x0c749cc8;
FUN_0c749ce0:
  if (*(int *)(unaff_r7 + 0x14) == 0x10000000) {
code_r0x0c749d4c:
    if ((*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 8)) &&
       (*(int *)(unaff_r7 + 0x1c) == *(int *)(unaff_r8 + 4))) goto code_r0x0c749cc8;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = 0;
code_r0x0c749cc8:
  FUN_0c72a308(0x18,0x2cd9fbcc);
  return *(undefined4 **)(unaff_r7 + 0x10);
}


