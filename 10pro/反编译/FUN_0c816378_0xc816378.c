// FUN_0c816378 @ 0xc816378  (thumb)

uint FUN_0c816378(int *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar7;
  undefined4 *unaff_r6;
  undefined4 *unaff_r9;
  uint uStack_2c;
  undefined1 uStack_28;
  undefined4 uStack_27;
  undefined2 uStack_23;
  undefined1 uStack_21;
  
  piVar4 = *(int **)(*param_1 + 4);
  pcVar1 = (char *)0x2ccaf18c;
  do {
    pcVar6 = pcVar1;
    pcVar1 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  if (*(short *)((int)piVar4 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483);
    goto LAB_0c816442;
  }
  unaff_r5 = (undefined4 *)piVar4[2];
  unaff_r6 = unaff_r5 + *piVar4 * 8;
  if (unaff_r5 != unaff_r6) {
    unaff_r4 = pcVar6 + -0x2ccaf18b;
    unaff_r9 = unaff_r5;
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) goto LAB_0c816428;
      puVar7 = unaff_r5;
      if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
        puVar5 = unaff_r9;
        if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)unaff_r5 + 0xd))) goto LAB_0c8163da;
      }
      else if (unaff_r4 == (char *)*unaff_r5) {
        while( true ) {
          unaff_r5 = (undefined4 *)puVar7[2];
          puVar5 = unaff_r9;
LAB_0c8163da:
          if ((unaff_r5 != (undefined4 *)0x2ccaf18c) &&
             (iVar2 = FUN_0c130b48(0x2ccaf18c,unaff_r5,unaff_r4), unaff_r5 = puVar7,
             unaff_r9 = puVar5, iVar2 != 0)) break;
          if (unaff_r6 == puVar7) {
            return 0;
          }
          pcVar1 = (char *)0x2ccaf18c;
          do {
            pcVar6 = pcVar1;
            pcVar1 = pcVar6 + 1;
          } while (*pcVar1 != '\0');
          unaff_r4 = pcVar6 + -0x2ccaf18b;
          unaff_r5 = puVar7;
          do {
            unaff_r9 = puVar5;
            if (-1 < (int)((uint)*(ushort *)((int)puVar5 + 0xe) << 0x15)) goto LAB_0c816428;
            if ((int)((uint)*(ushort *)((int)puVar5 + 0xe) << 0x13) < 0) {
              if (unaff_r4 == (char *)(0xd - (uint)*(byte *)((int)puVar5 + 0xd))) {
LAB_0c81644e:
                if ((puVar5 == (undefined4 *)0x2ccaf18c) ||
                   (iVar2 = FUN_0c130b48(0x2ccaf18c,puVar5,unaff_r4), iVar2 == 0)) {
                  if (unaff_r6 != unaff_r9) {
                    uStack_27 = uRam2cc9be68;
                    uStack_2c = CONCAT31((int3)uRam2cc9be64,0x14);
                    uStack_28 = (undefined1)((uint)uRam2cc9be64 >> 0x18);
                    uStack_23 = uRam2cc9be6c;
                    uStack_21 = 0;
                    uVar3 = FUN_0c85278c(unaff_r9 + 4,&uStack_2c);
                    if ((int)(uStack_2c << 0x1f) < 0) {
                      FUN_0c688864(CONCAT13(uStack_21,CONCAT21(uStack_23,uStack_27._3_1_)),
                                   uStack_2c & 0xfffffffe);
                    }
                    if (0x9fffff < uVar3) {
                      return 0;
                    }
                    return uVar3;
                  }
                  break;
                }
              }
            }
            else {
LAB_0c816442:
              if (unaff_r4 == (char *)*unaff_r9) {
                puVar5 = (undefined4 *)unaff_r9[2];
                goto LAB_0c81644e;
              }
            }
            puVar5 = unaff_r9 + 8;
            unaff_r9 = puVar5;
          } while (unaff_r6 != puVar5);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c816428:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar7 = unaff_r5;
        }
      }
      unaff_r5 = unaff_r5 + 8;
    } while (unaff_r5 != unaff_r6);
  }
  return 0;
}


