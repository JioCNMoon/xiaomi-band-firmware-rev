// FUN_0c70870e @ 0xc70870e  (thumb)

void FUN_0c70870e(int param_1,byte *param_2,uint *param_3,uint param_4,undefined4 param_5,
                 int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_r12;
  int in_lr;
  
  do {
    param_5 = unaff_r9 ^ *(uint *)(unaff_r7 + param_4 * 4) ^ param_3[-2] ^
              *(uint *)(in_lr + ((unaff_r10 << 8) >> 0x18) * 4) ^
              *(uint *)(param_1 + ((unaff_r11 << 0x10) >> 0x18) * 4);
    param_6 = param_6 + -1;
    uVar4 = *(uint *)(param_1 + ((unaff_r10 << 0x10) >> 0x18) * 4);
    uVar7 = *(uint *)(unaff_r8 + (in_r12 >> 0x18) * 4) ^
            *(uint *)(unaff_r7 + (unaff_r11 & 0xff) * 4) ^ param_3[-1] ^
            *(uint *)(in_lr + ((unaff_r6 << 8) >> 0x18) * 4) ^ uVar4;
    if (param_6 == 0) {
      uVar4 = 1;
    }
    bVar3 = (byte)uVar4;
    if (param_6 != 0) {
      bVar3 = 0;
    }
    uVar4 = 0x4c8573f9;
    puVar5 = param_3;
LAB_0c70866c:
    do {
      while (puVar6 = puVar5, uVar4 == 0x79747177) {
LAB_0c708930:
        puVar5 = puVar6;
        uVar4 = 0x45651c67;
      }
      if (0x79747177 < uVar4) {
        if (uVar4 == 0xf5da084d) {
          uVar4 = 0x79747177;
        }
        else if (uVar4 < 0xf5da084e) {
          if (uVar4 == 0xbc588d80) {
            bVar3 = *(byte *)((unaff_r4 & 0xff) + 0x2cd9013c);
            uVar4 = *puVar5;
            bVar1 = *(byte *)(((uVar7 << 8) >> 0x18) + 0x2cd9013c);
            bVar2 = *(byte *)(((param_5 << 0x10) >> 0x18) + 0x2cd9013c);
            *param_2 = (byte)(uVar4 >> 0x18) ^ *(byte *)((unaff_r5 >> 0x18) + 0x2cd9013c);
            param_2[1] = (byte)(uVar4 >> 0x10) ^ bVar1;
            param_2[3] = bVar3 ^ (byte)uVar4;
            param_2[2] = (byte)(uVar4 >> 8) ^ bVar2;
            bVar3 = *(byte *)((param_5 & 0xff) + 0x2cd9013c);
            uVar4 = puVar5[1];
            bVar1 = *(byte *)(((unaff_r5 << 8) >> 0x18) + 0x2cd9013c);
            bVar2 = *(byte *)(((uVar7 << 0x10) >> 0x18) + 0x2cd9013c);
            param_2[4] = (byte)(uVar4 >> 0x18) ^ *(byte *)((unaff_r4 >> 0x18) + 0x2cd9013c);
            param_2[5] = (byte)(uVar4 >> 0x10) ^ bVar1;
            param_2[6] = (byte)(uVar4 >> 8) ^ bVar2;
            param_2[7] = bVar3 ^ (byte)uVar4;
            bVar3 = *(byte *)((uVar7 & 0xff) + 0x2cd9013c);
            uVar4 = puVar5[2];
            bVar1 = *(byte *)(((unaff_r4 << 8) >> 0x18) + 0x2cd9013c);
            bVar2 = *(byte *)(((unaff_r5 << 0x10) >> 0x18) + 0x2cd9013c);
            param_2[8] = (byte)(uVar4 >> 0x18) ^ *(byte *)((param_5 >> 0x18) + 0x2cd9013c);
            param_2[9] = (byte)(uVar4 >> 0x10) ^ bVar1;
            param_2[10] = (byte)(uVar4 >> 8) ^ bVar2;
            param_2[0xb] = bVar3 ^ (byte)uVar4;
            bVar3 = *(byte *)((unaff_r5 & 0xff) + 0x2cd9013c);
            uVar4 = puVar5[3];
            bVar1 = *(byte *)(((param_5 << 8) >> 0x18) + 0x2cd9013c);
            bVar2 = *(byte *)(((unaff_r4 << 0x10) >> 0x18) + 0x2cd9013c);
            param_2[0xc] = (byte)(uVar4 >> 0x18) ^ *(byte *)((uVar7 >> 0x18) + 0x2cd9013c);
            param_2[0xd] = (byte)(uVar4 >> 0x10) ^ bVar1;
            param_2[0xe] = (byte)(uVar4 >> 8) ^ bVar2;
            param_2[0xf] = (byte)uVar4 ^ bVar3;
            return;
          }
          if (uVar4 == 0xf076f4cb) {
            unaff_r5 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
                       *(uint *)((unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar5[4] ^
                       *(uint *)(((in_r12 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                       *(uint *)(((unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            puVar6 = puVar5 + 8;
            unaff_r4 = *(uint *)((unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
                       *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar5[5] ^
                       *(uint *)(((unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                       *(uint *)(((in_r12 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            param_5 = *(uint *)((unaff_r6 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((in_r12 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar5[6] ^
                      *(uint *)(((unaff_r10 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((unaff_r11 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            param_6 = param_6 + -1;
            uVar7 = *(uint *)((in_r12 >> 0x18) * 4 + 0x2cd8f13c) ^
                    *(uint *)((unaff_r11 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar5[7] ^
                    *(uint *)(((unaff_r6 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                    *(uint *)(((unaff_r10 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
            goto LAB_0c708930;
          }
        }
        else if (uVar4 == 0xf82c36ae) {
          uVar4 = 0x582e67e5;
        }
        goto LAB_0c70866c;
      }
      if (uVar4 == 0x4c8573f9) {
        uVar4 = 0xf82c36ae;
        if ((bVar3 & 1) != 0) {
          uVar4 = 0x3276d02b;
        }
        goto LAB_0c70866c;
      }
      if (0x4c8573f9 < uVar4) {
        if (uVar4 == 0x582e67e5) {
          unaff_r11 = *puVar5 ^ *(uint *)((unaff_r5 >> 0x18) * 4 + 0x2cd8f13c) ^
                                *(uint *)((unaff_r4 & 0xff) * 4 + 0x2cd8fd3c) ^
                      *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((param_5 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          unaff_r10 = *(uint *)((unaff_r4 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((param_5 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar5[1] ^
                      *(uint *)(((unaff_r5 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          unaff_r6 = *(uint *)((uVar7 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((param_5 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar5[2] ^
                     *(uint *)(((unaff_r4 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((unaff_r5 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          in_r12 = *(uint *)((uVar7 >> 0x18) * 4 + 0x2cd8f13c) ^
                   *(uint *)((unaff_r5 & 0xff) * 4 + 0x2cd8fd3c) ^ puVar5[3] ^
                   *(uint *)(((param_5 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                   *(uint *)(((unaff_r4 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          uVar4 = 0xf5da084d;
        }
        goto LAB_0c70866c;
      }
      if (uVar4 == 0x3276d02b) {
        uVar4 = 0xbc588d80;
        goto LAB_0c70866c;
      }
    } while (uVar4 != 0x45651c67);
    unaff_r8 = 0x2cd8f13c;
    unaff_r7 = 0x2cd8fd3c;
    in_lr = 0x2cd8f53c;
    param_1 = 0x2cd8f93c;
    unaff_r5 = *(uint *)((unaff_r10 & 0xff) * 4 + 0x2cd8fd3c) ^
               *(uint *)((unaff_r11 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar5[4] ^
               *(uint *)(((in_r12 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
               *(uint *)(((unaff_r6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
    unaff_r9 = *(uint *)((unaff_r6 >> 0x18) * 4 + 0x2cd8f13c);
    param_3 = puVar5 + 8;
    unaff_r4 = *(uint *)((unaff_r6 & 0xff) * 4 + 0x2cd8fd3c) ^
               *(uint *)((unaff_r10 >> 0x18) * 4 + 0x2cd8f13c) ^ puVar5[5] ^
               *(uint *)(((unaff_r11 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
               *(uint *)(((in_r12 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
    param_4 = in_r12 & 0xff;
  } while( true );
}


