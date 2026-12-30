// FUN_0c387c14 @ 0xc387c14  (thumb)

undefined4 FUN_0c387c14(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  float fVar8;
  
  iVar5 = *param_1;
  cVar7 = *(char *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
  uVar1 = *(undefined2 *)(param_2 + 8);
  if (cVar7 == '\v') {
    *(undefined2 *)((int)param_1 + 0x132) = uVar1;
    param_1[0x4d] = *(int *)(param_2 + 0xc);
    param_1[0x4e] = *(int *)(param_2 + 0x10);
    param_1[0x4f] = *(int *)(param_2 + 0x14);
    param_1[0x50] = *(int *)(param_2 + 0x68);
    param_1[0x51] = *(int *)(param_2 + 0x18);
    *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined2 *)((int)param_1 + 0x14a) = *(undefined2 *)(param_2 + 0x4c);
    param_1[0x54] = (uint)*(ushort *)(param_2 + 0x24);
    param_1[0x55] = (uint)*(ushort *)(param_2 + 0x26);
    param_1[0x57] = *(int *)(param_2 + 0x2c);
    param_1[0x58] = *(int *)(param_2 + 0x1c);
    *(undefined2 *)(param_1 + 0x5a) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)((int)param_1 + 0x166) = *(undefined2 *)(param_2 + 0x22);
    if (*(uint *)(param_2 + 0x14) != 0) {
      param_1[0x56] =
           (int)(((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) * 3.6);
      uVar4 = *(uint *)(param_2 + 0x18);
      if (uVar4 != 0) {
        fVar8 = ((float)*(uint *)(param_2 + 0x14) * 1000.0) / (float)uVar4;
        uVar4 = (uint)(0.0 < fVar8) * (int)fVar8;
      }
      param_1[0x53] = uVar4;
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      *(undefined2 *)(param_1 + 0x59) = *(undefined2 *)(param_2 + 0x30);
    }
    *(undefined1 *)((int)param_1 + 0x16a) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)((int)param_1 + 0x16b) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)(param_1 + 0x5b) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x16d) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)((int)param_1 + 0x171) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)((int)param_1 + 0x175) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x179) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x17d) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 0x181) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)((int)param_1 + 0x185) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined4 *)((int)param_1 + 0x186) = *(undefined4 *)(param_2 + 0xc0);
    *(undefined1 *)((int)param_1 + 0x18a) = *(undefined1 *)(param_2 + 0xa9);
    *(undefined1 *)(param_1 + 100) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x191) = *(undefined1 *)(param_2 + 0x3d);
    *(undefined1 *)((int)param_1 + 0x192) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)((int)param_1 + 0x193) = (short)*(undefined4 *)(param_2 + 0xb8);
    cVar7 = *(char *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
    if (cVar7 != '\0') {
      cVar7 = '\x01';
    }
    *(char *)((int)param_1 + 0x195) = cVar7;
    *(undefined1 *)((int)param_1 + 0x195) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)((int)param_1 + 0x1aa) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0x1ab) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)(param_1 + 0x6b) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)((int)param_1 + 0x1ad) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)((int)param_1 + 0x1ae) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)((int)param_1 + 0x18b) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)((int)param_1 + 399) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined1 *)((int)param_1 + 0x219) = *(undefined1 *)(param_2 + 0xa2);
    *(undefined2 *)((int)param_1 + 0x21a) = *(undefined2 *)(param_2 + 0x7c);
    *(undefined4 *)((int)param_1 + 0x181) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)((int)param_1 + 0x185) = *(undefined1 *)(param_2 + 0x3f);
    *(undefined4 *)((int)param_1 + 0x186) = *(undefined4 *)(param_2 + 0x6c);
    uVar2 = *(undefined1 *)(param_2 + 0x3b);
    *(undefined1 *)((int)param_1 + 0x1af) = 0;
    *(undefined1 *)((int)param_1 + 0x18a) = uVar2;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    param_1[0x87] = 0;
    param_1[0x88] = 0;
    *(undefined1 *)((int)param_1 + 0x1b1) = 0;
    *(undefined1 *)((int)param_1 + 0x1b2) = 0;
    *(undefined1 *)((int)param_1 + 0x1b3) = 0;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    *(undefined1 *)((int)param_1 + 0x1b5) = 0;
    *(undefined1 *)((int)param_1 + 0x1b6) = 0;
    *(undefined1 *)((int)param_1 + 0x1b7) = 0;
    *(undefined1 *)(param_1 + 0x6e) = 0;
    *(undefined1 *)((int)param_1 + 0x1b9) = 0;
    *(undefined1 *)((int)param_1 + 0x1ba) = 0;
    *(undefined1 *)((int)param_1 + 0x1bb) = 0;
    *(undefined1 *)(param_1 + 0x6f) = 0;
    *(undefined1 *)((int)param_1 + 0x1bd) = 0;
    *(undefined1 *)((int)param_1 + 0x1be) = 0;
    *(undefined1 *)((int)param_1 + 0x1bf) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)((int)param_1 + 0x1c1) = 0;
    *(undefined1 *)((int)param_1 + 0x1c2) = 0;
    param_1[0x89] = 0;
    *(uint *)((int)param_1 + 0x196) = (uint)*(ushort *)(param_2 + 0x42);
    *(uint *)((int)param_1 + 0x19a) = (uint)*(ushort *)(param_2 + 0x44);
    *(uint *)((int)param_1 + 0x19e) = (uint)*(ushort *)(param_2 + 0x46);
    *(uint *)((int)param_1 + 0x1a2) = (uint)*(ushort *)(param_2 + 0x48);
    *(uint *)((int)param_1 + 0x1a6) = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined4 *)((int)param_1 + 0x1c3) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x628);
    *(short *)((int)param_1 + 0x1c7) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x630);
    *(undefined4 *)((int)param_1 + 0x1c9) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x62c);
    *(undefined4 *)((int)param_1 + 0x1cd) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x634);
    *(undefined4 *)((int)param_1 + 0x1d1) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x638);
    *(undefined2 *)((int)param_1 + 0x1d5) =
         *(undefined2 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x63c);
    uVar2 = *(undefined1 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
    *(undefined1 *)(param_1 + 0x76) = 0;
    *(undefined1 *)((int)param_1 + 0x1d7) = uVar2;
    *(undefined1 *)((int)param_1 + 0x1d9) = 0;
    *(undefined1 *)((int)param_1 + 0x1da) = 0;
    *(undefined1 *)((int)param_1 + 0x1db) = 0;
    *(undefined1 *)(param_1 + 0x77) = 0;
    *(undefined2 *)((int)param_1 + 0x1dd) = *(undefined2 *)(param_2 + 0xae);
    *(char *)((int)param_1 + 0x1ee) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)((int)param_1 + 0x1df) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)((int)param_1 + 0x1e5) = *(undefined1 *)(param_2 + 0xab);
    *(undefined2 *)((int)param_1 + 0x1e6) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)(param_1 + 0x7a) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined2 *)((int)param_1 + 0x1ea) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined2 *)(param_1 + 0x7b) = *(undefined2 *)(param_2 + 0xb6);
    param_1[0x78] = *(int *)(param_2 + 0xc4);
    *(undefined1 *)(param_1 + 0x79) = *(undefined1 *)(param_2 + 0xad);
    *(undefined2 *)((int)param_1 + 0x201) = *(undefined2 *)(param_2 + 0x92);
    *(undefined2 *)((int)param_1 + 0x203) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)((int)param_1 + 0x217) = *(undefined2 *)(param_2 + 0x98);
    *(undefined2 *)((int)param_1 + 0x20b) = *(undefined2 *)(param_2 + 0x90);
    *(undefined2 *)((int)param_1 + 0x20d) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)((int)param_1 + 0x20f) = *(undefined2 *)(param_2 + 0x96);
    *(undefined2 *)((int)param_1 + 0x211) = *(undefined2 *)(param_2 + 0x94);
    *(undefined2 *)((int)param_1 + 0x213) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x215) = *(undefined2 *)(param_2 + 0x9a);
    (**(code **)(iVar5 + 0x14))(param_1);
    iVar5 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,(int)param_1 + 0x132,0x103)
    ;
    if (iVar5 != 0x103) {
      uVar6 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75ae8,0x2cb71b50,uVar6,*puVar3);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
         param_1[0x51] & 0xffffffU;
    *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xdb) =
         *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x648);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc4));
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc0));
    uVar4 = (uint)*(byte *)(param_2 + 0xa8);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xbc));
    uVar6 = extraout_r1_01;
    FUN_0c130d20(7,0x2cb75afc,0x2cb71b50);
    FUN_0c130d20(6,0x2cb75b30,0x2cb71b50,(char)param_1[100],*(undefined1 *)((int)param_1 + 0x191),
                 uVar6,uVar4);
  }
  else if (cVar7 == -1) {
    *(undefined2 *)((int)param_1 + 0x235) = uVar1;
    *(undefined4 *)((int)param_1 + 0x237) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x23b) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x23f) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x243) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x247) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x24b) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined2 *)((int)param_1 + 0x24d) = *(undefined2 *)(param_2 + 0x4c);
    *(uint *)((int)param_1 + 0x253) = (uint)*(ushort *)(param_2 + 0x24);
    *(uint *)((int)param_1 + 599) = (uint)*(ushort *)(param_2 + 0x26);
    *(undefined4 *)((int)param_1 + 0x25f) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)((int)param_1 + 0x263) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined2 *)((int)param_1 + 0x26b) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)((int)param_1 + 0x269) = *(undefined2 *)(param_2 + 0x22);
    if (*(uint *)(param_2 + 0x14) != 0) {
      *(float *)((int)param_1 + 0x25b) =
           ((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) * 3.6;
      uVar4 = *(uint *)(param_2 + 0x18);
      if (uVar4 != 0) {
        fVar8 = ((float)*(uint *)(param_2 + 0x14) * 1000.0) / (float)uVar4;
        uVar4 = (uint)(0.0 < fVar8) * (int)fVar8;
      }
      *(uint *)((int)param_1 + 0x24f) = uVar4;
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      *(undefined2 *)((int)param_1 + 0x267) = *(undefined2 *)(param_2 + 0x30);
    }
    *(undefined1 *)((int)param_1 + 0x26d) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)((int)param_1 + 0x26e) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)((int)param_1 + 0x26f) = *(undefined1 *)(param_2 + 0x34);
    param_1[0x9c] = *(int *)(param_2 + 0x50);
    param_1[0x9d] = *(int *)(param_2 + 0x54);
    param_1[0x9e] = *(int *)(param_2 + 0x58);
    param_1[0x9f] = *(int *)(param_2 + 0x5c);
    param_1[0xa0] = *(int *)(param_2 + 0x60);
    param_1[0xa1] = *(int *)(param_2 + 0xbc);
    *(undefined1 *)(param_1 + 0xa2) = *(undefined1 *)(param_2 + 0xa8);
    *(undefined4 *)((int)param_1 + 0x289) = *(undefined4 *)(param_2 + 0xc0);
    *(undefined1 *)((int)param_1 + 0x28d) = *(undefined1 *)(param_2 + 0xa9);
    *(undefined1 *)((int)param_1 + 0x293) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)(param_1 + 0xa5) = *(undefined1 *)(param_2 + 0x3d);
    *(undefined1 *)((int)param_1 + 0x295) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)((int)param_1 + 0x296) = (short)*(undefined4 *)(param_2 + 0xb8);
    cVar7 = *(char *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
    if (cVar7 != '\0') {
      cVar7 = '\x01';
    }
    *(char *)(param_1 + 0xa6) = cVar7;
    *(undefined1 *)(param_1 + 0xa6) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)((int)param_1 + 0x2ad) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0x2ae) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)((int)param_1 + 0x2af) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)(param_1 + 0xac) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)((int)param_1 + 0x2b1) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)((int)param_1 + 0x28e) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)((int)param_1 + 0x292) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined1 *)((int)param_1 + 799) = *(undefined1 *)(param_2 + 0xa2);
    *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_2 + 0x7c);
    param_1[0xa1] = *(int *)(param_2 + 100);
    *(undefined1 *)(param_1 + 0xa2) = *(undefined1 *)(param_2 + 0x3f);
    *(undefined4 *)((int)param_1 + 0x289) = *(undefined4 *)(param_2 + 0x6c);
    uVar2 = *(undefined1 *)(param_2 + 0x3b);
    *(undefined2 *)((int)param_1 + 0x2b2) = 0;
    *(undefined1 *)((int)param_1 + 0x28d) = uVar2;
    *(undefined2 *)(param_1 + 0xad) = 0;
    *(undefined2 *)((int)param_1 + 0x2b6) = 0;
    *(undefined2 *)(param_1 + 0xae) = 0;
    *(undefined2 *)((int)param_1 + 0x2ba) = 0;
    *(undefined2 *)(param_1 + 0xaf) = 0;
    *(undefined2 *)((int)param_1 + 0x2be) = 0;
    *(undefined2 *)(param_1 + 0xb0) = 0;
    *(undefined2 *)((int)param_1 + 0x2c2) = 0;
    *(undefined2 *)(param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0x322) = 0;
    *(undefined2 *)(param_1 + 0xc9) = 0;
    *(undefined2 *)((int)param_1 + 0x326) = 0;
    *(undefined2 *)(param_1 + 0xca) = 0;
    *(undefined2 *)((int)param_1 + 0x32a) = 0;
    *(undefined2 *)(param_1 + 0xcb) = 0;
    *(uint *)((int)param_1 + 0x299) = (uint)*(ushort *)(param_2 + 0x42);
    *(uint *)((int)param_1 + 0x29d) = (uint)*(ushort *)(param_2 + 0x44);
    *(uint *)((int)param_1 + 0x2a1) = (uint)*(ushort *)(param_2 + 0x46);
    *(uint *)((int)param_1 + 0x2a5) = (uint)*(ushort *)(param_2 + 0x48);
    *(uint *)((int)param_1 + 0x2a9) = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined4 *)((int)param_1 + 0x2c6) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x628);
    *(short *)((int)param_1 + 0x2ca) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x630);
    param_1[0xb3] = *(int *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x62c);
    param_1[0xb4] = *(int *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x634);
    param_1[0xb5] = *(int *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x638);
    *(undefined2 *)(param_1 + 0xb6) = *(undefined2 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x63c)
    ;
    *(undefined1 *)((int)param_1 + 0x2da) =
         *(undefined1 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
    uVar6 = *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x654);
    *(undefined4 *)((int)param_1 + 0x2db) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x650);
    *(undefined4 *)((int)param_1 + 0x2df) = uVar6;
    *(undefined2 *)((int)param_1 + 0x2e3) = *(undefined2 *)(param_2 + 0xae);
    *(char *)(param_1 + 0xbd) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)((int)param_1 + 0x2e5) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)((int)param_1 + 0x2eb) = *(undefined1 *)(param_2 + 0xab);
    *(undefined2 *)(param_1 + 0xbb) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)((int)param_1 + 0x2ee) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined2 *)(param_1 + 0xbc) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined2 *)((int)param_1 + 0x2f2) = *(undefined2 *)(param_2 + 0xb6);
    *(undefined4 *)((int)param_1 + 0x2e6) = *(undefined4 *)(param_2 + 0xc4);
    *(undefined1 *)((int)param_1 + 0x2ea) = *(undefined1 *)(param_2 + 0xad);
    *(undefined2 *)((int)param_1 + 0x307) = *(undefined2 *)(param_2 + 0x92);
    *(undefined2 *)((int)param_1 + 0x309) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)((int)param_1 + 0x31d) = *(undefined2 *)(param_2 + 0x98);
    *(undefined2 *)((int)param_1 + 0x311) = *(undefined2 *)(param_2 + 0x90);
    *(undefined2 *)((int)param_1 + 0x313) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)((int)param_1 + 0x315) = *(undefined2 *)(param_2 + 0x96);
    *(undefined2 *)((int)param_1 + 0x317) = *(undefined2 *)(param_2 + 0x94);
    *(undefined2 *)((int)param_1 + 0x319) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x31b) = *(undefined2 *)(param_2 + 0x9a);
    (**(code **)(iVar5 + 0x14))(param_1);
    iVar5 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,(int)param_1 + 0x235,0x106)
    ;
    if (iVar5 != 0x106) {
      uVar6 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75ae8,0x2cb71b50,uVar6,*puVar3);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
         *(uint *)((int)param_1 + 0x247) & 0xffffff;
    *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xdb) =
         *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x648);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc4));
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc0));
    uVar4 = (uint)*(byte *)(param_2 + 0xa8);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xbc));
    uVar6 = extraout_r1_00;
    FUN_0c130d20(7,0x2cb75afc,0x2cb71b50);
    FUN_0c130d20(6,0x2cb75b30,0x2cb71b50,*(undefined1 *)((int)param_1 + 0x293),(char)param_1[0xa5],
                 uVar6,uVar4);
  }
  else {
    *(undefined2 *)(param_1 + 0xd) = uVar1;
    *(undefined4 *)((int)param_1 + 0x36) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)((int)param_1 + 0x46) = *(undefined4 *)(param_2 + 0x18);
    *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)(param_2 + 0x4e);
    *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0x4c);
    *(uint *)((int)param_1 + 0x52) = (uint)*(ushort *)(param_2 + 0x24);
    *(uint *)((int)param_1 + 0x56) = (uint)*(ushort *)(param_2 + 0x26);
    *(undefined4 *)((int)param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x2c);
    *(undefined4 *)((int)param_1 + 0x62) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)(param_2 + 0x20);
    *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_2 + 0x22);
    if (*(uint *)(param_2 + 0x14) != 0) {
      *(float *)((int)param_1 + 0x5a) =
           ((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) * 3.6;
      uVar4 = *(uint *)(param_2 + 0x18);
      if (uVar4 != 0) {
        fVar8 = ((float)*(uint *)(param_2 + 0x14) * 1000.0) / (float)uVar4;
        uVar4 = (uint)(0.0 < fVar8) * (int)fVar8;
      }
      *(uint *)((int)param_1 + 0x4e) = uVar4;
    }
    if (*(int *)(param_2 + 0x1c) != 0) {
      *(undefined2 *)((int)param_1 + 0x66) = *(undefined2 *)(param_2 + 0x30);
    }
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x32);
    *(undefined1 *)((int)param_1 + 0x6d) = *(undefined1 *)(param_2 + 0x33);
    *(undefined1 *)((int)param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x34);
    *(undefined4 *)((int)param_1 + 0x6f) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)((int)param_1 + 0x73) = *(undefined4 *)(param_2 + 0x54);
    *(undefined4 *)((int)param_1 + 0x77) = *(undefined4 *)(param_2 + 0x58);
    *(undefined4 *)((int)param_1 + 0x7b) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)((int)param_1 + 0x7f) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)((int)param_1 + 0x83) = *(undefined4 *)(param_2 + 0xbc);
    *(undefined1 *)((int)param_1 + 0x87) = *(undefined1 *)(param_2 + 0xa8);
    param_1[0x22] = *(int *)(param_2 + 0xc0);
    *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0xa9);
    *(undefined1 *)((int)param_1 + 0x92) = *(undefined1 *)(param_2 + 0x3c);
    *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)(param_2 + 0x3d);
    *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x3e);
    *(short *)((int)param_1 + 0x95) = (short)*(undefined4 *)(param_2 + 0xb8);
    cVar7 = *(char *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
    if (cVar7 != '\0') {
      cVar7 = '\x01';
    }
    *(char *)((int)param_1 + 0x97) = cVar7;
    *(undefined1 *)((int)param_1 + 0x97) = *(undefined1 *)(param_2 + 0x74);
    *(undefined1 *)(param_1 + 0x2b) = *(undefined1 *)(param_2 + 0x75);
    *(undefined1 *)((int)param_1 + 0xad) = *(undefined1 *)(param_2 + 0x76);
    *(undefined1 *)((int)param_1 + 0xae) = *(undefined1 *)(param_2 + 0x77);
    *(undefined1 *)((int)param_1 + 0xaf) = *(undefined1 *)(param_2 + 0x78);
    *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(param_2 + 0x79);
    *(undefined4 *)((int)param_1 + 0x8d) = *(undefined4 *)(param_2 + 0x80);
    *(undefined1 *)((int)param_1 + 0x91) = *(undefined1 *)(param_2 + 0x7a);
    *(undefined1 *)((int)param_1 + 0x116) = *(undefined1 *)(param_2 + 0xa2);
    *(undefined2 *)((int)param_1 + 0x117) = *(undefined2 *)(param_2 + 0x7c);
    *(undefined4 *)((int)param_1 + 0x83) = *(undefined4 *)(param_2 + 100);
    *(undefined1 *)((int)param_1 + 0x87) = *(undefined1 *)(param_2 + 0x3f);
    param_1[0x22] = *(int *)(param_2 + 0x6c);
    uVar2 = *(undefined1 *)(param_2 + 0x3b);
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined1 *)(param_1 + 0x23) = uVar2;
    *(undefined1 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)((int)param_1 + 0xb3) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 0;
    *(undefined1 *)((int)param_1 + 0xb5) = 0;
    *(undefined1 *)((int)param_1 + 0xb6) = 0;
    *(undefined1 *)((int)param_1 + 0xb7) = 0;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    *(undefined1 *)((int)param_1 + 0xba) = 0;
    *(undefined1 *)((int)param_1 + 0xbb) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 0;
    *(undefined1 *)((int)param_1 + 0xbd) = 0;
    *(undefined1 *)((int)param_1 + 0xbe) = 0;
    *(undefined1 *)((int)param_1 + 0xbf) = 0;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined1 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)((int)param_1 + 0xc3) = 0;
    *(undefined1 *)(param_1 + 0x31) = 0;
    *(undefined1 *)((int)param_1 + 0x119) = 0;
    *(undefined1 *)((int)param_1 + 0x11a) = 0;
    *(undefined1 *)((int)param_1 + 0x11b) = 0;
    *(undefined1 *)(param_1 + 0x47) = 0;
    *(undefined1 *)((int)param_1 + 0x11d) = 0;
    *(undefined1 *)((int)param_1 + 0x11e) = 0;
    *(undefined1 *)((int)param_1 + 0x11f) = 0;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
    *(undefined1 *)((int)param_1 + 0x122) = 0;
    *(undefined1 *)((int)param_1 + 0x123) = 0;
    *(undefined1 *)(param_1 + 0x49) = 0;
    param_1[0x26] = (uint)*(ushort *)(param_2 + 0x42);
    param_1[0x27] = (uint)*(ushort *)(param_2 + 0x44);
    param_1[0x28] = (uint)*(ushort *)(param_2 + 0x46);
    param_1[0x29] = (uint)*(ushort *)(param_2 + 0x48);
    param_1[0x2a] = (uint)*(ushort *)(param_2 + 0x4a);
    *(undefined4 *)((int)param_1 + 0xc5) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x628);
    *(short *)((int)param_1 + 0xc9) =
         (short)*(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x630);
    *(undefined4 *)((int)param_1 + 0xcb) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x62c);
    *(undefined4 *)((int)param_1 + 0xcf) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x634);
    *(undefined4 *)((int)param_1 + 0xd3) =
         *(undefined4 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x638);
    *(undefined2 *)((int)param_1 + 0xd7) =
         *(undefined2 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x63c);
    *(undefined1 *)((int)param_1 + 0xd9) =
         *(undefined1 *)((int)param_1 + *(int *)(iVar5 + -0xc) + 0x648);
    *(undefined2 *)((int)param_1 + 0xda) = *(undefined2 *)(param_2 + 0xae);
    *(char *)((int)param_1 + 0xeb) =
         (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
    *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_2 + 0xaa);
    *(undefined1 *)((int)param_1 + 0xe2) = *(undefined1 *)(param_2 + 0xab);
    *(undefined2 *)((int)param_1 + 0xe3) = *(undefined2 *)(param_2 + 0xb0);
    *(undefined2 *)((int)param_1 + 0xe5) = *(undefined2 *)(param_2 + 0xb2);
    *(undefined2 *)((int)param_1 + 0xe7) = *(undefined2 *)(param_2 + 0xb4);
    *(undefined2 *)((int)param_1 + 0xe9) = *(undefined2 *)(param_2 + 0xb6);
    *(undefined4 *)((int)param_1 + 0xdd) = *(undefined4 *)(param_2 + 0xc4);
    *(undefined1 *)((int)param_1 + 0xe1) = *(undefined1 *)(param_2 + 0xad);
    uVar4 = (uint)*(ushort *)(param_2 + 0x92);
    FUN_0c130d20(6,0x2cb75b40,0x2cb71b50,*(undefined2 *)(param_2 + 0x90),
                 *(undefined2 *)(param_2 + 0x94),uVar4);
    *(undefined2 *)((int)param_1 + 0xfe) = *(undefined2 *)(param_2 + 0x92);
    *(undefined2 *)(param_1 + 0x40) = *(undefined2 *)(param_2 + 0x9e);
    *(undefined2 *)(param_1 + 0x45) = *(undefined2 *)(param_2 + 0x98);
    *(undefined2 *)(param_1 + 0x42) = *(undefined2 *)(param_2 + 0x90);
    *(undefined2 *)((int)param_1 + 0x10a) = *(undefined2 *)(param_2 + 0x9c);
    *(undefined2 *)(param_1 + 0x43) = *(undefined2 *)(param_2 + 0x96);
    *(undefined2 *)((int)param_1 + 0x10e) = *(undefined2 *)(param_2 + 0x94);
    *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)(param_2 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x112) = *(undefined2 *)(param_2 + 0x9a);
    (**(code **)(*param_1 + 0x14))(param_1);
    iVar5 = FUN_0c36741c((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30,param_1 + 0xd,0xfe);
    if (iVar5 != 0xfe) {
      uVar6 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x658);
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb75584,0x2cb71b50,uVar6,*puVar3,uVar4);
    }
    *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) =
         *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xd8) & 0xff000000 |
         *(uint *)((int)param_1 + 0x46) & 0xffffff;
    *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xdb) =
         *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x648);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc4));
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xc0));
    uVar4 = (uint)*(byte *)(param_2 + 0xa8);
    FUN_0c67ddfc(*(undefined4 *)(param_2 + 0xbc));
    uVar6 = extraout_r1;
    FUN_0c130d20(7,0x2cb75afc,0x2cb71b50);
    FUN_0c130d20(6,0x2cb75b30,0x2cb71b50,*(undefined1 *)((int)param_1 + 0x92),
                 *(undefined1 *)((int)param_1 + 0x93),uVar6,uVar4);
  }
  FUN_0c366bd4((int)param_1 + *(int *)(*param_1 + -0xc) + 0x30);
  READCARD((int)param_1 + *(int *)(*param_1 + -0xc) + 8);
  return 1;
}


