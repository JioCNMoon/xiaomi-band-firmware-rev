/* Hardware_Error @ 0xc388994 */

int Hardware_Error(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  undefined4 uVar9;
  char cVar10;
  float fVar11;
  
  if (unaff_r6 == 0) {
    piVar5 = (int *)((int)(uint)*(ushort *)(unaff_r5 + param_4) +
                    *(int *)(*(int *)(uint)*(ushort *)(unaff_r5 + param_4) + -0x50));
    iVar8 = *piVar5;
    cVar10 = *(char *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
    uVar1 = *(undefined2 *)(param_2 + 8);
    if (cVar10 == '\v') {
      *(undefined2 *)((int)piVar5 + 0x132) = uVar1;
      piVar5[0x4d] = *(int *)(param_2 + 0xc);
      piVar5[0x4e] = *(int *)(param_2 + 0x10);
      piVar5[0x4f] = *(int *)(param_2 + 0x14);
      piVar5[0x50] = *(int *)(param_2 + 0x68);
      piVar5[0x51] = *(int *)(param_2 + 0x18);
      *(undefined2 *)(piVar5 + 0x52) = *(undefined2 *)(param_2 + 0x4e);
      *(undefined2 *)((int)piVar5 + 0x14a) = *(undefined2 *)(param_2 + 0x4c);
      piVar5[0x54] = (uint)*(ushort *)(param_2 + 0x24);
      piVar5[0x55] = (uint)*(ushort *)(param_2 + 0x26);
      piVar5[0x57] = *(int *)(param_2 + 0x2c);
      piVar5[0x58] = *(int *)(param_2 + 0x1c);
      *(undefined2 *)(piVar5 + 0x5a) = *(undefined2 *)(param_2 + 0x20);
      *(undefined2 *)((int)piVar5 + 0x166) = *(undefined2 *)(param_2 + 0x22);
      if (*(uint *)(param_2 + 0x14) != 0) {
        piVar5[0x56] = (int)(((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) *
                            fRam0c38851c);
        uVar6 = *(uint *)(param_2 + 0x18);
        if (uVar6 != 0) {
          fVar11 = ((float)*(uint *)(param_2 + 0x14) * fRam0c388520) / (float)uVar6;
          uVar6 = (uint)(0.0 < fVar11) * (int)fVar11;
        }
        piVar5[0x53] = uVar6;
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        *(undefined2 *)(piVar5 + 0x59) = *(undefined2 *)(param_2 + 0x30);
      }
      *(undefined1 *)((int)piVar5 + 0x16a) = *(undefined1 *)(param_2 + 0x32);
      *(undefined1 *)((int)piVar5 + 0x16b) = *(undefined1 *)(param_2 + 0x33);
      *(undefined1 *)(piVar5 + 0x5b) = *(undefined1 *)(param_2 + 0x34);
      *(undefined4 *)((int)piVar5 + 0x16d) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)((int)piVar5 + 0x171) = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)((int)piVar5 + 0x175) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)((int)piVar5 + 0x179) = *(undefined4 *)(param_2 + 0x5c);
      *(undefined4 *)((int)piVar5 + 0x17d) = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)((int)piVar5 + 0x181) = *(undefined4 *)(param_2 + 0xbc);
      *(undefined1 *)((int)piVar5 + 0x185) = *(undefined1 *)(param_2 + 0xa8);
      *(undefined4 *)((int)piVar5 + 0x186) = *(undefined4 *)(param_2 + 0xc0);
      *(undefined1 *)((int)piVar5 + 0x18a) = *(undefined1 *)(param_2 + 0xa9);
      *(undefined1 *)(piVar5 + 100) = *(undefined1 *)(param_2 + 0x3c);
      *(undefined1 *)((int)piVar5 + 0x191) = *(undefined1 *)(param_2 + 0x3d);
      *(undefined1 *)((int)piVar5 + 0x192) = *(undefined1 *)(param_2 + 0x3e);
      *(short *)((int)piVar5 + 0x193) = (short)*(undefined4 *)(param_2 + 0xb8);
      cVar10 = *(char *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
      if (cVar10 != '\0') {
        cVar10 = '\x01';
      }
      *(char *)((int)piVar5 + 0x195) = cVar10;
      *(undefined1 *)((int)piVar5 + 0x195) = *(undefined1 *)(param_2 + 0x74);
      *(undefined1 *)((int)piVar5 + 0x1aa) = *(undefined1 *)(param_2 + 0x75);
      *(undefined1 *)((int)piVar5 + 0x1ab) = *(undefined1 *)(param_2 + 0x76);
      *(undefined1 *)(piVar5 + 0x6b) = *(undefined1 *)(param_2 + 0x77);
      *(undefined1 *)((int)piVar5 + 0x1ad) = *(undefined1 *)(param_2 + 0x78);
      *(undefined1 *)((int)piVar5 + 0x1ae) = *(undefined1 *)(param_2 + 0x79);
      *(undefined4 *)((int)piVar5 + 0x18b) = *(undefined4 *)(param_2 + 0x80);
      *(undefined1 *)((int)piVar5 + 399) = *(undefined1 *)(param_2 + 0x7a);
      *(undefined1 *)((int)piVar5 + 0x219) = *(undefined1 *)(param_2 + 0xa2);
      *(undefined2 *)((int)piVar5 + 0x21a) = *(undefined2 *)(param_2 + 0x7c);
      *(undefined4 *)((int)piVar5 + 0x181) = *(undefined4 *)(param_2 + 100);
      *(undefined1 *)((int)piVar5 + 0x185) = *(undefined1 *)(param_2 + 0x3f);
      *(undefined4 *)((int)piVar5 + 0x186) = *(undefined4 *)(param_2 + 0x6c);
      uVar2 = *(undefined1 *)(param_2 + 0x3b);
      *(undefined1 *)((int)piVar5 + 0x1af) = 0;
      *(undefined1 *)((int)piVar5 + 0x18a) = uVar2;
      *(undefined1 *)(piVar5 + 0x6c) = 0;
      piVar5[0x87] = 0;
      piVar5[0x88] = 0;
      *(undefined1 *)((int)piVar5 + 0x1b1) = 0;
      *(undefined1 *)((int)piVar5 + 0x1b2) = 0;
      *(undefined1 *)((int)piVar5 + 0x1b3) = 0;
      *(undefined1 *)(piVar5 + 0x6d) = 0;
      *(undefined1 *)((int)piVar5 + 0x1b5) = 0;
      *(undefined1 *)((int)piVar5 + 0x1b6) = 0;
      *(undefined1 *)((int)piVar5 + 0x1b7) = 0;
      *(undefined1 *)(piVar5 + 0x6e) = 0;
      *(undefined1 *)((int)piVar5 + 0x1b9) = 0;
      *(undefined1 *)((int)piVar5 + 0x1ba) = 0;
      *(undefined1 *)((int)piVar5 + 0x1bb) = 0;
      *(undefined1 *)(piVar5 + 0x6f) = 0;
      *(undefined1 *)((int)piVar5 + 0x1bd) = 0;
      *(undefined1 *)((int)piVar5 + 0x1be) = 0;
      *(undefined1 *)((int)piVar5 + 0x1bf) = 0;
      *(undefined1 *)(piVar5 + 0x70) = 0;
      *(undefined1 *)((int)piVar5 + 0x1c1) = 0;
      *(undefined1 *)((int)piVar5 + 0x1c2) = 0;
      piVar5[0x89] = 0;
      *(uint *)((int)piVar5 + 0x196) = (uint)*(ushort *)(param_2 + 0x42);
      *(uint *)((int)piVar5 + 0x19a) = (uint)*(ushort *)(param_2 + 0x44);
      *(uint *)((int)piVar5 + 0x19e) = (uint)*(ushort *)(param_2 + 0x46);
      *(uint *)((int)piVar5 + 0x1a2) = (uint)*(ushort *)(param_2 + 0x48);
      *(uint *)((int)piVar5 + 0x1a6) = (uint)*(ushort *)(param_2 + 0x4a);
      *(undefined4 *)((int)piVar5 + 0x1c3) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x628);
      *(short *)((int)piVar5 + 0x1c7) =
           (short)*(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x630);
      *(undefined4 *)((int)piVar5 + 0x1c9) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x62c);
      *(undefined4 *)((int)piVar5 + 0x1cd) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x634);
      *(undefined4 *)((int)piVar5 + 0x1d1) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x638);
      *(undefined2 *)((int)piVar5 + 0x1d5) =
           *(undefined2 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x63c);
      uVar2 = *(undefined1 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
      *(undefined1 *)(piVar5 + 0x76) = 0;
      *(undefined1 *)((int)piVar5 + 0x1d7) = uVar2;
      *(undefined1 *)((int)piVar5 + 0x1d9) = 0;
      *(undefined1 *)((int)piVar5 + 0x1da) = 0;
      *(undefined1 *)((int)piVar5 + 0x1db) = 0;
      *(undefined1 *)(piVar5 + 0x77) = 0;
      *(undefined2 *)((int)piVar5 + 0x1dd) = *(undefined2 *)(param_2 + 0xae);
      *(char *)((int)piVar5 + 0x1ee) =
           (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
      *(undefined1 *)((int)piVar5 + 0x1df) = *(undefined1 *)(param_2 + 0xaa);
      *(undefined1 *)((int)piVar5 + 0x1e5) = *(undefined1 *)(param_2 + 0xab);
      *(undefined2 *)((int)piVar5 + 0x1e6) = *(undefined2 *)(param_2 + 0xb0);
      *(undefined2 *)(piVar5 + 0x7a) = *(undefined2 *)(param_2 + 0xb2);
      *(undefined2 *)((int)piVar5 + 0x1ea) = *(undefined2 *)(param_2 + 0xb4);
      *(undefined2 *)(piVar5 + 0x7b) = *(undefined2 *)(param_2 + 0xb6);
      piVar5[0x78] = *(int *)(param_2 + 0xc4);
      *(undefined1 *)(piVar5 + 0x79) = *(undefined1 *)(param_2 + 0xad);
      *(undefined2 *)((int)piVar5 + 0x201) = *(undefined2 *)(param_2 + 0x92);
      *(undefined2 *)((int)piVar5 + 0x203) = *(undefined2 *)(param_2 + 0x9e);
      *(undefined2 *)((int)piVar5 + 0x217) = *(undefined2 *)(param_2 + 0x98);
      *(undefined2 *)((int)piVar5 + 0x20b) = *(undefined2 *)(param_2 + 0x90);
      *(undefined2 *)((int)piVar5 + 0x20d) = *(undefined2 *)(param_2 + 0x9c);
      *(undefined2 *)((int)piVar5 + 0x20f) = *(undefined2 *)(param_2 + 0x96);
      *(undefined2 *)((int)piVar5 + 0x211) = *(undefined2 *)(param_2 + 0x94);
      *(undefined2 *)((int)piVar5 + 0x213) = *(undefined2 *)(param_2 + 0xa0);
      *(undefined2 *)((int)piVar5 + 0x215) = *(undefined2 *)(param_2 + 0x9a);
      (**(code **)(iVar8 + 0x14))(piVar5);
      iVar8 = func_0x0c367470((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x30,(int)piVar5 + 0x132,
                              0x103);
      if (iVar8 != 0x103) {
        uVar9 = *(undefined4 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x658);
        puVar4 = (undefined4 *)func_0x0c124610();
        func_0x0c130d74(3,uRam0c3889a4,uRam0c388998,uVar9,*puVar4);
      }
      *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) =
           *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) & 0xff000000 |
           piVar5[0x51] & 0xffffffU;
      *(undefined1 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xdb) =
           *(undefined1 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x648);
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xc4));
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xc0));
      uVar6 = (uint)*(byte *)(param_2 + 0xa8);
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xbc));
      uVar9 = extraout_r1_01;
      func_0x0c130d74(7,uRam0c38899c,uRam0c388998);
      func_0x0c130d74(6,uRam0c3889a0,uRam0c388998,(char)piVar5[100],
                      *(undefined1 *)((int)piVar5 + 0x191),uVar9,uVar6);
    }
    else if (cVar10 == -1) {
      *(undefined2 *)((int)piVar5 + 0x235) = uVar1;
      *(undefined4 *)((int)piVar5 + 0x237) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)((int)piVar5 + 0x23b) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)((int)piVar5 + 0x23f) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)((int)piVar5 + 0x243) = *(undefined4 *)(param_2 + 0x68);
      *(undefined4 *)((int)piVar5 + 0x247) = *(undefined4 *)(param_2 + 0x18);
      *(undefined2 *)((int)piVar5 + 0x24b) = *(undefined2 *)(param_2 + 0x4e);
      *(undefined2 *)((int)piVar5 + 0x24d) = *(undefined2 *)(param_2 + 0x4c);
      *(uint *)((int)piVar5 + 0x253) = (uint)*(ushort *)(param_2 + 0x24);
      *(uint *)((int)piVar5 + 599) = (uint)*(ushort *)(param_2 + 0x26);
      *(undefined4 *)((int)piVar5 + 0x25f) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)((int)piVar5 + 0x263) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined2 *)((int)piVar5 + 0x26b) = *(undefined2 *)(param_2 + 0x20);
      *(undefined2 *)((int)piVar5 + 0x269) = *(undefined2 *)(param_2 + 0x22);
      if (*(uint *)(param_2 + 0x14) != 0) {
        *(float *)((int)piVar5 + 0x25b) =
             ((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) * fRam0c3880f4;
        uVar6 = *(uint *)(param_2 + 0x18);
        if (uVar6 != 0) {
          fVar11 = ((float)*(uint *)(param_2 + 0x14) * fRam0c3880f8) / (float)uVar6;
          uVar6 = (uint)(0.0 < fVar11) * (int)fVar11;
        }
        *(uint *)((int)piVar5 + 0x24f) = uVar6;
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        *(undefined2 *)((int)piVar5 + 0x267) = *(undefined2 *)(param_2 + 0x30);
      }
      *(undefined1 *)((int)piVar5 + 0x26d) = *(undefined1 *)(param_2 + 0x32);
      *(undefined1 *)((int)piVar5 + 0x26e) = *(undefined1 *)(param_2 + 0x33);
      *(undefined1 *)((int)piVar5 + 0x26f) = *(undefined1 *)(param_2 + 0x34);
      piVar5[0x9c] = *(int *)(param_2 + 0x50);
      piVar5[0x9d] = *(int *)(param_2 + 0x54);
      piVar5[0x9e] = *(int *)(param_2 + 0x58);
      piVar5[0x9f] = *(int *)(param_2 + 0x5c);
      piVar5[0xa0] = *(int *)(param_2 + 0x60);
      piVar5[0xa1] = *(int *)(param_2 + 0xbc);
      *(undefined1 *)(piVar5 + 0xa2) = *(undefined1 *)(param_2 + 0xa8);
      *(undefined4 *)((int)piVar5 + 0x289) = *(undefined4 *)(param_2 + 0xc0);
      *(undefined1 *)((int)piVar5 + 0x28d) = *(undefined1 *)(param_2 + 0xa9);
      *(undefined1 *)((int)piVar5 + 0x293) = *(undefined1 *)(param_2 + 0x3c);
      *(undefined1 *)(piVar5 + 0xa5) = *(undefined1 *)(param_2 + 0x3d);
      *(undefined1 *)((int)piVar5 + 0x295) = *(undefined1 *)(param_2 + 0x3e);
      *(short *)((int)piVar5 + 0x296) = (short)*(undefined4 *)(param_2 + 0xb8);
      cVar10 = *(char *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
      if (cVar10 != '\0') {
        cVar10 = '\x01';
      }
      *(char *)(piVar5 + 0xa6) = cVar10;
      *(undefined1 *)(piVar5 + 0xa6) = *(undefined1 *)(param_2 + 0x74);
      *(undefined1 *)((int)piVar5 + 0x2ad) = *(undefined1 *)(param_2 + 0x75);
      *(undefined1 *)((int)piVar5 + 0x2ae) = *(undefined1 *)(param_2 + 0x76);
      *(undefined1 *)((int)piVar5 + 0x2af) = *(undefined1 *)(param_2 + 0x77);
      *(undefined1 *)(piVar5 + 0xac) = *(undefined1 *)(param_2 + 0x78);
      *(undefined1 *)((int)piVar5 + 0x2b1) = *(undefined1 *)(param_2 + 0x79);
      *(undefined4 *)((int)piVar5 + 0x28e) = *(undefined4 *)(param_2 + 0x80);
      *(undefined1 *)((int)piVar5 + 0x292) = *(undefined1 *)(param_2 + 0x7a);
      *(undefined1 *)((int)piVar5 + 799) = *(undefined1 *)(param_2 + 0xa2);
      *(undefined2 *)(piVar5 + 200) = *(undefined2 *)(param_2 + 0x7c);
      piVar5[0xa1] = *(int *)(param_2 + 100);
      *(undefined1 *)(piVar5 + 0xa2) = *(undefined1 *)(param_2 + 0x3f);
      *(undefined4 *)((int)piVar5 + 0x289) = *(undefined4 *)(param_2 + 0x6c);
      uVar2 = *(undefined1 *)(param_2 + 0x3b);
      *(undefined2 *)((int)piVar5 + 0x2b2) = 0;
      *(undefined1 *)((int)piVar5 + 0x28d) = uVar2;
      *(undefined2 *)(piVar5 + 0xad) = 0;
      *(undefined2 *)((int)piVar5 + 0x2b6) = 0;
      *(undefined2 *)(piVar5 + 0xae) = 0;
      *(undefined2 *)((int)piVar5 + 0x2ba) = 0;
      *(undefined2 *)(piVar5 + 0xaf) = 0;
      *(undefined2 *)((int)piVar5 + 0x2be) = 0;
      *(undefined2 *)(piVar5 + 0xb0) = 0;
      *(undefined2 *)((int)piVar5 + 0x2c2) = 0;
      *(undefined2 *)(piVar5 + 0xb1) = 0;
      *(undefined2 *)((int)piVar5 + 0x322) = 0;
      *(undefined2 *)(piVar5 + 0xc9) = 0;
      *(undefined2 *)((int)piVar5 + 0x326) = 0;
      *(undefined2 *)(piVar5 + 0xca) = 0;
      *(undefined2 *)((int)piVar5 + 0x32a) = 0;
      *(undefined2 *)(piVar5 + 0xcb) = 0;
      *(uint *)((int)piVar5 + 0x299) = (uint)*(ushort *)(param_2 + 0x42);
      *(uint *)((int)piVar5 + 0x29d) = (uint)*(ushort *)(param_2 + 0x44);
      *(uint *)((int)piVar5 + 0x2a1) = (uint)*(ushort *)(param_2 + 0x46);
      *(uint *)((int)piVar5 + 0x2a5) = (uint)*(ushort *)(param_2 + 0x48);
      *(uint *)((int)piVar5 + 0x2a9) = (uint)*(ushort *)(param_2 + 0x4a);
      *(undefined4 *)((int)piVar5 + 0x2c6) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x628);
      *(short *)((int)piVar5 + 0x2ca) =
           (short)*(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x630);
      piVar5[0xb3] = *(int *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x62c);
      piVar5[0xb4] = *(int *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x634);
      piVar5[0xb5] = *(int *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x638);
      *(undefined2 *)(piVar5 + 0xb6) = *(undefined2 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x63c)
      ;
      *(undefined1 *)((int)piVar5 + 0x2da) =
           *(undefined1 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
      uVar9 = *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x654);
      *(undefined4 *)((int)piVar5 + 0x2db) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x650);
      *(undefined4 *)((int)piVar5 + 0x2df) = uVar9;
      *(undefined2 *)((int)piVar5 + 0x2e3) = *(undefined2 *)(param_2 + 0xae);
      *(char *)(piVar5 + 0xbd) =
           (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
      *(undefined1 *)((int)piVar5 + 0x2e5) = *(undefined1 *)(param_2 + 0xaa);
      *(undefined1 *)((int)piVar5 + 0x2eb) = *(undefined1 *)(param_2 + 0xab);
      *(undefined2 *)(piVar5 + 0xbb) = *(undefined2 *)(param_2 + 0xb0);
      *(undefined2 *)((int)piVar5 + 0x2ee) = *(undefined2 *)(param_2 + 0xb2);
      *(undefined2 *)(piVar5 + 0xbc) = *(undefined2 *)(param_2 + 0xb4);
      *(undefined2 *)((int)piVar5 + 0x2f2) = *(undefined2 *)(param_2 + 0xb6);
      *(undefined4 *)((int)piVar5 + 0x2e6) = *(undefined4 *)(param_2 + 0xc4);
      *(undefined1 *)((int)piVar5 + 0x2ea) = *(undefined1 *)(param_2 + 0xad);
      *(undefined2 *)((int)piVar5 + 0x307) = *(undefined2 *)(param_2 + 0x92);
      *(undefined2 *)((int)piVar5 + 0x309) = *(undefined2 *)(param_2 + 0x9e);
      *(undefined2 *)((int)piVar5 + 0x31d) = *(undefined2 *)(param_2 + 0x98);
      *(undefined2 *)((int)piVar5 + 0x311) = *(undefined2 *)(param_2 + 0x90);
      *(undefined2 *)((int)piVar5 + 0x313) = *(undefined2 *)(param_2 + 0x9c);
      *(undefined2 *)((int)piVar5 + 0x315) = *(undefined2 *)(param_2 + 0x96);
      *(undefined2 *)((int)piVar5 + 0x317) = *(undefined2 *)(param_2 + 0x94);
      *(undefined2 *)((int)piVar5 + 0x319) = *(undefined2 *)(param_2 + 0xa0);
      *(undefined2 *)((int)piVar5 + 0x31b) = *(undefined2 *)(param_2 + 0x9a);
      (**(code **)(iVar8 + 0x14))(piVar5);
      iVar8 = func_0x0c367470((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x30,(int)piVar5 + 0x235,
                              0x106);
      if (iVar8 != 0x106) {
        uVar9 = *(undefined4 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x658);
        puVar4 = (undefined4 *)func_0x0c124610();
        func_0x0c130d74(3,uRam0c3889a4,uRam0c388998,uVar9,*puVar4);
      }
      *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) =
           *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) & 0xff000000 |
           *(uint *)((int)piVar5 + 0x247) & 0xffffff;
      *(undefined1 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xdb) =
           *(undefined1 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x648);
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xc4));
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xc0));
      uVar6 = (uint)*(byte *)(param_2 + 0xa8);
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xbc));
      uVar9 = extraout_r1_00;
      func_0x0c130d74(7,uRam0c388514,uRam0c388510);
      func_0x0c130d74(6,uRam0c388518,uRam0c388510,*(undefined1 *)((int)piVar5 + 0x293),
                      (char)piVar5[0xa5],uVar9,uVar6);
    }
    else {
      *(undefined2 *)(piVar5 + 0xd) = uVar1;
      *(undefined4 *)((int)piVar5 + 0x36) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)((int)piVar5 + 0x3a) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)((int)piVar5 + 0x3e) = *(undefined4 *)(param_2 + 0x14);
      *(undefined4 *)((int)piVar5 + 0x42) = *(undefined4 *)(param_2 + 0x68);
      *(undefined4 *)((int)piVar5 + 0x46) = *(undefined4 *)(param_2 + 0x18);
      *(undefined2 *)((int)piVar5 + 0x4a) = *(undefined2 *)(param_2 + 0x4e);
      *(undefined2 *)(piVar5 + 0x13) = *(undefined2 *)(param_2 + 0x4c);
      *(uint *)((int)piVar5 + 0x52) = (uint)*(ushort *)(param_2 + 0x24);
      *(uint *)((int)piVar5 + 0x56) = (uint)*(ushort *)(param_2 + 0x26);
      *(undefined4 *)((int)piVar5 + 0x5e) = *(undefined4 *)(param_2 + 0x2c);
      *(undefined4 *)((int)piVar5 + 0x62) = *(undefined4 *)(param_2 + 0x1c);
      *(undefined2 *)((int)piVar5 + 0x6a) = *(undefined2 *)(param_2 + 0x20);
      *(undefined2 *)(piVar5 + 0x1a) = *(undefined2 *)(param_2 + 0x22);
      if (*(uint *)(param_2 + 0x14) != 0) {
        *(float *)((int)piVar5 + 0x5a) =
             ((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) * fRam0c388038;
        uVar6 = *(uint *)(param_2 + 0x18);
        if (uVar6 != 0) {
          fVar11 = ((float)*(uint *)(param_2 + 0x14) * fRam0c3889a8) / (float)uVar6;
          uVar6 = (uint)(0.0 < fVar11) * (int)fVar11;
        }
        *(uint *)((int)piVar5 + 0x4e) = uVar6;
      }
      if (*(int *)(param_2 + 0x1c) != 0) {
        *(undefined2 *)((int)piVar5 + 0x66) = *(undefined2 *)(param_2 + 0x30);
      }
      *(undefined1 *)(piVar5 + 0x1b) = *(undefined1 *)(param_2 + 0x32);
      uVar9 = uRam0c38803c;
      *(undefined1 *)((int)piVar5 + 0x6d) = *(undefined1 *)(param_2 + 0x33);
      *(undefined1 *)((int)piVar5 + 0x6e) = *(undefined1 *)(param_2 + 0x34);
      uVar3 = uRam0c388040;
      *(undefined4 *)((int)piVar5 + 0x6f) = *(undefined4 *)(param_2 + 0x50);
      *(undefined4 *)((int)piVar5 + 0x73) = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)((int)piVar5 + 0x77) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)((int)piVar5 + 0x7b) = *(undefined4 *)(param_2 + 0x5c);
      *(undefined4 *)((int)piVar5 + 0x7f) = *(undefined4 *)(param_2 + 0x60);
      *(undefined4 *)((int)piVar5 + 0x83) = *(undefined4 *)(param_2 + 0xbc);
      *(undefined1 *)((int)piVar5 + 0x87) = *(undefined1 *)(param_2 + 0xa8);
      piVar5[0x22] = *(int *)(param_2 + 0xc0);
      *(undefined1 *)(piVar5 + 0x23) = *(undefined1 *)(param_2 + 0xa9);
      *(undefined1 *)((int)piVar5 + 0x92) = *(undefined1 *)(param_2 + 0x3c);
      *(undefined1 *)((int)piVar5 + 0x93) = *(undefined1 *)(param_2 + 0x3d);
      *(undefined1 *)(piVar5 + 0x25) = *(undefined1 *)(param_2 + 0x3e);
      *(short *)((int)piVar5 + 0x95) = (short)*(undefined4 *)(param_2 + 0xb8);
      cVar10 = *(char *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
      if (cVar10 != '\0') {
        cVar10 = '\x01';
      }
      *(char *)((int)piVar5 + 0x97) = cVar10;
      *(undefined1 *)((int)piVar5 + 0x97) = *(undefined1 *)(param_2 + 0x74);
      *(undefined1 *)(piVar5 + 0x2b) = *(undefined1 *)(param_2 + 0x75);
      *(undefined1 *)((int)piVar5 + 0xad) = *(undefined1 *)(param_2 + 0x76);
      *(undefined1 *)((int)piVar5 + 0xae) = *(undefined1 *)(param_2 + 0x77);
      *(undefined1 *)((int)piVar5 + 0xaf) = *(undefined1 *)(param_2 + 0x78);
      *(undefined1 *)(piVar5 + 0x2c) = *(undefined1 *)(param_2 + 0x79);
      *(undefined4 *)((int)piVar5 + 0x8d) = *(undefined4 *)(param_2 + 0x80);
      *(undefined1 *)((int)piVar5 + 0x91) = *(undefined1 *)(param_2 + 0x7a);
      *(undefined1 *)((int)piVar5 + 0x116) = *(undefined1 *)(param_2 + 0xa2);
      *(undefined2 *)((int)piVar5 + 0x117) = *(undefined2 *)(param_2 + 0x7c);
      *(undefined4 *)((int)piVar5 + 0x83) = *(undefined4 *)(param_2 + 100);
      *(undefined1 *)((int)piVar5 + 0x87) = *(undefined1 *)(param_2 + 0x3f);
      piVar5[0x22] = *(int *)(param_2 + 0x6c);
      uVar2 = *(undefined1 *)(param_2 + 0x3b);
      *(undefined1 *)((int)piVar5 + 0xb1) = 0;
      *(undefined1 *)(piVar5 + 0x23) = uVar2;
      *(undefined1 *)((int)piVar5 + 0xb2) = 0;
      *(undefined1 *)((int)piVar5 + 0xb3) = 0;
      *(undefined1 *)(piVar5 + 0x2d) = 0;
      *(undefined1 *)((int)piVar5 + 0xb5) = 0;
      *(undefined1 *)((int)piVar5 + 0xb6) = 0;
      *(undefined1 *)((int)piVar5 + 0xb7) = 0;
      *(undefined1 *)(piVar5 + 0x2e) = 0;
      *(undefined1 *)((int)piVar5 + 0xb9) = 0;
      *(undefined1 *)((int)piVar5 + 0xba) = 0;
      *(undefined1 *)((int)piVar5 + 0xbb) = 0;
      *(undefined1 *)(piVar5 + 0x2f) = 0;
      *(undefined1 *)((int)piVar5 + 0xbd) = 0;
      *(undefined1 *)((int)piVar5 + 0xbe) = 0;
      *(undefined1 *)((int)piVar5 + 0xbf) = 0;
      *(undefined1 *)(piVar5 + 0x30) = 0;
      *(undefined1 *)((int)piVar5 + 0xc1) = 0;
      *(undefined1 *)((int)piVar5 + 0xc2) = 0;
      *(undefined1 *)((int)piVar5 + 0xc3) = 0;
      *(undefined1 *)(piVar5 + 0x31) = 0;
      *(undefined1 *)((int)piVar5 + 0x119) = 0;
      *(undefined1 *)((int)piVar5 + 0x11a) = 0;
      *(undefined1 *)((int)piVar5 + 0x11b) = 0;
      *(undefined1 *)(piVar5 + 0x47) = 0;
      *(undefined1 *)((int)piVar5 + 0x11d) = 0;
      *(undefined1 *)((int)piVar5 + 0x11e) = 0;
      *(undefined1 *)((int)piVar5 + 0x11f) = 0;
      *(undefined1 *)(piVar5 + 0x48) = 0;
      *(undefined1 *)((int)piVar5 + 0x121) = 0;
      *(undefined1 *)((int)piVar5 + 0x122) = 0;
      *(undefined1 *)((int)piVar5 + 0x123) = 0;
      *(undefined1 *)(piVar5 + 0x49) = 0;
      piVar5[0x26] = (uint)*(ushort *)(param_2 + 0x42);
      piVar5[0x27] = (uint)*(ushort *)(param_2 + 0x44);
      piVar5[0x28] = (uint)*(ushort *)(param_2 + 0x46);
      piVar5[0x29] = (uint)*(ushort *)(param_2 + 0x48);
      piVar5[0x2a] = (uint)*(ushort *)(param_2 + 0x4a);
      *(undefined4 *)((int)piVar5 + 0xc5) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x628);
      *(short *)((int)piVar5 + 0xc9) =
           (short)*(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x630);
      *(undefined4 *)((int)piVar5 + 0xcb) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x62c);
      *(undefined4 *)((int)piVar5 + 0xcf) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x634);
      *(undefined4 *)((int)piVar5 + 0xd3) =
           *(undefined4 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x638);
      *(undefined2 *)((int)piVar5 + 0xd7) =
           *(undefined2 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x63c);
      *(undefined1 *)((int)piVar5 + 0xd9) =
           *(undefined1 *)((int)piVar5 + *(int *)(iVar8 + -0xc) + 0x648);
      *(undefined2 *)((int)piVar5 + 0xda) = *(undefined2 *)(param_2 + 0xae);
      *(char *)((int)piVar5 + 0xeb) =
           (0.0 < *(float *)(param_2 + 0x8c)) * (char)(int)*(float *)(param_2 + 0x8c);
      *(undefined1 *)(piVar5 + 0x37) = *(undefined1 *)(param_2 + 0xaa);
      *(undefined1 *)((int)piVar5 + 0xe2) = *(undefined1 *)(param_2 + 0xab);
      *(undefined2 *)((int)piVar5 + 0xe3) = *(undefined2 *)(param_2 + 0xb0);
      *(undefined2 *)((int)piVar5 + 0xe5) = *(undefined2 *)(param_2 + 0xb2);
      *(undefined2 *)((int)piVar5 + 0xe7) = *(undefined2 *)(param_2 + 0xb4);
      *(undefined2 *)((int)piVar5 + 0xe9) = *(undefined2 *)(param_2 + 0xb6);
      *(undefined4 *)((int)piVar5 + 0xdd) = *(undefined4 *)(param_2 + 0xc4);
      *(undefined1 *)((int)piVar5 + 0xe1) = *(undefined1 *)(param_2 + 0xad);
      uVar6 = (uint)*(ushort *)(param_2 + 0x92);
      func_0x0c130d74(6,uVar9,uVar3,*(undefined2 *)(param_2 + 0x90),*(undefined2 *)(param_2 + 0x94),
                      uVar6);
      *(undefined2 *)((int)piVar5 + 0xfe) = *(undefined2 *)(param_2 + 0x92);
      *(undefined2 *)(piVar5 + 0x40) = *(undefined2 *)(param_2 + 0x9e);
      *(undefined2 *)(piVar5 + 0x45) = *(undefined2 *)(param_2 + 0x98);
      *(undefined2 *)(piVar5 + 0x42) = *(undefined2 *)(param_2 + 0x90);
      *(undefined2 *)((int)piVar5 + 0x10a) = *(undefined2 *)(param_2 + 0x9c);
      *(undefined2 *)(piVar5 + 0x43) = *(undefined2 *)(param_2 + 0x96);
      *(undefined2 *)((int)piVar5 + 0x10e) = *(undefined2 *)(param_2 + 0x94);
      *(undefined2 *)(piVar5 + 0x44) = *(undefined2 *)(param_2 + 0xa0);
      *(undefined2 *)((int)piVar5 + 0x112) = *(undefined2 *)(param_2 + 0x9a);
      (**(code **)(*piVar5 + 0x14))(piVar5);
      iVar8 = func_0x0c367470((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x30,piVar5 + 0xd,0xfe);
      if (iVar8 != 0xfe) {
        uVar9 = *(undefined4 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x658);
        puVar4 = (undefined4 *)func_0x0c124610();
        func_0x0c130d74(3,uRam0c388044,uRam0c388040,uVar9,*puVar4,uVar6);
      }
      *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) =
           *(uint *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xd8) & 0xff000000 |
           *(uint *)((int)piVar5 + 0x46) & 0xffffff;
      *(undefined1 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0xdb) =
           *(undefined1 *)((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x648);
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xc4));
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xc0));
      uVar6 = (uint)*(byte *)(param_2 + 0xa8);
      func_0x0c67de50(*(undefined4 *)(param_2 + 0xbc));
      uVar9 = extraout_r1;
      func_0x0c130d74(7,uRam0c3880ec,uRam0c3880e8);
      func_0x0c130d74(6,uRam0c3880f0,uRam0c3880e8,*(undefined1 *)((int)piVar5 + 0x92),
                      *(undefined1 *)((int)piVar5 + 0x93),uVar9,uVar6);
    }
    func_0x0c366c28((int)piVar5 + *(int *)(*piVar5 + -0xc) + 0x30);
    func_0x0c366d34((int)piVar5 + *(int *)(*piVar5 + -0xc) + 8);
    return 1;
  }
  iVar8 = param_1 + *(int *)(param_4 + -0x68);
  iVar7 = *(int *)(*(int *)(param_1 + *(int *)(param_4 + -0x68)) + -0xc) + iVar8;
  *(undefined4 *)(iVar7 + 0x24) = uRam0c3889e4;
  *(undefined4 *)(iVar7 + 0x28) = param_3;
  *(int *)(iVar7 + 0x2c) = iVar8;
  return iVar8;
}

