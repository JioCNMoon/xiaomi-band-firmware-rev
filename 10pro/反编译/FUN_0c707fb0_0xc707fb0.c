// FUN_0c707fb0 @ 0xc707fb0  (thumb)

void FUN_0c707fb0(byte *param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint unaff_r5;
  uint *unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar4;
  uint unaff_r10;
  uint *unaff_r11;
  uint in_r12;
  int in_lr;
  uint uStack00000004;
  uint uStack00000008;
  uint uStack0000000c;
  uint uStack00000010;
  int in_stack_00000014;
  undefined4 in_stack_0000001c;
  
  do {
    uStack00000010 = param_3 ^ in_r12 ^ *(uint *)(unaff_r10 * 4 + 0x2cd90a3c);
    uStack0000000c =
         *(uint *)(unaff_r9 + (param_4 >> 0x18) * 4) ^ *(uint *)(unaff_r8 + (param_5 & 0xff) * 4) ^
         unaff_r6[5] ^ *(uint *)(in_lr + ((unaff_r5 << 8) >> 0x18) * 4) ^
         *(uint *)(((unaff_r7 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
    uStack00000008 =
         *(uint *)(unaff_r9 + (unaff_r5 >> 0x18) * 4) ^ *(uint *)(unaff_r8 + (param_4 & 0xff) * 4) ^
         unaff_r6[6] ^ *(uint *)(in_lr + ((unaff_r7 << 8) >> 0x18) * 4) ^
         *(uint *)(((unaff_r4 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
    uStack00000004 =
         *(uint *)(unaff_r9 + (unaff_r7 >> 0x18) * 4) ^ *(uint *)(unaff_r8 + (unaff_r5 & 0xff) * 4)
         ^ unaff_r6[7] ^ *(uint *)(in_lr + ((unaff_r4 << 8) >> 0x18) * 4) ^
         *(uint *)(((param_4 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
    in_stack_00000014 = in_stack_00000014 + -1;
    iVar2 = in_stack_00000014;
    if (in_stack_00000014 == 0) {
      iVar2 = 1;
    }
    bVar1 = (byte)iVar2;
    if (in_stack_00000014 != 0) {
      bVar1 = 0;
    }
    uVar3 = 0xf2ee84dd;
    unaff_r6 = unaff_r6 + 8;
LAB_0c707f4e:
    do {
      while (uVar3 == 0x9d13efe9) {
LAB_0c708082:
        uVar3 = 0x7cd8ed4c;
      }
      if (0x9d13efe9 < uVar3) {
        if (uVar3 == 0xe5ab4ba9) {
          uVar3 = 0xe4f23750;
        }
        else if (uVar3 < 0xe5ab4baa) {
          if (uVar3 == 0xc6624f17) {
            param_5 = *(uint *)(((uStack00000008 << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                      *(uint *)((uStack00000004 & 0xff) * 4 + 0x2cd90e3c) ^
                      *(uint *)((uStack00000010 >> 0x18) * 4 + 0x2cd9023c) ^ *unaff_r6 ^
                      *(uint *)(((uStack0000000c << 8) >> 0x18) * 4 + 0x2cd9063c);
            param_4 = unaff_r6[1] ^
                      *(uint *)((uStack00000010 & 0xff) * 4 + 0x2cd90e3c) ^
                      *(uint *)((uStack0000000c >> 0x18) * 4 + 0x2cd9023c) ^
                      *(uint *)(((uStack00000008 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                      *(uint *)(((uStack00000004 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
            unaff_r5 = *(uint *)((uStack0000000c & 0xff) * 4 + 0x2cd90e3c) ^
                       *(uint *)((uStack00000008 >> 0x18) * 4 + 0x2cd9023c) ^ unaff_r6[2] ^
                       *(uint *)(((uStack00000004 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
                       *(uint *)(((uStack00000010 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
            unaff_r7 = *(uint *)(((uStack0000000c << 0x10) >> 0x18) * 4 + 0x2cd90a3c) ^
                       *(uint *)((uStack00000004 >> 0x18) * 4 + 0x2cd9023c) ^
                       *(uint *)((uStack00000008 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[3] ^
                       *(uint *)(((uStack00000010 << 8) >> 0x18) * 4 + 0x2cd9063c);
FUN_0c708104:
            uVar3 = 0xab68e069;
          }
          else if (uVar3 < 0xc6624f18) {
            if (uVar3 == 0xa4770f44) goto LAB_0c708082;
            if (uVar3 == 0xab68e069) goto LAB_0c708268;
          }
          else if (uVar3 == 0xe4f23750) {
            uVar3 = *(uint *)(((uStack00000008 << 0x10) >> 0x18) * 4 + 0x2cd9023c);
            param_5 = (*(uint *)((uStack00000010 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000 |
                      *(uint *)(((uStack0000000c << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000) ^
                      *unaff_r6 ^ (uVar3 & 0x2300 | ~(uVar3 & 0xff00) & 0x1f21dc04) ^
                      (uint)*(byte *)((uStack00000004 & 0xff) * 4 + 0x2cd9063c) ^ 0x1f21dc04;
            *param_2 = (char)(param_5 >> 0x18);
            param_2[1] = (char)(param_5 >> 0x10);
            param_2[2] = (char)(param_5 >> 8);
            param_2[3] = (char)param_5;
            uVar3 = *(uint *)((uStack00000010 & 0xff) * 4 + 0x2cd9063c);
            param_4 = (*(uint *)(((uStack00000008 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000 |
                      *(uint *)((uStack0000000c >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000) ^
                      unaff_r6[1] ^ (~(uVar3 & 0xff) & 0x23ba4baf | uVar3 & 0x50) ^
                      *(uint *)(((uStack00000004 << 0x10) >> 0x18) * 4 + 0x2cd9023c) & 0xff00 ^
                      0x23ba4baf;
            param_2[4] = (char)(param_4 >> 0x18);
            param_2[5] = (char)(param_4 >> 0x10);
            param_2[6] = (char)(param_4 >> 8);
            param_2[7] = (char)param_4;
            uVar3 = *(uint *)(((uStack00000010 << 0x10) >> 0x18) * 4 + 0x2cd9023c);
            uVar4 = *(uint *)((uStack0000000c & 0xff) * 4 + 0x2cd9063c);
            unaff_r5 = (~(uVar4 & 0xff) & 0xd53b6510 | uVar4 & 0xef) ^
                       (*(uint *)(((uStack00000004 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000 |
                       *(uint *)((uStack00000008 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000) ^
                       (~(uVar3 & 0xff00) & 0x56cf11a8 | uVar3 & 0xee00) ^ unaff_r6[2] ^ 0x83f474b8;
            param_2[8] = (char)(unaff_r5 >> 0x18);
            param_2[9] = (char)(unaff_r5 >> 0x10);
            param_2[10] = (char)(unaff_r5 >> 8);
            param_2[0xb] = (char)unaff_r5;
            uVar3 = (uint)*(byte *)((uStack00000008 & 0xff) * 4 + 0x2cd9063c) ^ unaff_r6[3];
            uVar4 = uVar3 ^ *(uint *)(((uStack0000000c << 0x10) >> 0x18) * 4 + 0x2cd9023c) & 0xff00;
            unaff_r7 = (*(uint *)(((uStack00000010 << 8) >> 0x18) * 4 + 0x2cd90e3c) & 0xff0000 |
                       *(uint *)((uStack00000004 >> 0x18) * 4 + 0x2cd90a3c) & 0xff000000) ^ uVar4;
            param_2[0xc] = (char)(unaff_r7 >> 0x18);
            param_2[0xd] = (char)(unaff_r7 >> 0x10);
            param_2[0xe] = (char)(uVar4 >> 8);
            param_2[0xf] = (char)uVar3;
LAB_0c708458:
            uVar3 = 0x7fe156e3;
          }
        }
        else if (uVar3 == 0xf2ee84dd) {
          uVar3 = 0xe5ab4ba9;
          if ((bVar1 & 1) == 0) {
            uVar3 = 0xc6624f17;
          }
        }
        else if (uVar3 == 0xf5b8906b) {
          uVar3 = 0x5861f73b;
          if (unaff_r11 == (uint *)0x0) {
            uVar3 = 0x9d13efe9;
          }
        }
        else if ((uVar3 == 0xe657c60d) && (uVar3 = 0x113ad4af, param_1 == (byte *)0x0)) {
          uVar3 = 0x9d13efe9;
        }
        goto LAB_0c707f4e;
      }
      if (uVar3 == 0x7cd8ed4c) {
        uVar3 = 0x4c2117a1;
        goto LAB_0c707f4e;
      }
      if (0x7cd8ed4c < uVar3) {
        if (uVar3 == 0x8ccf7217) {
          in_stack_0000001c._3_1_ = param_2 == (undefined1 *)0x0;
          uVar3 = 0x83873dc7;
        }
        else if (uVar3 < 0x8ccf7218) {
          if (uVar3 == 0x7fe156e3) {
            return;
          }
          if ((uVar3 == 0x83873dc7) && (uVar3 = 0xf5b8906b, (in_stack_0000001c._3_1_ & 1) != 0)) {
            uVar3 = 0x9d13efe9;
          }
        }
        else if (uVar3 == 0x9b9bbe78) {
          uStack00000010 =
               *(uint *)((param_5 >> 0x18) * 4 + 0x2cd9023c) ^
               *(uint *)((unaff_r7 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4] ^
               *(uint *)(((param_4 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
               *(uint *)(((unaff_r5 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          uStack0000000c =
               *(uint *)((param_4 >> 0x18) * 4 + 0x2cd9023c) ^
               *(uint *)((param_5 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[5] ^
               *(uint *)(((unaff_r5 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
               *(uint *)(((unaff_r7 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          uStack00000008 =
               *(uint *)((unaff_r5 >> 0x18) * 4 + 0x2cd9023c) ^
               *(uint *)((param_4 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[6] ^
               *(uint *)(((unaff_r7 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
               *(uint *)(((param_5 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          uStack00000004 =
               *(uint *)((unaff_r7 >> 0x18) * 4 + 0x2cd9023c) ^
               *(uint *)((unaff_r5 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[7] ^
               *(uint *)(((param_5 << 8) >> 0x18) * 4 + 0x2cd9063c) ^
               *(uint *)(((param_4 << 0x10) >> 0x18) * 4 + 0x2cd90a3c);
          in_stack_00000014 = in_stack_00000014 + -1;
          unaff_r6 = unaff_r6 + 8;
LAB_0c708268:
          uVar3 = 0x4a476434;
        }
        goto LAB_0c707f4e;
      }
      if (uVar3 == 0x4c2117a1) goto LAB_0c708458;
      if (0x4c2117a1 < uVar3) {
        if (uVar3 == 0x5861f73b) {
          param_5 = (uint)param_1[3] ^ *unaff_r11 ^ (uint)*param_1 << 0x18 ^
                    (uint)param_1[1] << 0x10 ^ (uint)param_1[2] << 8;
          param_4 = unaff_r11[1] ^ (uint)param_1[7] ^ (uint)param_1[4] << 0x18 ^
                    (uint)param_1[5] << 0x10 ^ (uint)param_1[6] << 8;
          unaff_r5 = (uint)param_1[0xb] ^ unaff_r11[2] ^ (uint)param_1[8] << 0x18 ^
                     (uint)param_1[9] << 0x10 ^ (uint)param_1[10] << 8;
          unaff_r7 = (uint)param_1[0xf] ^ unaff_r11[3] ^ (uint)param_1[0xc] << 0x18 ^
                     (uint)param_1[0xd] << 0x10 ^ (uint)param_1[0xe] << 8;
          in_stack_00000014 = (int)unaff_r11[0x3c] >> 1;
          unaff_r6 = unaff_r11;
          goto FUN_0c708104;
        }
        goto LAB_0c707f4e;
      }
      if (uVar3 == 0x113ad4af) {
        uVar3 = 0x8ccf7217;
        goto LAB_0c707f4e;
      }
    } while (uVar3 != 0x4a476434);
    unaff_r9 = 0x2cd9023c;
    unaff_r8 = 0x2cd90e3c;
    in_lr = 0x2cd9063c;
    unaff_r10 = (unaff_r5 << 0x10) >> 0x18;
    param_3 = *(uint *)((param_5 >> 0x18) * 4 + 0x2cd9023c) ^
              *(uint *)((unaff_r7 & 0xff) * 4 + 0x2cd90e3c) ^ unaff_r6[4];
    in_r12 = *(uint *)(((param_4 << 8) >> 0x18) * 4 + 0x2cd9063c);
    unaff_r4 = param_5;
  } while( true );
}


