// FUN_0c6ff06e @ 0xc6ff06e  (thumb)

undefined4
FUN_0c6ff06e(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,int param_6
            ,int param_7,uint param_8,uint param_9,uint param_10,uint param_11,uint param_12,
            int param_13,int param_14)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_r12;
  uint in_lr;
  
code_r0x0c6ff06e:
  if (param_4 == 0xbac9f5f) {
    unaff_r11 = unaff_r6[1] - param_6;
    param_10 = param_12;
    param_8 = param_9;
    uVar3 = 0x67c19d6;
    param_11 = unaff_r9;
    if (unaff_r4 == unaff_r6) {
      uVar3 = 0x2456454c;
    }
  }
  else if (param_4 < 0xbac9f60) {
    if (param_4 == 0x29ceb9a) {
      uVar2 = *(uint *)(param_7 + (unaff_r5 + 1) * 4);
      *(uint *)(param_5 + (unaff_r5 + 1) * 4 + -4) =
           unaff_r7 >> (param_8 & 0xff) | uVar2 << (param_11 & 0xff) & param_10;
      uVar3 = 0xcdc2996f;
      unaff_r7 = uVar2;
    }
    else {
      if (param_4 != 0x67c19d6) goto LAB_0c6ff05c;
      iVar1 = FUN_0c70266c();
      uVar3 = 0x2456454c;
      if (iVar1 == 0) {
        uVar3 = 0x5651a1e6;
      }
    }
  }
  else {
    if (param_4 != 0x2456454c) goto LAB_0c6ff05c;
    uVar3 = 0x5601db2c;
  }
LAB_0c6ff052:
  do {
    param_1 = 0xcf900541;
    in_r12 = 0xeeba5f11;
    in_lr = 0xf091993f;
    param_4 = uVar3;
LAB_0c6ff05c:
    do {
      if (param_4 == 0x79fd5996) {
LAB_0c6ff09e:
        uVar3 = 0xcf900541;
        goto LAB_0c6ff052;
      }
      if (0x79fd5996 < param_4) {
        if (param_4 == param_1) {
          uVar3 = 0xf091993f;
          if (unaff_r5 < unaff_r11 + -1) {
            uVar3 = 0x29ceb9a;
          }
          goto LAB_0c6ff052;
        }
        if (param_1 < param_4) {
          if (param_4 == in_r12) {
            unaff_r5 = unaff_r5 + 1;
LAB_0c6ff112:
            uVar3 = 0xc3c4cebb;
            goto LAB_0c6ff052;
          }
          if (param_4 != in_lr) {
            if (param_4 == 0xddb85a09) {
              uVar3 = 0xb1dfad23;
              if (param_14 < param_13) {
                uVar3 = 0xbac9f5f;
              }
              goto LAB_0c6ff052;
            }
            goto LAB_0c6ff05c;
          }
          *(uint *)(param_5 + unaff_r5 * 4) = unaff_r7 >> (param_8 & 0xff);
          iVar1 = unaff_r6[3];
          unaff_r4[1] = unaff_r11;
          unaff_r4[3] = iVar1;
        }
        else {
          if (param_4 == 0xc3c4cebb) {
            uVar3 = 0x79fd5996;
            unaff_r5 = unaff_r5 + 1;
            goto LAB_0c6ff052;
          }
          if (0xc3c4cebb < param_4) {
            if (param_4 == 0xcdc2996f) goto LAB_0c6ff112;
            goto LAB_0c6ff05c;
          }
          if (param_4 == 0x985c04aa) goto LAB_0c6ff09e;
          if (param_4 != 0xb1dfad23) goto LAB_0c6ff05c;
          FUN_0c702ab0();
        }
        unaff_r8 = 1;
        uVar3 = 0x2ae09a48;
        goto LAB_0c6ff052;
      }
      uVar3 = 0x2ae09a48;
      if (param_4 == 0x2ae09a48) {
        return unaff_r8;
      }
      if (param_4 < 0x2ae09a49) goto code_r0x0c6ff06e;
      if (param_4 == 0x5651a1e6) {
        unaff_r8 = 0;
        goto LAB_0c6ff052;
      }
      uVar3 = 0x5601db2c;
      if (param_4 == 0x5c31dc16) {
        param_5 = *unaff_r4;
        param_7 = *unaff_r6;
        unaff_r7 = *(uint *)(param_7 + unaff_r10);
        goto LAB_0c6ff0d6;
      }
    } while (param_4 != 0x5601db2c);
    param_5 = *unaff_r4;
    param_7 = *unaff_r6;
    unaff_r7 = *(uint *)(param_7 + unaff_r10);
    uVar3 = 0x985c04aa;
LAB_0c6ff0d6:
    param_7 = param_7 + unaff_r10;
    unaff_r5 = 0;
  } while( true );
}


