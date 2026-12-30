// FUN_0c2f0906 @ 0xc2f0906  (thumb)

undefined4 FUN_0c2f0906(void)

{
  undefined2 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  int in_r3;
  uint uVar6;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar7;
  uint unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  if ((*(code **)(in_r3 + 0x44) == (code *)0x0) ||
     (iVar7 = (**(code **)(in_r3 + 0x44))(), iVar7 == -0x5c)) {
    if (unaff_r10 == 1) {
      iVar7 = *(int *)(unaff_r5 + 4);
      switch(unaff_r6) {
      case 5:
      case 7:
      case 0xb:
        if (unaff_r9 == 4) {
          iVar3 = *unaff_r8;
          FUN_0c46a920();
          uVar6 = 1 << (unaff_r6 & 0xff);
          if (iVar3 == 0) {
            uVar6 = *(uint *)(iVar7 + 0x14) & ~uVar6;
          }
          else {
            uVar6 = *(uint *)(iVar7 + 0x14) | uVar6;
          }
          *(uint *)(iVar7 + 0x14) = uVar6;
          FUN_0c2f76e4();
          return unaff_r4;
        }
        break;
      default:
        goto LAB_0c2f0954;
      case 10:
      case 0xe:
        if (unaff_r9 == 0x10) {
          uVar6 = *unaff_r8 * 10 + (unaff_r8[2] + 99999U) / 100000;
          uVar1 = (undefined2)uVar6;
          if (unaff_r6 == 10) {
            *(undefined2 *)(iVar7 + 0x18) = uVar1;
          }
          if (unaff_r6 != 10) {
            *(undefined2 *)(iVar7 + 0x1a) = uVar1;
          }
          uVar4 = 1 << (unaff_r6 & 0xff);
          if ((uVar6 & 0xffff) != 0) {
            *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) & ~uVar4;
            return unaff_r4;
          }
          *(uint *)(iVar7 + 0x14) = uVar4 | *(uint *)(iVar7 + 0x14);
          return unaff_r4;
        }
        break;
      case 0xf:
        break;
      case 0x11:
        if ((unaff_r9 == 0) || ((char)*unaff_r8 == '\0')) {
          bVar5 = 0;
code_r0x0c2f09e8:
          *(byte *)(iVar7 + 0x1c) = bVar5;
          return unaff_r4;
        }
        iVar3 = FUN_0c2f788c();
        if (iVar3 == 0) {
          iVar7 = -0x13;
        }
        else {
          bVar5 = *(byte *)(iVar3 + 0x1a);
          if (bVar5 - 1 < 0x20) goto code_r0x0c2f09e8;
          FUN_0c064b8a(0x2c6eddf7,0xd3,0);
          iVar7 = -0xe;
        }
        goto LAB_0c2f0958;
      }
      iVar7 = -0x16;
      goto LAB_0c2f0958;
    }
  }
  else if (iVar7 != -0x19) {
    if (-1 < iVar7) {
      return 0;
    }
    goto LAB_0c2f0958;
  }
LAB_0c2f0954:
  iVar7 = -0x5c;
LAB_0c2f0958:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar7;
  return 0xffffffff;
}


