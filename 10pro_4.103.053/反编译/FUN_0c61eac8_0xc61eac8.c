// FUN_0c61eac8 @ 0xc61eac8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d48ec) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ac) */
/* WARNING: Removing unreachable block (ram,0x0c8d49ae) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a0e) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a72) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a20) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a86) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a2e) */
/* WARNING: Removing unreachable block (ram,0x0c8d49cc) */
/* WARNING: Removing unreachable block (ram,0x0c8d49d0) */
/* WARNING: Removing unreachable block (ram,0x0c8d49e0) */
/* WARNING: Removing unreachable block (ram,0x0c8d48f2) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a38) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a68) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a4a) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a7c) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a54) */
/* WARNING: Removing unreachable block (ram,0x0c8d4a58) */
/* WARNING: Removing unreachable block (ram,0x0c8d4912) */
/* WARNING: Removing unreachable block (ram,0x0c8d4916) */
/* WARNING: Removing unreachable block (ram,0x0c8d4926) */
/* WARNING: Removing unreachable block (ram,0x0c8d493a) */
/* WARNING: Removing unreachable block (ram,0x0c8d496a) */

void FUN_0c61eac8(int param_1)

{
  uint *puVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  if ((*(int *)(param_1 + 0x44) == 0) || (*(char *)(*(int *)(param_1 + 0x44) + 0xd) != '\0')) {
    return;
  }
  if ((iRam20105d1c == 0) || (iVar5 = *(int *)(iRam20105d1c + 8), iVar5 == 0)) {
    return;
  }
  bVar3 = *(byte *)(iRam20105d1c + 0xc);
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,*(undefined4 *)(iVar5 + 8),iVar5,
               *(undefined4 *)((uint)bVar3 * 4 + 0x2ce009ec));
  if (((uint)*(byte *)(iVar5 + 0x13) == (uint)bVar3) ||
     (*(byte *)(iVar5 + 0x13) = bVar3, *(char *)(iVar5 + 0x1d) == '\0')) {
    return;
  }
  uRam201179c8 = uRam201178d4;
  cRam201179c4 = cRam201178d0;
  cRam201179c5 = cRam201178d1;
  if (puRam201178f8 != (uint *)0x201178f8) {
    bVar10 = true;
    puVar8 = puRam201178f8;
    if (cRam201178d0 == '\0') {
      do {
        if ((char)puVar8[5] != '\0') {
          cRam201179c5 = (char)puVar8[5] == '\x01';
        }
        uRam201179c8 = uRam201179c8 & (int)puVar8[6] >> 0x20;
        if (!bVar10) {
          uRam201179c8 = puVar8[6];
        }
        if (*(char *)((int)puVar8 + 0x13) != '\0') {
          cRam201179c4 = *(char *)((int)puVar8 + 0x13) == '\x01';
        }
        puVar8 = (uint *)*puVar8;
        bVar10 = 0x201178f7 < puVar8;
      } while (puVar8 != (uint *)0x201178f8);
    }
    else {
      do {
        if ((char)puVar8[5] != '\0') {
          cRam201179c5 = (char)puVar8[5] == '\x01';
        }
        puVar1 = puVar8 + 6;
        pcVar2 = (char *)((int)puVar8 + 0x13);
        puVar8 = (uint *)*puVar8;
        uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
        if (!bVar10) {
          uRam201179c8 = *puVar1;
        }
        if (*pcVar2 != '\0') {
          cRam201179c4 = '\x01';
        }
        bVar10 = (uint *)0x201178f7 < puVar8;
      } while (puVar8 != (uint *)0x201178f8);
    }
  }
  uVar6 = 0x2cbbcebc;
  if (cRam201179c4 == '\0') {
    uVar9 = 0x2cbbcec4;
  }
  else {
    uVar9 = 0x2cbbcebc;
  }
  if (cRam201179c5 == '\0') {
    uVar6 = 0x2cbbcec4;
  }
  FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar9,uVar6,uRam201179c8,unaff_r4,unaff_r5,
               unaff_r7,in_lr);
  FUN_0c8d5690(cRam201179c4);
  FUN_0c8d558c(cRam201179c5);
  uVar7 = uRam201179c8;
  if (cRam201179c5 == '\0') {
    if (cRam2011762c == '\0') {
      iVar5 = FUN_0c8fb9f4();
      if (iVar5 == 0) {
        uVar7 = FUN_0c8fbd80(uVar7);
      }
      uRam20117634 = uVar7;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar7);
        uVar9 = uVar7;
      }
      cVar4 = cRam20117640;
      uVar7 = uRam20117634;
      if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
        if (-1 < iRam20117644) {
          if (cRam20117800 == '\0') {
            iVar5 = FUN_0c278a10(0x201176f0);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar9,uVar6,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,in_lr);
            iVar5 = FUN_0c278a10(0x201176f0);
          }
          if ((iVar5 == 0) || (cRam20117750 == '\0')) {
            cRam20117758 = cVar4;
            uRam20117638 = uVar7;
            cRam20117750 = 1;
            FUN_0c2789f0(uRam20117628);
            iVar5 = FUN_0c8fb964();
            if (iVar5 == 0) {
              uVar6 = FUN_0c8fbaa4();
            }
            else {
              uVar6 = 0x10;
            }
            FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar6,0);
            return;
          }
          uRam20117638 = uVar7;
          cRam20117758 = cVar4;
        }
        return;
      }
    }
    else {
      uRam201176d4 = uRam201179c8;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc724,0x2cccd450,0x2ce0016c,uRam201179c8);
        return;
      }
    }
    return;
  }
  return;
}


