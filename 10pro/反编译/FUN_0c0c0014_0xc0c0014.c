// FUN_0c0c0014 @ 0xc0c0014  (thumb)

void FUN_0c0c0014(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
LAB_0c0bfc4e:
  *(int *)(unaff_r5 + 0x24) = in_r3;
  unaff_r5 = FUN_0c0a9e4c();
  if (unaff_r5 != 0) goto LAB_0c0bfc08;
LAB_0c0bfc5e:
  iVar4 = *(int *)(unaff_r7 + 0x38);
  iVar5 = *(int *)(unaff_r7 + 0x3c);
  iVar6 = *(int *)(unaff_r7 + 0x30);
  iVar7 = *(int *)(unaff_r7 + 0x34);
LAB_0c0bfc6e:
  *(float *)(unaff_r7 + 200) = (float)(longlong)iVar6;
  *(float *)(unaff_r7 + 0xcc) = (float)(longlong)iVar7;
  *(float *)(unaff_r7 + 0xd0) = (float)(longlong)iVar4;
  *(float *)(unaff_r7 + 0xd4) = (float)(longlong)iVar5;
  FUN_0c081618(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0xac);
  unaff_r10 = unaff_r10 + 1;
  if (*(uint *)(unaff_r7 + 0xc) == unaff_r10) {
    return;
  }
  do {
    uVar2 = (uint)(*(int *)(unaff_r4 + 0x50) << 2) >> 0x11;
    bVar3 = unaff_r10 != uVar2 * (unaff_r10 / uVar2);
    if (!bVar3) {
      *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + 1;
    }
    unaff_r8 = FUN_0c0aa5f0(unaff_r10,0,*(undefined4 *)(unaff_r7 + 8),
                            *(undefined4 *)(unaff_r4 + 0x48));
    iVar4 = FUN_0c0a9e28();
    while (iVar4 != 0) {
      if ((*(int *)(iVar4 + 0xc) <= unaff_r8) && (unaff_r8 <= *(int *)(iVar4 + 0x10))) {
        if (bVar3) {
          FUN_0c0beeec();
          FUN_0c0befb8();
          goto LAB_0c0c0178;
        }
        FUN_0c0bedd4();
        FUN_0c0beeec();
        FUN_0c0befb8();
        if ((int)((uint)*(byte *)(unaff_r4 + 0x53) << 0x19) < 0) goto LAB_0c0bfb4a;
        uVar2 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
        goto LAB_0c0c0060;
      }
      FUN_0c076d5c();
      FUN_0c076fd4();
      FUN_0c076fd4();
      iVar4 = FUN_0c0a9e4c();
    }
    FUN_0c0befb8();
    if ((int)((uint)*(byte *)(unaff_r4 + 0x53) << 0x19) < 0) {
      if (bVar3) {
LAB_0c0c0178:
        uVar1 = *(undefined4 *)(unaff_r7 + 0xdc);
        uVar2 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
      }
      else {
LAB_0c0bfb4a:
        iVar4 = *(int *)(unaff_r4 + 0x40);
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *(undefined4 *)(unaff_r7 + 0x5c) = 0;
        *(undefined4 *)(unaff_r7 + 0x60) = 0;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(undefined4 *)(unaff_r7 + 0x68) = 0;
        if (iVar4 == 0) {
          FUN_0c0ad9e8(unaff_r7 + 0x58,0x14,0x2cb991f0,unaff_r8);
          *(int *)(unaff_r7 + 0x148) = unaff_r7 + 0x58;
          *(byte *)(unaff_r7 + 0x188) = *(byte *)(unaff_r7 + 0x188) | 0x40;
        }
        else if ((*(int *)(unaff_r4 + 0x5c) < (int)(uint)*(ushort *)(unaff_r7 + 0x10)) ||
                (iVar4 = *(int *)(iVar4 + (*(ushort *)(unaff_r7 + 0x10) + 0x3fffffff) * 4),
                iVar4 == 0)) {
          *(undefined4 *)(unaff_r7 + 0x148) = 0;
        }
        else {
          *(int *)(unaff_r7 + 0x148) = iVar4;
          *(byte *)(unaff_r7 + 0x188) = *(byte *)(unaff_r7 + 0x188) & 0xbf;
        }
        FUN_0c0bf388();
        FUN_0c0802fc(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 300,unaff_r7 + 0x48);
        uVar1 = *(undefined4 *)(unaff_r7 + 0x9c);
        uVar2 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
      }
LAB_0c0bfbb6:
      if (unaff_r10 == uVar2) goto LAB_0c0c006a;
LAB_0c0bfbbc:
      if (((unaff_r10 != 0) || (iVar4 = *(int *)(unaff_r4 + 0x44), iVar4 == 8)) || (iVar4 == 0x10))
      goto LAB_0c0bfbda;
      if (iVar4 != 2) goto joined_r0x0c0bfbd4;
LAB_0c0c0084:
      *(undefined4 *)(unaff_r4 + 100) = uVar1;
      unaff_r5 = FUN_0c0a9e28();
      if (unaff_r5 == 0) goto LAB_0c0c0094;
LAB_0c0bfbe8:
      unaff_r9 = unaff_r10 & 0xff;
      if (bVar3) break;
      do {
        while( true ) {
          if ((*(int *)(unaff_r5 + 0xc) <= unaff_r8) && (unaff_r8 <= *(int *)(unaff_r5 + 0x10))) {
            FUN_0c0bedd4();
            FUN_0c0beeec();
          }
          if (*(uint *)(unaff_r5 + 0x14) != unaff_r9) break;
          if (*(int *)(unaff_r5 + 0x1c) == 0) {
            iVar4 = *(int *)(unaff_r7 + 0xdc);
          }
          else {
            iVar4 = *(int *)(unaff_r7 + 0x9c);
          }
          *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r7 + 0x34);
          if (iVar4 << 0x1f < 0) {
            if ((*(int *)(unaff_r4 + 0x44) == 2) || (*(int *)(unaff_r4 + 0x44) == 4)) {
              iVar4 = iVar4 + 1;
            }
            else {
              iVar4 = iVar4 + -1;
            }
          }
          *(int *)(unaff_r5 + 0x24) = iVar4;
          unaff_r5 = FUN_0c0a9e4c();
          if (unaff_r5 == 0) goto LAB_0c0bfd1c;
        }
        if (*(uint *)(unaff_r5 + 0x18) == unaff_r9) {
          if (*(int *)(unaff_r5 + 0x20) == 0) {
            iVar4 = *(int *)(unaff_r7 + 0xdc);
          }
          else {
            iVar4 = *(int *)(unaff_r7 + 0x9c);
          }
          *(undefined4 *)(unaff_r5 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
          if (iVar4 << 0x1f < 0) {
            if ((*(int *)(unaff_r4 + 0x44) == 2) || (*(int *)(unaff_r4 + 0x44) == 4)) {
              iVar4 = iVar4 + -1;
            }
            else {
              iVar4 = iVar4 + 1;
            }
          }
          *(int *)(unaff_r5 + 0x28) = iVar4;
        }
        unaff_r5 = FUN_0c0a9e4c();
      } while (unaff_r5 != 0);
LAB_0c0bfd1c:
      iVar4 = *(int *)(unaff_r7 + 0x38);
      iVar5 = *(int *)(unaff_r7 + 0x3c);
      iVar6 = *(int *)(unaff_r7 + 0x30);
      iVar7 = *(int *)(unaff_r7 + 0x34);
    }
    else {
      uVar2 = *(ushort *)(unaff_r4 + 0x50) & 0x7fff;
      if (bVar3) {
        uVar1 = *(undefined4 *)(unaff_r7 + 0xdc);
        goto LAB_0c0bfbb6;
      }
LAB_0c0c0060:
      uVar1 = *(undefined4 *)(unaff_r7 + 0x9c);
      if (unaff_r10 != uVar2) goto LAB_0c0bfbbc;
LAB_0c0c006a:
      iVar4 = *(int *)(unaff_r4 + 0x44);
      if ((iVar4 != 8) && (iVar4 != 0x10)) {
        if (iVar4 != 2) {
joined_r0x0c0bfbd4:
          if (iVar4 == 4) goto LAB_0c0c0084;
        }
        *(undefined4 *)(unaff_r4 + 0x60) = uVar1;
      }
LAB_0c0bfbda:
      unaff_r5 = FUN_0c0a9e28();
      if (unaff_r5 != 0) goto LAB_0c0bfbe8;
LAB_0c0c0094:
      iVar4 = *(int *)(unaff_r7 + 0x38);
      iVar5 = *(int *)(unaff_r7 + 0x3c);
      iVar6 = *(int *)(unaff_r7 + 0x30);
      iVar7 = *(int *)(unaff_r7 + 0x34);
      if (bVar3) goto LAB_0c0bfc6e;
    }
    *(float *)(unaff_r7 + 0x88) = (float)(longlong)iVar6;
    *(float *)(unaff_r7 + 0x8c) = (float)(longlong)iVar7;
    *(float *)(unaff_r7 + 0x90) = (float)(longlong)iVar4;
    *(float *)(unaff_r7 + 0x94) = (float)(longlong)iVar5;
    FUN_0c081618(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x6c);
    unaff_r10 = unaff_r10 + 1;
    if (unaff_r10 == *(uint *)(unaff_r7 + 0xc)) {
      return;
    }
  } while( true );
  while( true ) {
    if (unaff_r9 == *(uint *)(unaff_r5 + 0x18)) {
      if (*(int *)(unaff_r5 + 0x20) == 0) {
        iVar4 = *(int *)(unaff_r7 + 0xdc);
      }
      else {
        iVar4 = *(int *)(unaff_r7 + 0x9c);
      }
      *(undefined4 *)(unaff_r5 + 0x38) = *(undefined4 *)(unaff_r7 + 0x34);
      if (iVar4 << 0x1f < 0) {
        if ((*(int *)(unaff_r4 + 0x44) == 2) || (*(int *)(unaff_r4 + 0x44) == 4)) {
          iVar4 = iVar4 + -1;
        }
        else {
          iVar4 = iVar4 + 1;
        }
      }
      *(int *)(unaff_r5 + 0x28) = iVar4;
    }
    unaff_r5 = FUN_0c0a9e4c();
    if (unaff_r5 == 0) break;
LAB_0c0bfc08:
    if ((*(int *)(unaff_r5 + 0xc) <= unaff_r8) && (unaff_r8 <= *(int *)(unaff_r5 + 0x10))) {
      FUN_0c0beeec();
    }
    if (unaff_r9 == *(uint *)(unaff_r5 + 0x14)) {
      if (*(int *)(unaff_r5 + 0x1c) == 0) {
        in_r3 = *(int *)(unaff_r7 + 0xdc);
      }
      else {
        in_r3 = *(int *)(unaff_r7 + 0x9c);
      }
      *(undefined4 *)(unaff_r5 + 0x30) = *(undefined4 *)(unaff_r7 + 0x34);
      if (in_r3 << 0x1f < 0) {
        if ((*(int *)(unaff_r4 + 0x44) == 2) || (*(int *)(unaff_r4 + 0x44) == 4)) {
          in_r3 = in_r3 + 1;
        }
        else {
          in_r3 = in_r3 + -1;
        }
      }
      goto LAB_0c0bfc4e;
    }
  }
  goto LAB_0c0bfc5e;
}


