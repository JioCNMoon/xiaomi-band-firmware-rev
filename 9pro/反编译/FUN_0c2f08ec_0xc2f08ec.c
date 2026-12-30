// FUN_0c2f08ec @ 0xc2f08ec  (thumb)

undefined4 FUN_0c2f08ec(void)

{
  undefined2 uVar1;
  int *piVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int iVar6;
  int iVar7;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  code *pcVar8;
  
  iVar7 = *(int *)(unaff_r7 + 4);
  if (unaff_r8 == (int *)0x0) {
LAB_0c2f0a06:
    iVar6 = -0xe;
    goto LAB_0c2f0958;
  }
  if ((iVar7 == 0) || (*(int *)(iVar7 + 4) == 0)) {
    iVar6 = -9;
    goto LAB_0c2f0958;
  }
  pcVar8 = *(code **)(*(int *)(iVar7 + 8) + 0x44);
  if ((pcVar8 == (code *)0x0) || (iVar6 = (*pcVar8)(iVar7), iVar6 == -0x5c)) {
    if (unaff_r10 == 1) {
      iVar7 = *(int *)(iVar7 + 4);
      switch(unaff_r6) {
      case 5:
      case 7:
      case 0xb:
        if (unaff_r9 == 4) {
          iVar6 = *unaff_r8;
          FUN_0c46a920();
          uVar5 = 1 << (unaff_r6 & 0xff);
          if (iVar6 == 0) {
            uVar5 = *(uint *)(iVar7 + 0x14) & ~uVar5;
          }
          else {
            uVar5 = *(uint *)(iVar7 + 0x14) | uVar5;
          }
          *(uint *)(iVar7 + 0x14) = uVar5;
          FUN_0c2f76e4();
          return unaff_r4;
        }
        break;
      default:
        goto LAB_0c2f0954;
      case 10:
      case 0xe:
        if (unaff_r9 == 0x10) {
          uVar5 = *unaff_r8 * 10 + (unaff_r8[2] + 99999U) / 100000;
          uVar1 = (undefined2)uVar5;
          if (unaff_r6 == 10) {
            *(undefined2 *)(iVar7 + 0x18) = uVar1;
          }
          if (unaff_r6 != 10) {
            *(undefined2 *)(iVar7 + 0x1a) = uVar1;
          }
          uVar3 = 1 << (unaff_r6 & 0xff);
          if ((uVar5 & 0xffff) != 0) {
            *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) & ~uVar3;
            return unaff_r4;
          }
          *(uint *)(iVar7 + 0x14) = uVar3 | *(uint *)(iVar7 + 0x14);
          return unaff_r4;
        }
        break;
      case 0xf:
        break;
      case 0x11:
        if ((unaff_r9 == 0) || ((char)*unaff_r8 == '\0')) {
          bVar4 = 0;
code_r0x0c2f09e8:
          *(byte *)(iVar7 + 0x1c) = bVar4;
          return unaff_r4;
        }
        iVar6 = FUN_0c2f788c();
        if (iVar6 == 0) {
          iVar6 = -0x13;
          goto LAB_0c2f0958;
        }
        bVar4 = *(byte *)(iVar6 + 0x1a);
        if (bVar4 - 1 < 0x20) goto code_r0x0c2f09e8;
        FUN_0c064b8a(0x2c6eddf7,0xd3,0);
        goto LAB_0c2f0a06;
      }
      iVar6 = -0x16;
      goto LAB_0c2f0958;
    }
  }
  else if (iVar6 != -0x19) {
    if (-1 < iVar6) {
      return 0;
    }
    goto LAB_0c2f0958;
  }
LAB_0c2f0954:
  iVar6 = -0x5c;
LAB_0c2f0958:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar6;
  return 0xffffffff;
}


