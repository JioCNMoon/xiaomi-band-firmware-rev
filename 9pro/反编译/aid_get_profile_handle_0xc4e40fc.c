// aid_get_profile_handle @ 0xc4e40fc  (thumb)

void aid_get_profile_handle(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  
  uStack_c = *param_1;
  uStack_10 = param_1[1];
  uStack_14 = param_1[2];
  uStack_18 = param_1[3];
  uStack_24 = 0;
  do {
    uVar1 = uStack_18;
    if (0x3f < uStack_24) {
      *param_1 = *param_1 + uStack_c;
      param_1[1] = uStack_10 + param_1[1];
      param_1[2] = uStack_14 + param_1[2];
      param_1[3] = uStack_18 + param_1[3];
      return;
    }
    uVar3 = uStack_24 >> 4;
    if (uVar3 == 2) {
      uStack_1c = uStack_14 ^ uStack_10 ^ uStack_18;
      uStack_20 = uStack_24 * 3 + 5 & 0xf;
    }
    else if (uVar3 < 3) {
      if (uVar3 == 0) {
        uStack_1c = uStack_18 & ~uStack_10 | uStack_10 & uStack_14;
        uStack_20 = uStack_24;
      }
      else {
        if (uVar3 != 1) goto LAB_0c4e4192;
        uStack_1c = uStack_14 & ~uStack_18 | uStack_10 & uStack_18;
        uStack_20 = uStack_24 * 5 + 1 & 0xf;
      }
    }
    else {
LAB_0c4e4192:
      uStack_1c = (uStack_10 | ~uStack_18) ^ uStack_14;
      uStack_20 = uStack_24 * 7 & 0xf;
    }
    uStack_18 = uStack_14;
    uStack_14 = uStack_10;
    iVar2 = FUN_0c4e3e54(uStack_c + uStack_1c + *(int *)(uStack_24 * 4 + 0x200af1a8) +
                         *(int *)(uStack_20 * 4 + param_2),
                         *(undefined4 *)(uStack_24 * 4 + 0x200af0a8));
    uStack_10 = uStack_10 + iVar2;
    uStack_c = uVar1;
    uStack_24 = uStack_24 + 1;
  } while( true );
}


