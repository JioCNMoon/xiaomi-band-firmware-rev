// FUN_0c85278c @ 0xc85278c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c85278c(int *param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *unaff_r6;
  uint uVar8;
  uint *unaff_r10;
  uint *unaff_r11;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    puVar7 = *(uint **)(param_2 + 8);
  }
  else {
    puVar7 = (uint *)(param_2 + 1);
  }
  uVar8 = (uint)(byte)*puVar7;
  puVar4 = puVar7;
  if (uVar8 == 0) {
    uVar6 = 0;
  }
  else {
    do {
      puVar4 = (uint *)((int)puVar4 + 1);
    } while (*(byte *)puVar4 != 0);
    uVar6 = (int)puVar4 - (int)puVar7;
  }
  if (*(short *)((int)param_1 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0,*(short *)((int)param_1 + 0xe),param_4);
    goto LAB_0c852866;
  }
  unaff_r6 = (uint *)param_1[2];
  unaff_r10 = unaff_r6 + *param_1 * 8;
  unaff_r11 = unaff_r6;
  if (unaff_r6 != unaff_r10) {
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15)) goto LAB_0c852846;
      puVar4 = unaff_r6;
      if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
        puVar3 = unaff_r11;
        if (0xd - *(byte *)((int)unaff_r6 + 0xd) == uVar6) goto LAB_0c8527f2;
      }
      else if (*unaff_r6 == uVar6) {
        while( true ) {
          unaff_r6 = (uint *)puVar4[2];
          puVar3 = unaff_r11;
LAB_0c8527f2:
          if ((puVar7 != unaff_r6) &&
             (iVar2 = FUN_0c130b48(puVar7,unaff_r6,uVar6), unaff_r6 = puVar4, unaff_r11 = puVar3,
             iVar2 != 0)) break;
          if (puVar4 == unaff_r10) {
            return param_3;
          }
          puVar5 = puVar7;
          unaff_r6 = puVar4;
          if (uVar8 != 0) {
            do {
              puVar5 = (uint *)((int)puVar5 + 1);
            } while (*(byte *)puVar5 != 0);
            uVar8 = (int)puVar5 - (int)puVar7;
          }
          do {
            unaff_r11 = puVar3;
            if (-1 < (int)((uint)*(ushort *)((int)puVar3 + 0xe) << 0x15)) goto LAB_0c852846;
            if ((int)((uint)*(ushort *)((int)puVar3 + 0xe) << 0x13) < 0) {
              if (0xd - *(byte *)((int)puVar3 + 0xd) == uVar8) {
LAB_0c852872:
                if ((puVar7 == puVar3) || (iVar2 = FUN_0c130b48(puVar7,puVar3,uVar8), iVar2 == 0)) {
                  if (unaff_r11 != unaff_r10) {
                    uVar1 = *(ushort *)((int)unaff_r11 + 0x1e);
                    if ((uVar1 & 0x20) != 0) {
                      return unaff_r11[4];
                    }
                    FUN_0c124180(0x2cc8eadc,0x66e,uVar1 & 0x20,uVar1,param_4);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  break;
                }
              }
            }
            else {
LAB_0c852866:
              if (*unaff_r11 == uVar8) {
                puVar3 = (uint *)unaff_r11[2];
                goto LAB_0c852872;
              }
            }
            puVar3 = unaff_r11 + 8;
            unaff_r11 = puVar3;
          } while (puVar3 != unaff_r10);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c852846:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar4 = unaff_r6;
        }
      }
      unaff_r6 = unaff_r6 + 8;
    } while (unaff_r6 != unaff_r10);
  }
  return param_3;
}


