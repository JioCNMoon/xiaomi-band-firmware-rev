// FUN_0c708670 @ 0xc708670  (thumb)

void FUN_0c708670(uint param_1,byte *param_2,uint *param_3,undefined4 param_4,uint param_5,
                 int param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  undefined1 in_CY;
  
  do {
    puVar5 = param_3;
    if (in_ZR == '\0') {
      if (!(bool)in_CY) {
        if (param_1 == 0x4c8573f9) {
          param_1 = 0xf82c36ae;
          if ((param_8._3_1_ & 1) != 0) {
            param_1 = 0x3276d02b;
          }
        }
        else if (param_1 < 0x4c8573fa) {
          if (param_1 == 0x3276d02b) {
            param_1 = 0xbc588d80;
          }
          else {
            if (param_1 != 0x45651c67) goto LAB_0c70866c;
            unaff_r5 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
                       *(uint *)((unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[4] ^
                       *(uint *)(((in_r12 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                       *(uint *)(((unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            unaff_r4 = *(uint *)((unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                       *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[5] ^
                       *(uint *)(((unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                       *(uint *)(((in_r12 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            param_5 = *(uint *)((unaff_r6 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((in_r12 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[6] ^
                      *(uint *)(((unaff_r10 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((unaff_r11 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            param_6 = param_6 + -1;
            uVar4 = *(uint *)(((unaff_r10 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            unaff_r7 = *(uint *)((in_r12 >> 0x18) * 4 + 0x2cd8f13c) ^
                       *(uint *)((unaff_r11 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[7] ^
                       *(uint *)(((unaff_r6 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^ uVar4;
            if (param_6 == 0) {
              uVar4 = 1;
            }
            param_8._3_1_ = (byte)uVar4;
            if (param_6 != 0) {
              param_8._3_1_ = 0;
            }
            param_1 = 0x4c8573f9;
            param_3 = param_3 + 8;
          }
        }
        else {
          if (param_1 != 0x582e67e5) goto LAB_0c70866c;
          unaff_r11 = *param_3 ^
                      *(uint *)((unaff_r5 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((unaff_r4 & 0xff) * 4 + 0x2cd8fd3c) ^
                      *(uint *)(((unaff_r7 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((param_5 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          unaff_r10 = *(uint *)((unaff_r4 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((param_5 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[1] ^
                      *(uint *)(((unaff_r5 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((unaff_r7 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          unaff_r6 = *(uint *)((unaff_r7 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((param_5 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[2] ^
                     *(uint *)(((unaff_r4 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((unaff_r5 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          in_r12 = *(uint *)((unaff_r7 >> 0x18) * 4 + 0x2cd8f13c) ^
                   *(uint *)((unaff_r5 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[3] ^
                   *(uint *)(((param_5 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                   *(uint *)(((unaff_r4 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          param_1 = 0xf5da084d;
        }
        goto LAB_0c708660;
      }
      if (param_1 == 0xf5da084d) {
        param_1 = 0x79747177;
        goto LAB_0c708660;
      }
      if (param_1 < 0xf5da084e) {
        if (param_1 == unaff_r8) {
          bVar1 = *(byte *)((unaff_r4 & 0xff) + 0x2cd9013c);
          uVar4 = *param_3;
          bVar2 = *(byte *)(((unaff_r7 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((param_5 << 0x10) >> 0x18) + 0x2cd9013c);
          *param_2 = (byte)(uVar4 >> 0x18) ^ *(byte *)((unaff_r5 >> 0x18) + 0x2cd9013c);
          param_2[1] = (byte)(uVar4 >> 0x10) ^ bVar2;
          param_2[3] = bVar1 ^ (byte)uVar4;
          param_2[2] = (byte)(uVar4 >> 8) ^ bVar3;
          bVar1 = *(byte *)((param_5 & 0xff) + 0x2cd9013c);
          uVar4 = param_3[1];
          bVar2 = *(byte *)(((unaff_r5 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((unaff_r7 << 0x10) >> 0x18) + 0x2cd9013c);
          param_2[4] = (byte)(uVar4 >> 0x18) ^ *(byte *)((unaff_r4 >> 0x18) + 0x2cd9013c);
          param_2[5] = (byte)(uVar4 >> 0x10) ^ bVar2;
          param_2[6] = (byte)(uVar4 >> 8) ^ bVar3;
          param_2[7] = bVar1 ^ (byte)uVar4;
          bVar1 = *(byte *)((unaff_r7 & 0xff) + 0x2cd9013c);
          uVar4 = param_3[2];
          bVar2 = *(byte *)(((unaff_r4 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((unaff_r5 << 0x10) >> 0x18) + 0x2cd9013c);
          param_2[8] = (byte)(uVar4 >> 0x18) ^ *(byte *)((param_5 >> 0x18) + 0x2cd9013c);
          param_2[9] = (byte)(uVar4 >> 0x10) ^ bVar2;
          param_2[10] = (byte)(uVar4 >> 8) ^ bVar3;
          param_2[0xb] = bVar1 ^ (byte)uVar4;
          bVar1 = *(byte *)((unaff_r5 & 0xff) + 0x2cd9013c);
          uVar4 = param_3[3];
          bVar2 = *(byte *)(((param_5 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((unaff_r4 << 0x10) >> 0x18) + 0x2cd9013c);
          param_2[0xc] = (byte)(uVar4 >> 0x18) ^ *(byte *)((unaff_r7 >> 0x18) + 0x2cd9013c);
          param_2[0xd] = (byte)(uVar4 >> 0x10) ^ bVar2;
          param_2[0xe] = (byte)(uVar4 >> 8) ^ bVar3;
          param_2[0xf] = (byte)uVar4 ^ bVar1;
          return;
        }
        if (param_1 == unaff_r9) {
          unaff_r5 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[4] ^
                     *(uint *)(((in_r12 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          puVar5 = param_3 + 8;
          unaff_r4 = *(uint *)((unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[5] ^
                     *(uint *)(((unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((in_r12 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          param_5 = *(uint *)((unaff_r6 >> 0x18) * 4 + 0x2cd8f13c) ^
                    *(uint *)((in_r12 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[6] ^
                    *(uint *)(((unaff_r10 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                    *(uint *)(((unaff_r11 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          param_6 = param_6 + -1;
          unaff_r7 = *(uint *)((in_r12 >> 0x18) * 4 + 0x2cd8f13c) ^
                     *(uint *)((unaff_r11 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[7] ^
                     *(uint *)(((unaff_r6 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((unaff_r10 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          goto LAB_0c708930;
        }
      }
      else if (param_1 == in_lr) {
        param_1 = 0x582e67e5;
        goto LAB_0c708660;
      }
    }
    else {
LAB_0c708930:
      param_1 = 0x45651c67;
      param_3 = puVar5;
LAB_0c708660:
      in_lr = 0xf82c36ae;
      unaff_r8 = 0xbc588d80;
      unaff_r9 = 0xf076f4cb;
    }
LAB_0c70866c:
    in_CY = 0x79747176 < param_1;
    in_ZR = param_1 == 0x79747177;
  } while( true );
}


