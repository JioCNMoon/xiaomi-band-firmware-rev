// handle_sport_request @ 0xc161740  (thumb)

undefined4 handle_sport_request(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int iVar2;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  uint *in_r12;
  undefined4 in_lr;
  
  do {
    unaff_r5 = unaff_r5 + unaff_r11;
    if (unaff_r9 < unaff_r5) {
      return 0;
    }
    if (param_2 == 0xc0) {
      in_lr = *(undefined4 *)(param_4 + param_3 + 1);
      goto LAB_0c161734;
    }
    if (unaff_r6 != param_2) {
      if ((unaff_r6 & 0xffffff00) == 0) {
        return 0;
      }
      if (param_2 == 0) {
        return 0;
      }
      if (((((unaff_r6 & 0xff) != param_2) && (param_2 != (unaff_r6 << 0x10) >> 0x18)) &&
          ((unaff_r6 << 8) >> 0x18 != param_2)) && (param_2 != unaff_r6 >> 0x18)) {
        return 0;
      }
      *(uint *)(param_1 + 0x10) = param_2;
    }
    uVar1 = (uint)*(byte *)(unaff_r8 + param_2 * 4 + 3);
    iVar2 = param_4 + 1;
    if (uVar1 < 0x13) {
      if (4 < uVar1) {
        if ((unaff_r10 << uVar1 & 0x72400U) == 0) {
          if ((unaff_r10 << uVar1 & 0xa0U) == 0) goto LAB_0c1617dc;
          uVar1 = (uint)*(byte *)(param_3 + iVar2);
        }
        else {
          uVar1 = (uint)*(ushort *)(param_3 + iVar2);
        }
        if (unaff_r4[1] == 0xffffffff) {
          *(uint *)(param_1 + 0x14) = uVar1;
          in_r12 = unaff_r4 + 2;
        }
        else {
          in_r12 = unaff_r4 + 2;
          if (uVar1 != unaff_r4[1]) {
            return 0;
          }
        }
      }
      goto LAB_0c1617dc;
    }
    if (9 < (uVar1 - 0x13 & 0xff)) goto LAB_0c1617dc;
    switch(uVar1) {
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + iVar2);
      break;
    case 0x17:
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + iVar2);
      break;
    case 0x18:
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + iVar2);
      uVar1 = (uint)*(byte *)(param_4 + param_3 + 5);
      goto code_r0x0c16180c;
    case 0x19:
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + iVar2);
      goto code_r0x0c1617f6;
    case 0x1a:
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + iVar2);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + param_3 + 5);
      uVar1 = (uint)*(byte *)(param_4 + param_3 + 9);
      goto code_r0x0c16180c;
    case 0x1c:
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_3 + iVar2);
code_r0x0c1617f6:
      uVar1 = (uint)*(ushort *)(param_4 + param_3 + 5);
code_r0x0c16180c:
      *(uint *)(param_1 + 0x1c) = uVar1;
    }
LAB_0c1617dc:
    unaff_r4 = in_r12;
    in_r12 = unaff_r4 + 1;
    unaff_r6 = *unaff_r4;
    if (unaff_r6 == 0xffffffff) {
      *(int *)(param_1 + 8) = unaff_r5;
      *(undefined4 *)(param_1 + 0xc) = in_lr;
      return 1;
    }
    unaff_r9 = *(int *)(param_1 + 4);
LAB_0c161734:
    if (unaff_r9 <= unaff_r5) {
      return 0;
    }
    param_2 = (uint)*(byte *)(param_3 + unaff_r5);
    unaff_r11 = (uint)*(byte *)(unaff_r8 + param_2 * 4);
    param_4 = unaff_r5;
  } while( true );
}


