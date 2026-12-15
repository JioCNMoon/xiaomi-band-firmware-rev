// FUN_0c8d9e0c @ 0xc8d9e0c  (thumb)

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

void FUN_0c8d9e0c(int param_1,uint param_2)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 unaff_r4;
  uint uVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar9;
  
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0070c,*(undefined4 *)(param_1 + 8),param_1,
               *(undefined4 *)(param_2 * 4 + 0x2ce009ec));
  if ((*(byte *)(param_1 + 0x14) == param_2) ||
     (*(char *)(param_1 + 0x14) = (char)param_2, *(char *)(param_1 + 0x1d) == '\0')) {
    return;
  }
  uRam201179c8 = uRam201178d4;
  cRam201179c4 = cRam201178d0;
  cRam201179c5 = cRam201178d1;
  if (puRam201178f8 != (uint *)0x201178f8) {
    bVar9 = true;
    puVar7 = puRam201178f8;
    if (cRam201178d0 == '\0') {
      do {
        if ((char)puVar7[5] != '\0') {
          cRam201179c5 = (char)puVar7[5] == '\x01';
        }
        uRam201179c8 = uRam201179c8 & (int)puVar7[6] >> 0x20;
        if (!bVar9) {
          uRam201179c8 = puVar7[6];
        }
        if (*(char *)((int)puVar7 + 0x13) != '\0') {
          cRam201179c4 = *(char *)((int)puVar7 + 0x13) == '\x01';
        }
        puVar7 = (uint *)*puVar7;
        bVar9 = 0x201178f7 < puVar7;
      } while (puVar7 != (uint *)0x201178f8);
    }
    else {
      do {
        if ((char)puVar7[5] != '\0') {
          cRam201179c5 = (char)puVar7[5] == '\x01';
        }
        puVar1 = puVar7 + 6;
        pcVar2 = (char *)((int)puVar7 + 0x13);
        puVar7 = (uint *)*puVar7;
        uRam201179c8 = uRam201179c8 & (int)*puVar1 >> 0x20;
        if (!bVar9) {
          uRam201179c8 = *puVar1;
        }
        if (*pcVar2 != '\0') {
          cRam201179c4 = '\x01';
        }
        bVar9 = (uint *)0x201178f7 < puVar7;
      } while (puVar7 != (uint *)0x201178f8);
    }
  }
  uVar4 = 0x2cbbcebc;
  if (cRam201179c4 == '\0') {
    uVar8 = 0x2cbbcec4;
  }
  else {
    uVar8 = 0x2cbbcebc;
  }
  if (cRam201179c5 == '\0') {
    uVar4 = 0x2cbbcec4;
  }
  FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar8,uVar4,uRam201179c8,unaff_r4,unaff_r5,
               unaff_r7,in_lr);
  FUN_0c8d5690(cRam201179c4);
  FUN_0c8d558c(cRam201179c5);
  uVar6 = uRam201179c8;
  if (cRam201179c5 == '\0') {
    if (cRam2011762c == '\0') {
      iVar5 = FUN_0c8fb9f4();
      if (iVar5 == 0) {
        uVar6 = FUN_0c8fbd80(uVar6);
      }
      uRam20117634 = uVar6;
      if (cRam20117800 != '\0') {
        FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar6);
        uVar8 = uVar6;
      }
      cVar3 = cRam20117640;
      uVar6 = uRam20117634;
      if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
        if (-1 < iRam20117644) {
          if (cRam20117800 == '\0') {
            iVar5 = FUN_0c278a10(0x201176f0);
          }
          else {
            FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar8,uVar4,unaff_r4,
                         unaff_r5,unaff_r6,unaff_r7,in_lr);
            iVar5 = FUN_0c278a10(0x201176f0);
          }
          if ((iVar5 == 0) || (cRam20117750 == '\0')) {
            cRam20117758 = cVar3;
            uRam20117638 = uVar6;
            cRam20117750 = 1;
            FUN_0c2789f0(uRam20117628);
            iVar5 = FUN_0c8fb964();
            if (iVar5 == 0) {
              uVar4 = FUN_0c8fbaa4();
            }
            else {
              uVar4 = 0x10;
            }
            FUN_0c280bc0(0x201176f0,0xc8d50a5,0,0,uVar4,0);
            return;
          }
          uRam20117638 = uVar6;
          cRam20117758 = cVar3;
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


