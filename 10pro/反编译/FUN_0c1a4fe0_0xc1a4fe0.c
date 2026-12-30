// FUN_0c1a4fe0 @ 0xc1a4fe0  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c1a4fe0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r5;
  char in_CY;
  bool bVar6;
  
code_r0x0c1a4fe0:
  if (in_CY == '\0') {
    iVar5 = *unaff_r4;
    if (*(char *)(iVar5 + 4) == '\0') {
      cVar1 = *(char *)(iVar5 + 5);
      if (*(char *)unaff_r4[0x1e] != '\0') goto joined_r0x0c1a50fc;
      if (cVar1 == '\x01') {
        if (unaff_r4[0x2a] != 0xc) goto LAB_0c1a4f3e;
LAB_0c1a5020:
        if ((*(char *)(iVar5 + 0xc) == '\0') ||
           ((unaff_r4[0x41] == 0 && (*(char *)(iVar5 + 7) == '\0')))) {
          if (unaff_r4[0x39] == 0) {
            unaff_r4[0x37] = 0x15;
            unaff_r4[0x38] = 2;
            *(undefined1 *)unaff_r4[0x36] = 1;
            *(undefined1 *)(unaff_r4[0x36] + 1) = 100;
            uVar2 = FUN_0c1a2b64();
          }
          else {
            uVar2 = FUN_0c1a28c4();
          }
        }
        else {
          uVar2 = (uint)*(ushort *)(iVar5 + 4);
          bVar6 = uVar2 == 0x100;
          if (bVar6) {
            uVar2 = 3;
          }
          if (bVar6) {
            unaff_r4[2] = uVar2;
          }
          uVar2 = Dnx();
          if (uVar2 == 0xffff9500) goto LAB_0c1a4f3e;
        }
        do {
          if (uVar2 != 0) {
            return uVar2;
          }
LAB_0c1a4f3e:
          do {
            iVar5 = unaff_r4[0x1f];
            if (iVar5 != 0) {
              uVar2 = unaff_r4[0x21];
              if (unaff_r5 <= (uint)unaff_r4[0x21]) {
                uVar2 = unaff_r5;
              }
              if (unaff_r5 != 0) {
                func_0x0c4c8db0();
                iVar5 = unaff_r4[0x1f];
                unaff_r4[0x21] = unaff_r4[0x21] - uVar2;
              }
              FUN_0c1996f0(iVar5,uVar2);
              if (unaff_r4[0x21] == 0) {
                unaff_r4[0x2c] = 0;
                iVar5 = 0;
              }
              else {
                iVar5 = unaff_r4[0x1f] + uVar2;
              }
              unaff_r4[0x1f] = iVar5;
              return uVar2;
            }
            if (((code *)unaff_r4[0x17] != (code *)0x0) &&
               (iVar5 = (*(code *)unaff_r4[0x17])(unaff_r4[0x15]), iVar5 == -1)) {
              if ((code *)unaff_r4[0x16] != (code *)0x0) {
                (*(code *)unaff_r4[0x16])(unaff_r4[0x15],*(uint *)(*unaff_r4 + 0xb4) >> 2);
              }
            }
            uVar2 = FUN_0c1a3c5c();
            if (uVar2 != 0) {
LAB_0c1a5114:
              if (uVar2 == 0xffff8d80) {
                return 0;
              }
              return uVar2;
            }
            iVar5 = unaff_r4[0x20];
            if (unaff_r4[0x21] == 0) {
              if (iVar5 == 0x17) {
                uVar2 = FUN_0c1a3c5c();
                if (uVar2 != 0) goto LAB_0c1a5114;
                iVar5 = unaff_r4[0x20];
                goto LAB_0c1a4f94;
              }
              if (iVar5 != 0x16) {
                if ((unaff_r4[2] == 3) && (iVar3 = *unaff_r4, -1 < *(int *)(iVar3 + 0xc0)))
                goto LAB_0c1a50a6;
                if (iVar5 == 0x15) {
                  return 0xffff9700;
                }
                goto LAB_0c1a4f7c;
              }
LAB_0c1a4fda:
              in_CY = 0x303 < *(ushort *)(unaff_r4 + 4);
              goto code_r0x0c1a4fe0;
            }
LAB_0c1a4f94:
            if (iVar5 == 0x16) goto LAB_0c1a4fda;
            if ((unaff_r4[2] == 3) && (iVar3 = *unaff_r4, -1 < *(int *)(iVar3 + 0xc0))) {
LAB_0c1a50a6:
              iVar4 = unaff_r4[3];
              unaff_r4[3] = iVar4 + 1;
              if (*(int *)(iVar3 + 0xc0) < iVar4 + 1) goto LAB_0c1a4f7c;
            }
            if (iVar5 == 0x15) {
              return 0xffff9700;
            }
            if (iVar5 != 0x17) goto LAB_0c1a4f7c;
            unaff_r4[0x1f] = unaff_r4[0x1e];
            if ((0x1b < unaff_r4[1]) && ((code *)unaff_r4[0x16] != (code *)0x0)) {
              (*(code *)unaff_r4[0x16])(unaff_r4[0x15],0);
            }
          } while ((*(char *)(*unaff_r4 + 4) != '\x01') || (unaff_r4[2] != 3));
          uVar2 = FUN_0c1a7484();
        } while( true );
      }
      if (unaff_r4[0x2a] == 4) goto LAB_0c1a5020;
    }
    else {
      if ((*(char *)(iVar5 + 4) != '\x01') || (*(char *)unaff_r4[0x1e] == '\x01'))
      goto LAB_0c1a5020;
      cVar1 = *(char *)(iVar5 + 5);
joined_r0x0c1a50fc:
      if (cVar1 == '\x01') goto LAB_0c1a4f3e;
    }
LAB_0c1a4f7c:
    uVar2 = 0xffff8900;
  }
  else {
    uVar2 = 0xffff9400;
  }
  return uVar2;
}


