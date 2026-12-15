// FUN_0c619610 @ 0xc619610  (thumb)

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

void FUN_0c619610(int param_1,char param_2)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  uint *puVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint uVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  bool bVar10;
  
  iVar4 = *(int *)(param_1 + 0x3f4);
  if (iVar4 == 0) {
    return;
  }
  bVar7 = 2 - param_2;
  FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce006c8,*(undefined4 *)(iVar4 + 8),iVar4,
               *(undefined4 *)((uint)bVar7 * 4 + 0x2ce009ec));
  if (((uint)*(byte *)(iVar4 + 0x13) != (uint)bVar7) &&
     (*(byte *)(iVar4 + 0x13) = bVar7, *(char *)(iVar4 + 0x1d) != '\0')) {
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
    uVar5 = 0x2cbbcebc;
    if (cRam201179c4 == '\0') {
      uVar9 = 0x2cbbcec4;
    }
    else {
      uVar9 = 0x2cbbcebc;
    }
    if (cRam201179c5 == '\0') {
      uVar5 = 0x2cbbcec4;
    }
    FUN_0ca4ef40(6,0,0x2ccccac4,0x2cccc978,0x2ce008cc,uVar9,uVar5,uRam201179c8,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
    FUN_0c8d5690(cRam201179c4);
    FUN_0c8d558c(cRam201179c5);
    uVar6 = uRam201179c8;
    if (cRam201179c5 == '\0') {
      if (cRam2011762c == '\0') {
        iVar4 = FUN_0c8fb9f4();
        if (iVar4 == 0) {
          uVar6 = FUN_0c8fbd80(uVar6);
        }
        uRam20117634 = uVar6;
        if (cRam20117800 != '\0') {
          FUN_0ca4ef40(6,0,0x2cccc748,0x2cccd450,0x2ce0016c,uVar6);
          uVar9 = uVar6;
        }
        cVar3 = cRam20117640;
        uVar6 = uRam20117634;
        if ((cRam20117641 == '\x02') && (cRam20117640 == '\0')) {
          if (-1 < iRam20117644) {
            if (cRam20117800 == '\0') {
              iVar4 = FUN_0c278a10(0x201176f0);
            }
            else {
              FUN_0ca4ef40(6,0,0x2cccc5e8,0x2cccd450,0x2ce0024c,uRam20117634,0,uVar9,uVar5,unaff_r4,
                           unaff_r5,unaff_r6,unaff_r7,in_lr);
              iVar4 = FUN_0c278a10(0x201176f0);
            }
            if ((iVar4 == 0) || (cRam20117750 == '\0')) {
              cRam20117758 = cVar3;
              uRam20117638 = uVar6;
              cRam20117750 = 1;
              FUN_0c2789f0(uRam20117628);
              iVar4 = FUN_0c8fb964();
              if (iVar4 == 0) {
                uVar5 = FUN_0c8fbaa4();
              }
              else {
                uVar5 = 0x10;
              }
              FUN_0c280bc0(0x201176f0,&UNK_0c8d50a5,0,0,uVar5,0);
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
  return;
}


