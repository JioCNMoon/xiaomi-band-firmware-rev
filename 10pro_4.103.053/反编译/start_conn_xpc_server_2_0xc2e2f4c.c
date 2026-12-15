// start_conn_xpc_server_2 @ 0xc2e2f4c  (thumb)

void start_conn_xpc_server_2(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iStack_20;
  int aiStack_1c [2];
  undefined1 auStack_14 [4];
  
  iStack_20 = param_3;
  aiStack_1c[0] = param_1;
  iVar2 = func_0x0c596e18(param_3,0,0x28c);
  cVar1 = *(char *)(param_2 + 8);
  *(char *)(iVar2 + 0xbc) = cVar1;
  if ((((cVar1 != '\0') &&
       (*(int *)(iVar2 + 0xc0) = (int)*(short *)(param_2 + 0xc), cVar1 != '\x01')) &&
      (*(int *)(iVar2 + 0xc4) = (int)*(short *)(param_2 + 0xe), cVar1 != '\x02')) &&
     ((((*(int *)(iVar2 + 200) = (int)*(short *)(param_2 + 0x10), cVar1 != '\x03' &&
        (*(int *)(iVar2 + 0xcc) = (int)*(short *)(param_2 + 0x12), cVar1 != '\x04')) &&
       ((*(int *)(iVar2 + 0xd0) = (int)*(short *)(param_2 + 0x14), cVar1 != '\x05' &&
        ((*(int *)(iVar2 + 0xd4) = (int)*(short *)(param_2 + 0x16), cVar1 != '\x06' &&
         (*(int *)(iVar2 + 0xd8) = (int)*(short *)(param_2 + 0x18), cVar1 != '\a')))))) &&
      ((*(int *)(iVar2 + 0xdc) = (int)*(short *)(param_2 + 0x1a), cVar1 != '\b' &&
       ((((*(int *)(iVar2 + 0xe0) = (int)*(short *)(param_2 + 0x1c), cVar1 != '\t' &&
          (*(int *)(iVar2 + 0xe4) = (int)*(short *)(param_2 + 0x1e), cVar1 != '\n')) &&
         (*(int *)(iVar2 + 0xe8) = (int)*(short *)(param_2 + 0x20), cVar1 != '\v')) &&
        ((*(int *)(iVar2 + 0xec) = (int)*(short *)(param_2 + 0x22), cVar1 != '\f' &&
         (*(int *)(iVar2 + 0xf0) = (int)*(short *)(param_2 + 0x24), cVar1 != '\r')))))))))) {
    *(int *)(iVar2 + 0xf4) = (int)*(short *)(param_2 + 0x26);
  }
  cVar1 = *(char *)(param_2 + 9);
  *(char *)(iVar2 + 0xbd) = cVar1;
  if (((cVar1 != '\0') &&
      (*(int *)(iVar2 + 0xf8) = (int)*(short *)(param_2 + 0x28), cVar1 != '\x01')) &&
     ((((*(int *)(iVar2 + 0xfc) = (int)*(short *)(param_2 + 0x2a), cVar1 != '\x02' &&
        (((*(int *)(iVar2 + 0x100) = (int)*(short *)(param_2 + 0x2c), cVar1 != '\x03' &&
          (*(int *)(iVar2 + 0x104) = (int)*(short *)(param_2 + 0x2e), cVar1 != '\x04')) &&
         (*(int *)(iVar2 + 0x108) = (int)*(short *)(param_2 + 0x30), cVar1 != '\x05')))) &&
       (((*(int *)(iVar2 + 0x10c) = (int)*(short *)(param_2 + 0x32), cVar1 != '\x06' &&
         (*(int *)(iVar2 + 0x110) = (int)*(short *)(param_2 + 0x34), cVar1 != '\a')) &&
        (*(int *)(iVar2 + 0x114) = (int)*(short *)(param_2 + 0x36), cVar1 != '\b')))) &&
      (*(int *)(iVar2 + 0x118) = (int)*(short *)(param_2 + 0x38), cVar1 != '\t')))) {
    *(int *)(iVar2 + 0x11c) = (int)*(short *)(param_2 + 0x3a);
  }
  cVar1 = *(char *)(param_2 + 10);
  *(char *)(iVar2 + 0xbe) = cVar1;
  if ((((cVar1 != '\0') &&
       (*(int *)(iVar2 + 0x120) = (int)*(short *)(param_2 + 0x3c), cVar1 != '\x01')) &&
      ((*(int *)(iVar2 + 0x124) = (int)*(short *)(param_2 + 0x3e), cVar1 != '\x02' &&
       (((*(int *)(iVar2 + 0x128) = (int)*(short *)(param_2 + 0x40), cVar1 != '\x03' &&
         (*(int *)(iVar2 + 300) = (int)*(short *)(param_2 + 0x42), cVar1 != '\x04')) &&
        (*(int *)(iVar2 + 0x130) = (int)*(short *)(param_2 + 0x44), cVar1 != '\x05')))))) &&
     (((*(int *)(iVar2 + 0x134) = (int)*(short *)(param_2 + 0x46), cVar1 != '\x06' &&
       (*(int *)(iVar2 + 0x138) = (int)*(short *)(param_2 + 0x48), cVar1 != '\a')) &&
      ((*(int *)(iVar2 + 0x13c) = (int)*(short *)(param_2 + 0x4a), cVar1 != '\b' &&
       (((*(int *)(iVar2 + 0x140) = (int)*(short *)(param_2 + 0x4c), cVar1 != '\t' &&
         (*(int *)(iVar2 + 0x144) = (int)*(short *)(param_2 + 0x4e), cVar1 != '\n')) &&
        ((*(int *)(iVar2 + 0x148) = (int)*(short *)(param_2 + 0x50), cVar1 != '\v' &&
         ((*(int *)(iVar2 + 0x14c) = (int)*(short *)(param_2 + 0x52), cVar1 != '\f' &&
          (*(int *)(iVar2 + 0x150) = (int)*(short *)(param_2 + 0x54), cVar1 != '\r')))))))))))) {
    *(int *)(iVar2 + 0x154) = (int)*(short *)(param_2 + 0x56);
  }
  cVar1 = *(char *)(param_2 + 0xb);
  *(char *)(iVar2 + 0xbf) = cVar1;
  if ((((((cVar1 != '\0') &&
         (*(int *)(iVar2 + 0x158) = (int)*(short *)(param_2 + 0x58), cVar1 != '\x01')) &&
        (*(int *)(iVar2 + 0x15c) = (int)*(short *)(param_2 + 0x5a), cVar1 != '\x02')) &&
       ((*(int *)(iVar2 + 0x160) = (int)*(short *)(param_2 + 0x5c), cVar1 != '\x03' &&
        (*(int *)(iVar2 + 0x164) = (int)*(short *)(param_2 + 0x5e), cVar1 != '\x04')))) &&
      ((*(int *)(iVar2 + 0x168) = (int)*(short *)(param_2 + 0x60), cVar1 != '\x05' &&
       ((*(int *)(iVar2 + 0x16c) = (int)*(short *)(param_2 + 0x62), cVar1 != '\x06' &&
        (*(int *)(iVar2 + 0x170) = (int)*(short *)(param_2 + 100), cVar1 != '\a')))))) &&
     ((*(int *)(iVar2 + 0x174) = (int)*(short *)(param_2 + 0x66), cVar1 != '\b' &&
      (*(int *)(iVar2 + 0x178) = (int)*(short *)(param_2 + 0x68), cVar1 != '\t')))) {
    *(int *)(iVar2 + 0x17c) = (int)*(short *)(param_2 + 0x6a);
  }
  *(undefined4 *)(iVar2 + 0x180) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(iVar2 + 0x184) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(iVar2 + 0x188) = *(undefined4 *)(param_2 + 0x74);
  *(uint *)(iVar2 + 0x18c) = (uint)*(ushort *)(param_2 + 0x78);
  *(uint *)(iVar2 + 400) = (uint)*(ushort *)(param_2 + 0x7a);
  cVar1 = *(char *)(param_2 + 0x7c);
  *(char *)(iVar2 + 0x194) = cVar1;
  if ((((((cVar1 != '\0') &&
         (*(int *)(iVar2 + 0x198) = (int)*(short *)(param_2 + 0x80), cVar1 != '\x01')) &&
        (*(int *)(iVar2 + 0x19c) = (int)*(short *)(param_2 + 0x82), cVar1 != '\x02')) &&
       ((*(int *)(iVar2 + 0x1a0) = (int)*(short *)(param_2 + 0x84), cVar1 != '\x03' &&
        (*(int *)(iVar2 + 0x1a4) = (int)*(short *)(param_2 + 0x86), cVar1 != '\x04')))) &&
      (((*(int *)(iVar2 + 0x1a8) = (int)*(short *)(param_2 + 0x88), cVar1 != '\x05' &&
        ((*(int *)(iVar2 + 0x1ac) = (int)*(short *)(param_2 + 0x8a), cVar1 != '\x06' &&
         (*(int *)(iVar2 + 0x1b0) = (int)*(short *)(param_2 + 0x8c), cVar1 != '\a')))) &&
       (*(int *)(iVar2 + 0x1b4) = (int)*(short *)(param_2 + 0x8e), cVar1 != '\b')))) &&
     ((((*(int *)(iVar2 + 0x1b8) = (int)*(short *)(param_2 + 0x90), cVar1 != '\t' &&
        (*(int *)(iVar2 + 0x1bc) = (int)*(short *)(param_2 + 0x92), cVar1 != '\n')) &&
       (*(int *)(iVar2 + 0x1c0) = (int)*(short *)(param_2 + 0x94), cVar1 != '\v')) &&
      (*(int *)(iVar2 + 0x1c4) = (int)*(short *)(param_2 + 0x96), cVar1 != '\f')))) {
    *(int *)(iVar2 + 0x1c8) = (int)*(short *)(param_2 + 0x98);
  }
  cVar1 = *(char *)(param_2 + 0x7d);
  *(char *)(iVar2 + 0x195) = cVar1;
  if ((((((cVar1 != '\0') &&
         (*(int *)(iVar2 + 0x1cc) = (int)*(short *)(param_2 + 0x9a), cVar1 != '\x01')) &&
        ((*(int *)(iVar2 + 0x1d0) = (int)*(short *)(param_2 + 0x9c), cVar1 != '\x02' &&
         ((*(int *)(iVar2 + 0x1d4) = (int)*(short *)(param_2 + 0x9e), cVar1 != '\x03' &&
          (*(int *)(iVar2 + 0x1d8) = (int)*(short *)(param_2 + 0xa0), cVar1 != '\x04')))))) &&
       (*(int *)(iVar2 + 0x1dc) = (int)*(short *)(param_2 + 0xa2), cVar1 != '\x05')) &&
      (((((*(int *)(iVar2 + 0x1e0) = (int)*(short *)(param_2 + 0xa4), cVar1 != '\x06' &&
          (*(int *)(iVar2 + 0x1e4) = (int)*(short *)(param_2 + 0xa6), cVar1 != '\a')) &&
         (*(int *)(iVar2 + 0x1e8) = (int)*(short *)(param_2 + 0xa8), cVar1 != '\b')) &&
        ((*(int *)(iVar2 + 0x1ec) = (int)*(short *)(param_2 + 0xaa), cVar1 != '\t' &&
         (*(int *)(iVar2 + 0x1f0) = (int)*(short *)(param_2 + 0xac), cVar1 != '\n')))) &&
       (*(int *)(iVar2 + 500) = (int)*(short *)(param_2 + 0xae), cVar1 != '\v')))) &&
     (*(int *)(iVar2 + 0x1f8) = (int)*(short *)(param_2 + 0xb0), cVar1 != '\f')) {
    *(int *)(iVar2 + 0x1fc) = (int)*(short *)(param_2 + 0xb2);
  }
  *(undefined1 *)(iVar2 + 0x200) = *(undefined1 *)(param_2 + 0x7e);
  *(undefined4 *)(iVar2 + 0x208) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar2 + 0x20c) = *(undefined4 *)(param_2 + 0xb8);
  uVar3 = *(undefined4 *)(param_2 + 0xb4);
  *(int *)(iVar2 + 0x228) = iStack_20;
  *(undefined4 *)(iVar2 + 0x210) = uVar3;
  iVar2 = *(int *)(*(int *)(aiStack_1c[0] + 0x80) + 0x3c);
  if (iVar2 != -1) {
    *(int *)(iStack_20 + 0x288) = iVar2;
    iVar4 = *(int *)(aiStack_1c[0] + 0x80);
    uVar5 = *(uint *)(iVar4 + 0x3c);
    if (uVar5 == 0) goto LAB_0c2e3362;
    do {
      uVar5 = uVar5 ^ uVar5 << 0xd;
      uVar5 = uVar5 ^ uVar5 >> 0x11;
      *(uint *)(iVar4 + 0x3c) = uVar5 ^ uVar5 << 5;
      iVar4 = *(int *)(aiStack_1c[0] + 0x80);
      uVar5 = *(uint *)(iVar4 + 0x3c);
    } while ((int)uVar5 < 0);
  }
  iVar2 = *(int *)(iStack_20 + 0x288);
LAB_0c2e3362:
  if (iVar2 == 0) {
    uVar6 = (uint)auStack_14 ^ (uint)aiStack_1c ^ (uint)&iStack_20;
    uVar5 = uVar6 ^ uVar6 >> 10;
    bVar7 = uVar5 == uVar6 >> 0x14;
    if (bVar7) {
      uVar5 = 0x7384;
    }
    if (!bVar7) {
      uVar5 = uVar5 ^ uVar6 >> 0x14;
    }
    *(uint *)(iStack_20 + 0x288) = uVar5;
  }
  return;
}


