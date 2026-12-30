// FUN_0c7085cc @ 0xc7085cc  (thumb)

void FUN_0c7085cc(byte *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar6;
  uint unaff_r7;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_38;
  int iStack_34;
  byte bStack_29;
  
  uVar8 = (uint)param_1[3] ^ *param_3 ^ (uint)*param_1 << 0x18 ^ (uint)param_1[1] << 0x10 ^
          (uint)param_1[2] << 8;
  uVar7 = (uint)param_1[7] ^ param_3[1] ^ (uint)param_1[4] << 0x18 ^ (uint)param_1[5] << 0x10 ^
          (uint)param_1[6] << 8;
  uVar6 = (uint)param_1[0xb] ^ param_3[2] ^ (uint)param_1[8] << 0x18 ^ (uint)param_1[9] << 0x10 ^
          (uint)param_1[10] << 8;
  iStack_34 = (int)param_3[0x3c] >> 1;
  uVar9 = (uint)param_1[0xf] ^ param_3[3] ^ (uint)param_1[0xc] << 0x18 ^ (uint)param_1[0xd] << 0x10
          ^ (uint)param_1[0xe] << 8;
  do {
    uVar4 = 0x79747177;
LAB_0c70866c:
    while (puVar5 = param_3, uVar4 == 0x79747177) {
LAB_0c708930:
      param_3 = puVar5;
      uVar4 = 0x45651c67;
    }
    if (uVar4 < 0x79747178) {
      if (uVar4 == 0x4c8573f9) {
        uVar4 = 0xf82c36ae;
        if ((bStack_29 & 1) != 0) {
          uVar4 = 0x3276d02b;
        }
      }
      else if (uVar4 < 0x4c8573fa) {
        if (uVar4 == 0x3276d02b) {
          uVar4 = 0xbc588d80;
        }
        else if (uVar4 == 0x45651c67) {
          unaff_r5 = *(uint *)((uVar7 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((uVar8 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[4] ^
                     *(uint *)(((uVar9 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          unaff_r4 = *(uint *)((uVar6 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((uVar7 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[5] ^
                     *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((uVar9 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          uStack_38 = *(uint *)((uVar6 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((uVar9 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[6] ^
                      *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          iStack_34 = iStack_34 + -1;
          uVar4 = *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          unaff_r7 = *(uint *)((uVar9 >> 0x18) * 4 + 0x2cd8f13c) ^
                     *(uint *)((uVar8 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[7] ^
                     *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^ uVar4;
          if (iStack_34 == 0) {
            uVar4 = 1;
          }
          bStack_29 = (byte)uVar4;
          if (iStack_34 != 0) {
            bStack_29 = 0;
          }
          uVar4 = 0x4c8573f9;
          param_3 = param_3 + 8;
        }
      }
      else if (uVar4 == 0x582e67e5) {
        uVar8 = *param_3 ^
                *(uint *)((unaff_r5 >> 0x18) * 4 + 0x2cd8f13c) ^
                *(uint *)((unaff_r4 & 0xff) * 4 + 0x2cd8fd3c) ^
                *(uint *)(((unaff_r7 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                *(uint *)(((uStack_38 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
        uVar7 = *(uint *)((unaff_r4 >> 0x18) * 4 + 0x2cd8f13c) ^
                *(uint *)((uStack_38 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[1] ^
                *(uint *)(((unaff_r5 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                *(uint *)(((unaff_r7 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
        uVar6 = *(uint *)((unaff_r7 & 0xff) * 4 + 0x2cd8fd3c) ^
                *(uint *)((uStack_38 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[2] ^
                *(uint *)(((unaff_r4 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                *(uint *)(((unaff_r5 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
        uVar9 = *(uint *)((unaff_r7 >> 0x18) * 4 + 0x2cd8f13c) ^
                *(uint *)((unaff_r5 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[3] ^
                *(uint *)(((uStack_38 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                *(uint *)(((unaff_r4 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
        uVar4 = 0xf5da084d;
      }
      goto LAB_0c70866c;
    }
    if (uVar4 != 0xf5da084d) {
      if (uVar4 < 0xf5da084e) {
        if (uVar4 == 0xbc588d80) {
          bVar1 = *(byte *)((unaff_r4 & 0xff) + 0x2cd9013c);
          uVar6 = *param_3;
          bVar2 = *(byte *)(((unaff_r7 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((uStack_38 << 0x10) >> 0x18) + 0x2cd9013c);
          *param_2 = (byte)(uVar6 >> 0x18) ^ *(byte *)((unaff_r5 >> 0x18) + 0x2cd9013c);
          param_2[1] = (byte)(uVar6 >> 0x10) ^ bVar2;
          param_2[3] = bVar1 ^ (byte)uVar6;
          param_2[2] = (byte)(uVar6 >> 8) ^ bVar3;
          bVar1 = *(byte *)((uStack_38 & 0xff) + 0x2cd9013c);
          uVar6 = param_3[1];
          bVar2 = *(byte *)(((unaff_r5 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((unaff_r7 << 0x10) >> 0x18) + 0x2cd9013c);
          param_2[4] = (byte)(uVar6 >> 0x18) ^ *(byte *)((unaff_r4 >> 0x18) + 0x2cd9013c);
          param_2[5] = (byte)(uVar6 >> 0x10) ^ bVar2;
          param_2[6] = (byte)(uVar6 >> 8) ^ bVar3;
          param_2[7] = bVar1 ^ (byte)uVar6;
          bVar1 = *(byte *)((unaff_r7 & 0xff) + 0x2cd9013c);
          uVar6 = param_3[2];
          bVar2 = *(byte *)(((unaff_r4 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((unaff_r5 << 0x10) >> 0x18) + 0x2cd9013c);
          param_2[8] = (byte)(uVar6 >> 0x18) ^ *(byte *)((uStack_38 >> 0x18) + 0x2cd9013c);
          param_2[9] = (byte)(uVar6 >> 0x10) ^ bVar2;
          param_2[10] = (byte)(uVar6 >> 8) ^ bVar3;
          param_2[0xb] = bVar1 ^ (byte)uVar6;
          bVar1 = *(byte *)((unaff_r5 & 0xff) + 0x2cd9013c);
          uVar6 = param_3[3];
          bVar2 = *(byte *)(((uStack_38 << 8) >> 0x18) + 0x2cd9013c);
          bVar3 = *(byte *)(((unaff_r4 << 0x10) >> 0x18) + 0x2cd9013c);
          param_2[0xc] = (byte)(uVar6 >> 0x18) ^ *(byte *)((unaff_r7 >> 0x18) + 0x2cd9013c);
          param_2[0xd] = (byte)(uVar6 >> 0x10) ^ bVar2;
          param_2[0xe] = (byte)(uVar6 >> 8) ^ bVar3;
          param_2[0xf] = (byte)uVar6 ^ bVar1;
          return;
        }
        if (uVar4 == 0xf076f4cb) {
          unaff_r5 = *(uint *)((uVar7 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((uVar8 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[4] ^
                     *(uint *)(((uVar9 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          puVar5 = param_3 + 8;
          unaff_r4 = *(uint *)((uVar6 & 0xff) * 4 + 0x2cd8fd3c) ^
                     *(uint *)((uVar7 >> 0x18) * 4 + 0x2cd8f13c) ^ param_3[5] ^
                     *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((uVar9 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          uStack_38 = *(uint *)((uVar6 >> 0x18) * 4 + 0x2cd8f13c) ^
                      *(uint *)((uVar9 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[6] ^
                      *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                      *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          iStack_34 = iStack_34 + -1;
          unaff_r7 = *(uint *)((uVar9 >> 0x18) * 4 + 0x2cd8f13c) ^
                     *(uint *)((uVar8 & 0xff) * 4 + 0x2cd8fd3c) ^ param_3[7] ^
                     *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2cd8f53c) ^
                     *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x2cd8f93c);
          goto LAB_0c708930;
        }
      }
      else if (uVar4 == 0xf82c36ae) {
        uVar4 = 0x582e67e5;
      }
      goto LAB_0c70866c;
    }
  } while( true );
}


