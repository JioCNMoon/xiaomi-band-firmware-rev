// FUN_0c4546fc @ 0xc4546fc  (thumb)

int FUN_0c4546fc(void)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  code *pcVar5;
  
  if ((unaff_r9 == 0) || (*(int *)(unaff_r9 + 4) == 0)) {
    iVar4 = -9;
    goto LAB_0c45475e;
  }
  pcVar5 = *(code **)(*(int *)(unaff_r9 + 8) + 0x40);
  if ((pcVar5 == (code *)0x0) || (iVar4 = (*pcVar5)(), iVar4 == -0x5c)) {
    iVar4 = *(int *)(unaff_r9 + 4);
    if (unaff_r8 == 4) {
      if (*unaff_r5 == 4) {
        *unaff_r6 = (int)*(short *)(iVar4 + 0x10);
        *(undefined2 *)(iVar4 + 0x10) = 0;
        return unaff_r4;
      }
    }
    else {
      uVar3 = 1 << (unaff_r8 & 0xff);
      if ((uVar3 & 0x8a0) == 0) {
        if ((uVar3 & 0x4400) == 0) {
          if (unaff_r8 != 0xf) goto LAB_0c45473a;
          if (3 < *unaff_r5) {
            uVar3 = (uint)*(byte *)(unaff_r9 + 1);
            goto LAB_0c4547ba;
          }
        }
        else if (0xf < *unaff_r5) {
          if (unaff_r8 == 10) {
            uVar1 = *(ushort *)(iVar4 + 0x18);
          }
          else {
            uVar1 = *(ushort *)(iVar4 + 0x1a);
          }
          uVar3 = uVar1 / 10;
          unaff_r6[1] = 0;
          *unaff_r6 = uVar3;
          unaff_r6[2] = ((uint)uVar1 + uVar3 * 0xfff6 & 0xffff) * 100000;
          uVar3 = 0x10;
          goto LAB_0c45479e;
        }
      }
      else if (3 < *unaff_r5) {
        if ((uVar3 & *(uint *)(iVar4 + 0x14)) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
LAB_0c4547ba:
        *unaff_r6 = uVar3;
        uVar3 = 4;
LAB_0c45479e:
        *unaff_r5 = uVar3;
        return unaff_r4;
      }
    }
    iVar4 = -0x16;
  }
  else {
    if (iVar4 != -0x19) {
      if (-1 < iVar4) {
        return iVar4;
      }
      goto LAB_0c45475e;
    }
LAB_0c45473a:
    iVar4 = -0x5c;
  }
LAB_0c45475e:
  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar2 = -iVar4;
  return -1;
}


