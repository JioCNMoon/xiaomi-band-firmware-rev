/* worldclock @ 0xc80308c */

undefined4 worldclock(uint param_1,uint param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint unaff_r5;
  undefined4 unaff_r6;
  uint *unaff_r7;
  uint *unaff_r8;
  int unaff_r9;
  uint uVar8;
  uint uVar9;
  uint unaff_r10;
  undefined8 uVar10;
  
code_r0x0c80308e:
  unaff_r7[0xb] = param_1;
  do {
    func_0x0c4c7dd4(param_1,param_2,unaff_r10 + 1);
    unaff_r7[4] = (uint)(unaff_r7 + 9);
    uVar3 = func_0x0c15d368(unaff_r7 + 9,0x2f,0);
    iVar4 = func_0x0c15d828(unaff_r7[4],0x2f,0xffffffff);
    if ((uVar3 == 0xffffffff) || (iVar4 == -1)) {
      func_0x0c8547b0(3,uRam0c8030dc,uRam0c8030d8,0x196);
code_r0x0c802f36:
      if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
      }
      goto code_r0x0c802cb0;
    }
    bVar1 = (byte)unaff_r7[9];
    unaff_r7[2] = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      uVar5 = (uint)(bVar1 >> 1);
      if (uVar3 <= bVar1 >> 1) {
        uVar5 = uVar3;
      }
      unaff_r7[1] = (int)unaff_r7 + 0x25;
code_r0x0c802d34:
      if (uVar5 < 0xb) {
        *(char *)(unaff_r7 + 0xc) = (char)(uVar5 << 1);
        uVar6 = (int)unaff_r7 + 0x31;
        if (uVar5 != 0) goto code_r0x0c803058;
      }
      else {
        uVar6 = uVar5 + 0x10 & 0xfffffff0;
        *unaff_r7 = uVar5;
        unaff_r7[2] = uVar6;
        uVar6 = func_0x0c6896b8(uVar6);
        uVar5 = *unaff_r7;
        unaff_r7[0xc] = unaff_r7[2] | 1;
        unaff_r7[0xd] = uVar5;
        unaff_r7[2] = (byte)unaff_r7[9] & 1;
        unaff_r7[0xe] = uVar6;
code_r0x0c803058:
        uVar8 = unaff_r7[1];
        unaff_r7[1] = uVar5;
        uVar6 = func_0x0c4c7dd4(uVar6,uVar8);
        uVar5 = unaff_r7[1];
      }
      *(undefined1 *)(uVar6 + uVar5) = 0;
      uVar3 = uVar3 + 1;
      if (unaff_r7[2] == 0) {
        uVar5 = (uint)(byte)((byte)unaff_r7[9] >> 1);
        if (uVar3 <= (byte)((byte)unaff_r7[9] >> 1)) {
          uVar6 = (int)unaff_r7 + 0x25;
          goto code_r0x0c802d64;
        }
      }
      else {
        uVar5 = unaff_r7[10];
        if (uVar3 <= uVar5) {
          uVar6 = unaff_r7[0xb];
code_r0x0c802d64:
          uVar5 = uVar5 - uVar3;
          if (uVar5 < 0xfffffff0) {
            if (uVar5 < 0xb) {
              *(char *)(unaff_r7 + 0xf) = (char)uVar5 * '\x02';
              uVar8 = (int)unaff_r7 + 0x3d;
              if (uVar5 != 0) goto code_r0x0c80301e;
            }
            else {
              uVar9 = uVar5 + 0x10 & 0xfffffff0;
              *unaff_r7 = uVar6;
              unaff_r7[1] = uVar3;
              unaff_r7[2] = uVar5;
              uVar8 = func_0x0c6896b8(uVar9);
              uVar6 = *unaff_r7;
              uVar3 = unaff_r7[1];
              unaff_r7[0xf] = uVar9 | 1;
              uVar5 = unaff_r7[2];
              unaff_r7[0x10] = uVar5;
              unaff_r7[0x11] = uVar8;
code_r0x0c80301e:
              unaff_r7[2] = uVar5;
              func_0x0c4c7dd4(uVar8,uVar3 + uVar6);
              uVar5 = unaff_r7[2];
            }
            *(undefined1 *)(uVar8 + uVar5) = 0;
            iVar4 = func_0x0c8399c0(*(undefined4 *)(unaff_r9 + 0x100),unaff_r7 + 0xc,unaff_r7 + 0xf,
                                    unaff_r7[3]);
            if (iVar4 == 0) {
              if ((int)((uint)(byte)unaff_r7[0xf] << 0x1f) < 0) {
                func_0x0c6888b8(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
              }
              if ((int)((uint)(byte)unaff_r7[0xc] << 0x1f) < 0) {
                func_0x0c6888b8(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
              }
              goto code_r0x0c802f36;
            }
            unaff_r7[0x12] = 0;
            func_0x0c7ff9c4(unaff_r7 + 0x15,unaff_r7 + 0x12,unaff_r7[4]);
            if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
            }
            uVar5 = unaff_r7[0x16];
            uVar6 = unaff_r7[0x17];
            uVar3 = unaff_r7[0x12];
            *unaff_r8 = unaff_r7[0x15];
            unaff_r8[1] = uVar5;
            unaff_r8[2] = uVar6;
            if ((int)((uint)(byte)uVar3 << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[0x14],unaff_r7[0x12] & 0xfffffffe);
            }
            if ((int)((uint)(byte)unaff_r7[0xf] << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
            }
            if ((int)((uint)(byte)unaff_r7[0xc] << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
            }
            if ((int)((uint)(byte)unaff_r7[9] << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
            }
            func_0x0c7d6b7c();
            unaff_r8 = (uint *)0x0;
            unaff_r9 = 3;
            uVar3 = func_0x0c802844();
            if (uVar3 == 0) {
              func_0x0c8547b0(1,uRam0c802edc,uRam0c802ed8,0x1aa);
            }
            else {
              unaff_r7[0x12] = uVar3;
              piVar2 = *(int **)(unaff_r7[0x25] + 0x10);
              unaff_r7[0x15] = unaff_r5;
              unaff_r6 = extraout_r1;
              if (piVar2 == (int *)0x0) goto code_r0x0c802f64;
              if (*(code **)(*piVar2 + 0x18) == pcRam0c802ed0) {
                uVar7 = *(undefined4 *)(piVar2[1] + 8);
                *(uint *)(uVar3 + 0x2c) = *(uint *)(uVar3 + 0x2c) & 0xfffff0ff | 0x200;
                func_0x0c7f83c4();
                uVar10 = func_0x0c7d62fc(0,3);
                if ((int)uVar10 == 0) {
                  uVar10 = executive_event_know_cd(uVar7,(int)((ulonglong)uVar10 >> 0x20),0,3);
                  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
                  func_0x0c7f9760(uVar3,uVar7,(int)uVar10,uVar7);
                }
              }
              else {
                (**(code **)(*piVar2 + 0x18))(piVar2,unaff_r7 + 0x12,unaff_r7 + 0x15);
              }
            }
            func_0x0c7d644c();
            unaff_r6 = 1;
code_r0x0c802cb0:
            if ((int)((uint)(byte)unaff_r7[6] << 0x1f) < 0) {
              func_0x0c6888b8(unaff_r7[8],unaff_r7[6] & 0xfffffffe);
              return unaff_r6;
            }
            return unaff_r6;
          }
        }
      }
    }
    else {
      uVar5 = unaff_r7[10];
      if (uVar3 <= unaff_r7[10]) {
        uVar5 = uVar3;
      }
      unaff_r7[1] = unaff_r7[0xb];
      if (uVar5 < 0xfffffff0) goto code_r0x0c802d34;
    }
code_r0x0c802f64:
    while( true ) {
      func_0x0c12bd0c();
      unaff_r10 = *(uint *)(unaff_r5 + 0x50);
      param_2 = *(uint *)(unaff_r5 + 0x54);
      if (unaff_r10 < 0xb) break;
      unaff_r7[2] = param_2;
      if (unaff_r10 < 0xfffffff0) {
        uVar3 = unaff_r10 + 0x10 & 0xfffffff0;
        unaff_r7[4] = uVar3;
        param_1 = func_0x0c6896b8(uVar3);
        param_2 = unaff_r7[2];
        unaff_r7[9] = unaff_r7[4] | 1;
        unaff_r7[10] = unaff_r10;
        goto code_r0x0c80308e;
      }
    }
    *(char *)(unaff_r7 + 9) = (char)(unaff_r10 << 1);
    param_1 = (int)unaff_r7 + 0x25;
  } while( true );
}

