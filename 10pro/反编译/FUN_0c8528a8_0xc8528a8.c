// FUN_0c8528a8 @ 0xc8528a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c8528a8(int *param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *unaff_r6;
  uint uVar7;
  uint *unaff_r10;
  uint *unaff_r11;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    puVar6 = *(uint **)(param_2 + 8);
  }
  else {
    puVar6 = (uint *)(param_2 + 1);
  }
  uVar7 = (uint)(byte)*puVar6;
  puVar3 = puVar6;
  if (uVar7 == 0) {
    uVar5 = 0;
  }
  else {
    do {
      puVar3 = (uint *)((int)puVar3 + 1);
    } while (*(byte *)puVar3 != 0);
    uVar5 = (int)puVar3 - (int)puVar6;
  }
  if (*(short *)((int)param_1 + 0xe) != 3) {
    FUN_0c124180(0x2cc8eadc,0x483,0,*(short *)((int)param_1 + 0xe),param_4);
    goto LAB_0c852982;
  }
  unaff_r6 = (uint *)param_1[2];
  unaff_r10 = unaff_r6 + *param_1 * 8;
  unaff_r11 = unaff_r6;
  if (unaff_r6 != unaff_r10) {
    do {
      if (-1 < (int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x15)) goto LAB_0c852962;
      puVar3 = unaff_r6;
      if ((int)((uint)*(ushort *)((int)unaff_r6 + 0xe) << 0x13) < 0) {
        puVar2 = unaff_r11;
        if (0xd - *(byte *)((int)unaff_r6 + 0xd) == uVar5) goto LAB_0c85290e;
      }
      else if (*unaff_r6 == uVar5) {
        while( true ) {
          unaff_r6 = (uint *)puVar3[2];
          puVar2 = unaff_r11;
LAB_0c85290e:
          if ((puVar6 != unaff_r6) &&
             (iVar1 = FUN_0c130b48(puVar6,unaff_r6,uVar5), unaff_r6 = puVar3, unaff_r11 = puVar2,
             iVar1 != 0)) break;
          if (puVar3 == unaff_r10) {
            return param_3;
          }
          puVar4 = puVar6;
          unaff_r6 = puVar3;
          if (uVar7 != 0) {
            do {
              puVar4 = (uint *)((int)puVar4 + 1);
            } while (*(byte *)puVar4 != 0);
            uVar7 = (int)puVar4 - (int)puVar6;
          }
          do {
            unaff_r11 = puVar2;
            if (-1 < (int)((uint)*(ushort *)((int)puVar2 + 0xe) << 0x15)) goto LAB_0c852962;
            if ((int)((uint)*(ushort *)((int)puVar2 + 0xe) << 0x13) < 0) {
              if (0xd - *(byte *)((int)puVar2 + 0xd) == uVar7) {
LAB_0c85298e:
                if ((puVar6 == puVar2) || (iVar1 = FUN_0c130b48(puVar6,puVar2,uVar7), iVar1 == 0)) {
                  if (unaff_r11 != unaff_r10) {
                    if ((*(ushort *)((int)unaff_r11 + 0x1e) & 8) != 0) {
                      return (uint)(*(ushort *)((int)unaff_r11 + 0x1e) == 10);
                    }
                    FUN_0c124180(0x2cc8eadc,0x3ea);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  break;
                }
              }
            }
            else {
LAB_0c852982:
              if (*unaff_r11 == uVar7) {
                puVar2 = (uint *)unaff_r11[2];
                goto LAB_0c85298e;
              }
            }
            puVar2 = unaff_r11 + 8;
            unaff_r11 = puVar2;
          } while (puVar2 != unaff_r10);
          FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c852962:
          FUN_0c124180(0x2cc8eadc,0x7ca,0);
          puVar3 = unaff_r6;
        }
      }
      unaff_r6 = unaff_r6 + 8;
    } while (unaff_r6 != unaff_r10);
  }
  return param_3;
}


