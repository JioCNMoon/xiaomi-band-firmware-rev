// FUN_0c6fed78 @ 0xc6fed78  (thumb)

undefined4
FUN_0c6fed78(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
            uint param_7,undefined4 param_8,uint param_9)

{
  uint uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint unaff_r7;
  int *unaff_r8;
  int iVar3;
  undefined4 unaff_r10;
  uint unaff_r11;
  uint uStack00000014;
  uint uStack00000018;
  int iStack0000001c;
  undefined4 in_stack_00000024;
  
  param_8 = -param_4 & 0x1f;
  uStack00000014 = -param_8 | -param_8 >> 8;
  iVar3 = param_6 * 4;
  uVar1 = 0xb0573340;
  iStack0000001c = param_1;
  uStack00000018 = param_4;
LAB_0c6fed9e:
  while (uVar1 == 0x786b4aa9) {
    func_0x0c4c8980(*unaff_r4,0,iVar3);
LAB_0c6fef90:
    uVar1 = 0x520bcbb2;
  }
  if (0x786b4aa9 < uVar1) {
    if (uVar1 == 0xb0573340) {
      uVar1 = 0xa7f60b7;
      if (iStack0000001c == 0) {
        uVar1 = 0x87a18231;
      }
    }
    else if (uVar1 < 0xb0573341) {
      if (uVar1 == 0x884f5d94) {
LAB_0c6fede6:
        uVar1 = 0xf669d3da;
      }
      else if (uVar1 < 0x884f5d95) {
        if (uVar1 == 0x86c1d070) {
          param_5 = *unaff_r6;
          unaff_r8 = (int *)(*unaff_r4 + iVar3);
          unaff_r7 = *(uint *)(param_5 + (unaff_r6[1] + -1) * 4);
          unaff_r8[unaff_r6[1]] = unaff_r7 >> (param_8 & 0xff) & uStack00000014;
          unaff_r5 = unaff_r6[1];
          param_9 = param_8;
          param_7 = uStack00000018;
          unaff_r11 = uStack00000014;
LAB_0c6fef1e:
          unaff_r5 = unaff_r5 + -1;
          uVar1 = 0x884f5d94;
        }
        else if (uVar1 == 0x87a18231) {
          unaff_r10 = 0;
          uVar1 = 0xd61f5f20;
        }
      }
      else if (uVar1 == 0x9b78ccb9) {
        uVar1 = 0x33936c86;
        if ((in_stack_00000024._2_1_ & 1) != 0) {
          uVar1 = 0x58afafd1;
        }
      }
      else if (uVar1 == 0xaeb7ffda) {
LAB_0c6fee84:
        uVar1 = 0xc7dc0e25;
      }
    }
    else {
      if (uVar1 == 0xd61f5f20) {
        return unaff_r10;
      }
      if (uVar1 < 0xd61f5f21) {
        if (uVar1 == 0xb079045c) {
          uVar1 = 0x62997ea0;
        }
        else if (uVar1 == 0xc7dc0e25) {
          uVar1 = unaff_r7 << (param_7 & 0xff);
          unaff_r7 = *(uint *)(param_5 + (unaff_r5 + -1) * 4);
          unaff_r8[unaff_r5] = unaff_r7 >> (param_9 & 0xff) & unaff_r11 | uVar1;
          uVar1 = 0x3a78fa9c;
        }
      }
      else {
        if (uVar1 == 0xdded40f3) goto LAB_0c6fede6;
        if (uVar1 == 0xf669d3da) {
          in_stack_00000024._3_1_ = 0 < unaff_r5;
          uVar1 = 0x4bc0724c;
        }
      }
    }
    goto LAB_0c6fed9e;
  }
  if (uVar1 == 0x57c6b1bc) {
    *unaff_r8 = unaff_r7 << (param_7 & 0xff);
  }
  else {
    if (0x57c6b1bc < uVar1) {
      if (uVar1 == 0x61b422e8) goto LAB_0c6fef1e;
      if (uVar1 < 0x61b422e9) {
        if (uVar1 == 0x58afafd1) goto LAB_0c6fef90;
        if (uVar1 == 0x5fa6cba4) {
          uVar1 = 0x33936c86;
        }
      }
      else if (uVar1 == 0x62997ea0) {
        iVar2 = param_6;
        if (param_6 != 0) {
          iVar2 = 1;
        }
        in_stack_00000024._2_1_ = (byte)iVar2;
        uVar1 = 0x9b78ccb9;
      }
      else if (uVar1 == 0x63f13a7e) {
        uVar1 = unaff_r7 << (param_7 & 0xff);
        unaff_r7 = *(uint *)(param_5 + (unaff_r5 + -1) * 4);
        unaff_r8[unaff_r5] = unaff_r11 & unaff_r7 >> (param_9 & 0xff) | uVar1;
        goto LAB_0c6fee84;
      }
      goto LAB_0c6fed9e;
    }
    if (uVar1 != 0x45a3746e) {
      if (uVar1 < 0x45a3746f) {
        if (uVar1 == 0x33936c86) {
          unaff_r4[3] = unaff_r6[3];
          unaff_r10 = 1;
          unaff_r4[1] = unaff_r6[1] + 1 + param_6;
          uVar1 = 0xd61f5f20;
        }
        else if (uVar1 == 0x3a78fa9c) {
          uVar1 = 0x61b422e8;
        }
        else if (uVar1 == 0xa7f60b7) {
          if (unaff_r6[1] == 0) {
            uVar1 = 0x45a3746e;
          }
          else {
            uVar1 = 0x86c1d070;
          }
        }
      }
      else if (uVar1 == 0x4bc0724c) {
        uVar1 = 0xaeb7ffda;
        if ((in_stack_00000024._3_1_ & 1) == 0) {
          uVar1 = 0x57c6b1bc;
        }
      }
      else if (uVar1 == 0x520bcbb2) {
        func_0x0c4c8980(*unaff_r4,0,iVar3);
        uVar1 = 0x5fa6cba4;
      }
      goto LAB_0c6fed9e;
    }
    *(undefined4 *)(*unaff_r4 + iVar3) = 0;
  }
  uVar1 = 0xb079045c;
  goto LAB_0c6fed9e;
}


