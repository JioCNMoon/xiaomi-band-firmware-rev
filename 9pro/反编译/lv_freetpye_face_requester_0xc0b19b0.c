// lv_freetpye_face_requester @ 0xc0b19b0  (thumb)

undefined4 lv_freetpye_face_requester(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iStack_54;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar9 = param_1[1];
  uStack_48 = func_0x0c083a68(param_2);
  uStack_48 = uStack_48 ^ param_1[iVar9 + 2];
  uStack_44 = func_0x0c083a68(param_2 + 4);
  uStack_44 = uStack_44 ^ param_1[iVar9 + 3];
  uStack_40 = func_0x0c083a68(param_2 + 8);
  uStack_40 = uStack_40 ^ param_1[iVar9 + 4];
  uVar2 = func_0x0c083a68(param_2 + 0xc);
  bVar1 = false;
  iStack_54 = *param_1 >> 1;
  uStack_4c = uStack_48;
  piVar3 = param_1 + iVar9 + 0xe;
  uVar4 = uStack_44;
  uVar5 = uStack_40;
  uVar8 = uVar2 ^ param_1[iVar9 + 5];
  while( true ) {
    iStack_54 = iStack_54 + -1;
    if (iStack_54 < 1) break;
    uVar10 = *(uint *)((uStack_4c & 0xff) * 4 + 0x2c62cb80) ^
             *(uint *)((uVar4 >> 0x18) * 4 + 0x2c62d780) ^ piVar3[-8] ^
             *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
             *(uint *)(((uVar5 << 8) >> 0x18) * 4 + 0x2c62d380);
    uVar7 = *(uint *)((uVar4 & 0xff) * 4 + 0x2c62cb80) ^ *(uint *)((uVar5 >> 0x18) * 4 + 0x2c62d780)
            ^ piVar3[-7] ^ *(uint *)(((uStack_4c << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
            *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x2c62d380);
    uVar6 = *(uint *)((uVar8 & 0xff) * 4 + 0x2c62cb80) ^
            *(uint *)((uStack_4c >> 0x18) * 4 + 0x2c62d780) ^ piVar3[-5] ^
            *(uint *)(((uVar5 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
            *(uint *)(((uVar4 << 8) >> 0x18) * 4 + 0x2c62d380);
    uVar8 = *(uint *)((uVar5 & 0xff) * 4 + 0x2c62cb80) ^ *(uint *)((uVar8 >> 0x18) * 4 + 0x2c62d780)
            ^ piVar3[-6] ^ *(uint *)(((uVar4 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
            *(uint *)(((uStack_4c << 8) >> 0x18) * 4 + 0x2c62d380);
    uStack_4c = *(uint *)((uVar10 & 0xff) * 4 + 0x2c62cb80) ^
                *(uint *)((uVar7 >> 0x18) * 4 + 0x2c62d780) ^ piVar3[-4] ^
                *(uint *)(((uVar6 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
                *(uint *)(((uVar8 << 8) >> 0x18) * 4 + 0x2c62d380);
    uVar4 = *(uint *)((uVar7 & 0xff) * 4 + 0x2c62cb80) ^ *(uint *)((uVar8 >> 0x18) * 4 + 0x2c62d780)
            ^ piVar3[-3] ^ *(uint *)(((uVar10 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
            *(uint *)(((uVar6 << 8) >> 0x18) * 4 + 0x2c62d380);
    bVar1 = true;
    uVar5 = *(uint *)((uVar8 & 0xff) * 4 + 0x2c62cb80) ^ *(uint *)((uVar6 >> 0x18) * 4 + 0x2c62d780)
            ^ piVar3[-2] ^ *(uint *)(((uVar7 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
            *(uint *)(((uVar10 << 8) >> 0x18) * 4 + 0x2c62d380);
    uVar8 = *(uint *)((uVar6 & 0xff) * 4 + 0x2c62cb80) ^
            *(uint *)((uVar10 >> 0x18) * 4 + 0x2c62d780) ^ piVar3[-1] ^
            *(uint *)(((uVar8 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
            *(uint *)(((uVar7 << 8) >> 0x18) * 4 + 0x2c62d380);
    piVar3 = piVar3 + 8;
  }
  uStack_3c = uVar2 ^ param_1[iVar9 + 5];
  if (bVar1) {
    uStack_48 = uStack_4c;
    uStack_44 = uVar4;
    uStack_40 = uVar5;
    uStack_3c = uVar8;
  }
  uStack_38 = piVar3[-8] ^
              *(uint *)((uStack_48 & 0xff) * 4 + 0x2c62cb80) ^
              *(uint *)((uStack_44 >> 0x18) * 4 + 0x2c62d780) ^
              *(uint *)(((uStack_3c << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
              *(uint *)(((uStack_40 << 8) >> 0x18) * 4 + 0x2c62d380);
  uStack_34 = *(uint *)((uStack_44 & 0xff) * 4 + 0x2c62cb80) ^
              *(uint *)((uStack_40 >> 0x18) * 4 + 0x2c62d780) ^
              *(uint *)(((uStack_48 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
              *(uint *)(((uStack_3c << 8) >> 0x18) * 4 + 0x2c62d380) ^ piVar3[-7];
  uStack_30 = *(uint *)((uStack_40 & 0xff) * 4 + 0x2c62cb80) ^
              *(uint *)((uStack_3c >> 0x18) * 4 + 0x2c62d780) ^
              *(uint *)(((uStack_44 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
              *(uint *)(((uStack_48 << 8) >> 0x18) * 4 + 0x2c62d380) ^ piVar3[-6];
  uStack_2c = *(uint *)((uStack_48 >> 0x18) * 4 + 0x2c62d780) ^
              *(uint *)((uStack_3c & 0xff) * 4 + 0x2c62cb80) ^
              *(uint *)(((uStack_40 << 0x10) >> 0x18) * 4 + 0x2c62cf80) ^
              *(uint *)(((uStack_44 << 8) >> 0x18) * 4 + 0x2c62d380) ^ piVar3[-5];
  uStack_48 = (uint)*(byte *)((uStack_38 & 0xff) + 0x2c62ca80) ^ piVar3[-4] ^
              (uint)*(byte *)((uStack_34 >> 0x18) + 0x2c62ca80) << 0x18 ^
              (uint)*(byte *)(((uStack_2c << 0x10) >> 0x18) + 0x2c62ca80) << 8 ^
              (uint)*(byte *)(((uStack_30 << 8) >> 0x18) + 0x2c62ca80) << 0x10;
  uStack_44 = (uint)*(byte *)((uStack_34 & 0xff) + 0x2c62ca80) ^ piVar3[-3] ^
              (uint)*(byte *)((uStack_30 >> 0x18) + 0x2c62ca80) << 0x18 ^
              (uint)*(byte *)(((uStack_38 << 0x10) >> 0x18) + 0x2c62ca80) << 8 ^
              (uint)*(byte *)(((uStack_2c << 8) >> 0x18) + 0x2c62ca80) << 0x10;
  uStack_3c = (uint)*(byte *)((uStack_2c & 0xff) + 0x2c62ca80) ^ piVar3[-1] ^
              (uint)*(byte *)((uStack_38 >> 0x18) + 0x2c62ca80) << 0x18 ^
              (uint)*(byte *)(((uStack_30 << 0x10) >> 0x18) + 0x2c62ca80) << 8 ^
              (uint)*(byte *)(((uStack_34 << 8) >> 0x18) + 0x2c62ca80) << 0x10;
  uStack_40 = (uint)*(byte *)((uStack_30 & 0xff) + 0x2c62ca80) ^ piVar3[-2] ^
              (uint)*(byte *)((uStack_2c >> 0x18) + 0x2c62ca80) << 0x18 ^
              (uint)*(byte *)(((uStack_34 << 0x10) >> 0x18) + 0x2c62ca80) << 8 ^
              (uint)*(byte *)(((uStack_38 << 8) >> 0x18) + 0x2c62ca80) << 0x10;
  _lv_indev_read_core(param_3);
  _lv_indev_read_core(param_3 + 4,uStack_44);
  _lv_indev_read_core(param_3 + 8,uStack_40);
  _lv_indev_read_core(param_3 + 0xc,uStack_3c);
  FUN_0c0a64b0(&uStack_48,0x20);
  return 0;
}


