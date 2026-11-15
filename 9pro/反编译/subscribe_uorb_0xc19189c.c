// subscribe_uorb @ 0xc19189c  (thumb)

undefined4 subscribe_uorb(int *param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  
  *(undefined2 *)(param_1 + 0xd) = *(undefined2 *)(param_2 + 8);
  *(undefined4 *)((int)param_1 + 0x36) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)param_1 + 0x42) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)((int)param_1 + 0x46) = *(undefined4 *)(param_2 + 0x18);
  *(undefined2 *)((int)param_1 + 0x4a) = *(undefined2 *)(param_2 + 0x36);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0x34);
  *(undefined4 *)((int)param_1 + 0x52) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((int)param_1 + 0x56) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((int)param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((int)param_1 + 0x62) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined2 *)((int)param_1 + 0x6a) = *(undefined2 *)(param_2 + 0x20);
  if (*(int *)(param_2 + 0x14) != 0) {
    if (param_1[0x52] != 0 || param_1[0x53] != 0) {
      uVar2 = func_0x0c486a24(param_1[0x4e],param_1[0x4f]);
      *(undefined2 *)(param_1 + 0x1a) = uVar2;
    }
    *(float *)((int)param_1 + 0x5a) =
         ((float)*(uint *)(param_2 + 0x18) / (float)*(uint *)(param_2 + 0x14)) * 3.6;
    uVar8 = *(uint *)(param_2 + 0x18);
    if (uVar8 != 0) {
      fVar15 = ((float)*(uint *)(param_2 + 0x14) * 1000.0) / (float)uVar8;
      uVar8 = (uint)(0.0 < fVar15) * (int)fVar15;
    }
    *(uint *)((int)param_1 + 0x4e) = uVar8;
  }
  if (*(int *)(param_2 + 0x1c) != 0) {
    if (param_1[0x54] != 0 || param_1[0x55] != 0) {
      uVar2 = func_0x0c486a24(param_1[0x50],param_1[0x51]);
      *(undefined2 *)((int)param_1 + 0x66) = uVar2;
    }
  }
  func_0x0c06b0e8(6,0x2c6733a7,0x2c670e35,*(undefined4 *)((int)param_1 + 0x4e),(short)param_1[0x1a],
                  *(undefined2 *)((int)param_1 + 0x66));
  *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_2 + 0x38);
  *(undefined1 *)((int)param_1 + 0x6d) = *(undefined1 *)(param_2 + 0x39);
  *(undefined1 *)((int)param_1 + 0x6e) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined4 *)((int)param_1 + 0x6f) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)param_1 + 0x73) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)param_1 + 0x77) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)((int)param_1 + 0x7b) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((int)param_1 + 0x7f) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)((int)param_1 + 0x83) = *(undefined4 *)(param_2 + 0x94);
  *(undefined1 *)((int)param_1 + 0x87) = *(undefined1 *)(param_2 + 0x98);
  param_1[0x22] = *(int *)(param_2 + 0x9c);
  *(undefined1 *)(param_1 + 0x23) = *(undefined1 *)(param_2 + 0xa0);
  *(undefined4 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  *(undefined1 *)((int)param_1 + 0x92) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)((int)param_1 + 0x93) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined1 *)(param_1 + 0x25) = *(undefined1 *)(param_2 + 0x6b);
  *(short *)((int)param_1 + 0x95) = (short)*(undefined4 *)(param_2 + 0xb4);
  iVar7 = *param_1;
  cVar4 = *(char *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x530);
  if (cVar4 != '\0') {
    cVar4 = '\x01';
  }
  *(char *)((int)param_1 + 0x97) = cVar4;
  param_1[0x26] = *(int *)(param_2 + 0x70);
  param_1[0x27] = *(int *)(param_2 + 0x74);
  param_1[0x28] = *(int *)(param_2 + 0x78);
  param_1[0x29] = *(int *)(param_2 + 0x7c);
  iVar5 = *(int *)(param_2 + 0x80);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2a] = iVar5;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined4 *)((int)param_1 + 0xc5) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x514);
  *(short *)((int)param_1 + 0xc9) =
       (short)*(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x51c);
  *(undefined4 *)((int)param_1 + 0xcb) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x518);
  *(undefined4 *)((int)param_1 + 0xcf) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x520);
  *(undefined4 *)((int)param_1 + 0xd3) =
       *(undefined4 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x524);
  *(undefined2 *)((int)param_1 + 0xd7) =
       *(undefined2 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x528);
  *(undefined1 *)((int)param_1 + 0xd9) =
       *(undefined1 *)((int)param_1 + *(int *)(iVar7 + -0xc) + 0x530);
  *(undefined2 *)((int)param_1 + 0xda) = *(undefined2 *)(param_2 + 0xa2);
  *(char *)((int)param_1 + 0xeb) =
       (0.0 < *(float *)(param_2 + 0xb0)) * (char)(int)*(float *)(param_2 + 0xb0);
  *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_2 + 0xa4);
  *(undefined1 *)((int)param_1 + 0xe2) = *(undefined1 *)(param_2 + 0xa5);
  *(undefined2 *)((int)param_1 + 0xe3) = *(undefined2 *)(param_2 + 0xb8);
  *(undefined2 *)((int)param_1 + 0xe5) = *(undefined2 *)(param_2 + 0xba);
  *(undefined2 *)((int)param_1 + 0xe7) = *(undefined2 *)(param_2 + 0xbc);
  *(undefined2 *)((int)param_1 + 0xe9) = *(undefined2 *)(param_2 + 0xbe);
  *(undefined4 *)((int)param_1 + 0xdd) = *(undefined4 *)(param_2 + 0xa8);
  *(char *)((int)param_1 + 0xe1) =
       (0.0 < *(float *)(param_2 + 0xac)) * (char)(int)*(float *)(param_2 + 0xac);
  uVar2 = *(undefined2 *)(param_2 + 0xcc);
  *(undefined2 *)(param_1 + 0x42) = uVar2;
  uVar1 = *(undefined2 *)(param_2 + 0xd0);
  *(undefined2 *)(param_1 + 0x43) = uVar1;
  uVar6 = (uint)*(ushort *)(param_2 + 0xce);
  *(ushort *)((int)param_1 + 0x10a) = *(ushort *)(param_2 + 0xce);
  uVar8 = (uint)*(ushort *)(param_2 + 0xc6);
  *(ushort *)((int)param_1 + 0x10e) = *(ushort *)(param_2 + 0xc6);
  uVar10 = (uint)*(ushort *)(param_2 + 0xca);
  *(ushort *)((int)param_1 + 0x112) = *(ushort *)(param_2 + 0xca);
  uVar13 = (uint)*(ushort *)(param_2 + 200);
  *(ushort *)(param_1 + 0x44) = *(ushort *)(param_2 + 200);
  uVar14 = (uint)*(ushort *)(param_2 + 0xc0);
  *(ushort *)((int)param_1 + 0xfe) = *(ushort *)(param_2 + 0xc0);
  uVar11 = (uint)*(ushort *)(param_2 + 0xc2);
  *(ushort *)(param_1 + 0x40) = *(ushort *)(param_2 + 0xc2);
  uVar12 = (uint)*(ushort *)(param_2 + 0xc4);
  *(ushort *)(param_1 + 0x45) = *(ushort *)(param_2 + 0xc4);
  func_0x0c06b0e8(7,0x2c6733ca,0x2c670e35,uVar2,uVar1,uVar6,uVar8,uVar10,uVar13,uVar14,uVar11,uVar12
                 );
  (**(code **)(*param_1 + 0x10))(param_1);
  iVar7 = on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c,param_1 + 0xd,0xfe);
  if (iVar7 != 0xfe) {
    uVar9 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar3 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731e9,0x2c670e35,uVar9,*puVar3,uVar6,uVar8,uVar10,uVar13,uVar14,uVar11,
                    uVar12);
  }
  *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) =
       *(uint *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcc) & 0xff000000 |
       *(uint *)((int)param_1 + 0x46) & 0xffffff;
  *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xcf) =
       *(undefined1 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x530);
  app_watchface_get_support_data_cb((int)param_1 + *(int *)(*param_1 + -0xc) + 0x2c);
  on_signal((int)param_1 + *(int *)(*param_1 + -0xc) + 4);
  func_0x0c486028(*(undefined4 *)(param_2 + 0xa8));
  func_0x0c486028(*(undefined4 *)(param_2 + 0x9c));
  func_0x0c486028(*(undefined4 *)(param_2 + 0x94));
  func_0x0c06b0e8(7,0x2c673400,0x2c670e35);
  return 1;
}


