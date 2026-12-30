// FUN_0c793cac @ 0xc793cac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c793cac(int *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r8;
  undefined4 *unaff_r10;
  
  pcVar1 = (char *)0x2cb2df40;
  do {
    pcVar4 = pcVar1;
    pcVar1 = pcVar4 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)param_1 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483);
    goto LAB_0c793d6a;
  }
  unaff_r5 = (undefined4 *)param_1[2];
  unaff_r8 = unaff_r5 + *param_1 * 8;
  if (unaff_r5 != unaff_r8) {
    unaff_r4 = pcVar4 + -0x2cb2df3f;
    unaff_r10 = unaff_r5;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c793d50;
      puVar6 = unaff_r5;
      if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
        puVar3 = unaff_r10;
        if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c793d04;
      }
      else if (unaff_r4 == (char *)*unaff_r5) {
        while( true ) {
          unaff_r5 = (undefined4 *)puVar6[2];
          puVar3 = unaff_r10;
LAB_0c793d04:
          if ((unaff_r5 != (undefined4 *)0x2cb2df40) &&
             (iVar2 = FUN_0c130b48(0x2cb2df40,unaff_r5,unaff_r4), unaff_r5 = puVar6,
             unaff_r10 = puVar3, iVar2 != 0)) break;
          if (unaff_r8 == puVar6) {
            return 0;
          }
          pcVar1 = (char *)0x2cb2df40;
          do {
            pcVar4 = pcVar1;
            pcVar1 = pcVar4 + 1;
          } while (*pcVar1 != '\0');
          unaff_r4 = pcVar4 + -0x2cb2df3f;
          unaff_r5 = puVar6;
          do {
            unaff_r10 = puVar3;
            if (-1 < (int)((uint)*(ushort *)((int)puVar3 + 0xe) << 0x15)) goto LAB_0c793d50;
            if ((int)((uint)*(ushort *)((int)puVar3 + 0xe) << 0x13) < 0) {
              if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)puVar3 + 0xd))) {
LAB_0c793d76:
                if ((puVar3 == (undefined4 *)0x2cb2df40) ||
                   (iVar2 = FUN_0c130b48(0x2cb2df40,puVar3,unaff_r4), iVar2 == 0)) {
                  if (unaff_r8 != unaff_r10) {
                    if (-1 < (int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x1b)) {
                      FUN_0c130d20(4,0x2cc871a8,0x2cc8719c,0x2cc86c38,0x2cb2df40);
                      return 0;
                    }
                    if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x80) == 0) {
                      FUN_0c124180(0x2cc8eadc,0x670);
                      software_interrupt(0x40);
                    /* WARNING: Bad instruction - Truncating control flow here */
                      halt_baddata();
                    }
                    uVar5 = unaff_r10[5];
                    *param_2 = unaff_r10[4];
                    param_2[1] = uVar5;
                    return 1;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c793d6a:
              if (unaff_r4 == (char *)*unaff_r10) {
                puVar3 = (undefined4 *)unaff_r10[2];
                goto LAB_0c793d76;
              }
            }
            puVar3 = unaff_r10 + 8;
            unaff_r10 = puVar3;
          } while (unaff_r8 != puVar3);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c793d50:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar6 = unaff_r5;
        }
      }
      unaff_r5 = unaff_r5 + 8;
    } while (unaff_r5 != unaff_r8);
  }
  return 0;
}


