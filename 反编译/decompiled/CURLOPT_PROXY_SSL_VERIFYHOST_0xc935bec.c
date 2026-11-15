/* CURLOPT_PROXY_SSL_VERIFYHOST @ 0xc935bec */

undefined4 CURLOPT_PROXY_SSL_VERIFYHOST(void)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_lr;
  
  do {
    if (unaff_r6 == 0) {
LAB_0c935c0a:
      pcVar6 = (code *)unaff_r8[3];
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 4);
      (*pcVar6)();
      if ((char)unaff_r8[4] != '\0') {
        (**(code **)(**(int **)(unaff_r7 + 0xc) + 0xdc))();
      }
      return 0;
    }
    pcVar3 = (char *)(*(int *)(unaff_r7 + 8) + -1);
    piVar5 = unaff_r8;
    while( true ) {
      piVar5 = (int *)((int)piVar5 + 1);
      pcVar3 = pcVar3 + 1;
      if (*(char *)piVar5 != *pcVar3) break;
      if ((char *)((int)unaff_r8 + (in_lr - (int)piVar5)) == (char *)0x0) goto LAB_0c935c0a;
    }
code_r0x0c935b96:
    do {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return 1;
      }
      uVar4 = unaff_r5[1];
      if (unaff_r4 == uVar4) {
code_r0x0c935b74:
        bVar1 = *(byte *)(unaff_r5 + 2);
      }
      else {
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          do {
            if (unaff_r10 <= uVar4) {
              uVar4 = uVar4 - unaff_r10 * (uVar4 / unaff_r10);
            }
            if (unaff_r9 != uVar4) {
              return 1;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return 1;
            }
            uVar4 = unaff_r5[1];
          } while (unaff_r4 != uVar4);
          goto code_r0x0c935b74;
        }
        do {
          if (unaff_r9 != (unaff_r11 & uVar4)) {
            return 1;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return 1;
          }
          uVar4 = unaff_r5[1];
        } while (unaff_r4 != uVar4);
        bVar1 = *(byte *)(unaff_r5 + 2);
      }
      unaff_r8 = unaff_r5 + 2;
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        if ((unaff_r5[3] == unaff_r6) &&
           (iVar2 = func_0x0c130b9c(unaff_r5[4],*(undefined4 *)(unaff_r7 + 8)), iVar2 == 0))
        goto LAB_0c935c0a;
        goto code_r0x0c935b96;
      }
      in_lr = (uint)(bVar1 >> 1);
    } while (unaff_r6 != bVar1 >> 1);
  } while( true );
}

