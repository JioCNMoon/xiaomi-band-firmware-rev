/* app_func_bitmap @ 0xc20ab64 */

uint app_func_bitmap(void)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *unaff_r4;
  int *unaff_r5;
  uint *puVar8;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r8;
  undefined8 uVar9;
  
  func_0x0c21a270();
  *(int *)(unaff_r7 + 4) = unaff_r4[1];
  func_0x0c21a1ac();
  uVar4 = 0xa7;
code_r0x0c20ab16:
  unaff_r5[0x47] = unaff_r4[1];
  unaff_r5[0x46] = unaff_r5[0x41];
  uVar9 = func_0x0c21a270(unaff_r8,uVar4);
  iVar6 = unaff_r4[4];
code_r0x0c20a5d2:
  do {
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    if (iVar6 + 0x47 < 0 != SCARRY4(iVar6,0x47)) {
      if (iVar6 + 0x66 < 0 != SCARRY4(iVar6,0x66)) {
code_r0x0c20a57c:
        return 0;
      }
      iVar6 = iVar6 + 0x66;
      switch(iVar6) {
      case 0:
        uVar5 = func_0x0c2be9f4(uVar2,*(undefined4 *)(iVar3 + 0x100),*(undefined4 *)(iVar3 + 0x104))
        ;
        if (uVar5 == 0) {
          uVar2 = func_0x0c2be76c(uVar2,uRam0c2caaf0,1);
          return uVar2;
        }
        func_0x0c2beae0(uVar2,unaff_r8[0x40]);
        unaff_r8[0x40] = uVar5;
        unaff_r8[0x3d] = unaff_r8[0x3d] | 0x20;
        uVar4 = uRam0c2caaf4;
        puVar8 = (uint *)(uVar5 + unaff_r8[0x41] * 0x10);
        goto code_r0x0c2caa9a;
      case 1:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
      case 0x17:
      case 0x18:
      case 0x19:
      case 0x1a:
      case 0x1b:
      case 0x1c:
        *(int *)(iVar3 + 0xc4) = iVar6;
        uVar4 = *(undefined4 *)(unaff_r7 + 4);
        uVar2 = *(uint *)(iVar3 + 8) | 0x80;
        *(undefined4 *)(iVar3 + 0xc0) = 0xc20a5ec;
        *(char *)(iVar3 + 200) = (char)uVar4;
        *(uint *)(iVar3 + 8) = uVar2;
        return uVar2;
      case 2:
        if (iVar6 == 0x1e) {
          return uVar2;
        }
        goto code_r0x0c2ca93c;
      case 0x1d:
        if (unaff_r8 != (uint *)0x0) {
          if (*(byte *)(unaff_r4 + 6) < 0x10) {
            iVar6 = (1 << (uint)*(byte *)(unaff_r4 + 6)) + -1;
            if (*(char *)((int)unaff_r4 + 0x19) == '\0') {
              uVar1 = (ushort)unaff_r8[2];
joined_r0x0c2ca9d4:
              if (iVar6 < (int)(uint)uVar1) {
code_r0x0c2ca98e:
                func_0x0c2be2c8(unaff_r5,uRam0c2ca9d8);
              }
            }
            else if (*(char *)((int)unaff_r4 + 0x19) == '\x02') {
              if (((int)(uint)*(ushort *)((int)unaff_r8 + 2) <= iVar6) &&
                 ((int)(uint)(ushort)unaff_r8[1] <= iVar6)) {
                uVar1 = *(ushort *)((int)unaff_r8 + 6);
                goto joined_r0x0c2ca9d4;
              }
              goto code_r0x0c2ca98e;
            }
            uVar2 = *unaff_r8;
            uVar5 = unaff_r8[1];
            unaff_r4[0x28] = uVar2;
            unaff_r4[0x29] = uVar5;
            unaff_r5 = unaff_r4 + 0x2a;
            goto code_r0x0c2ca92e;
          }
          uVar2 = *unaff_r8;
          uVar5 = unaff_r8[1];
          unaff_r4[0x28] = uVar2;
          unaff_r4[0x29] = uVar5;
          *(short *)(unaff_r4 + 0x2a) = (short)unaff_r8[2];
        }
        break;
      case 0x1e:
code_r0x0c2ca92e:
        *(short *)unaff_r5 = (short)unaff_r8[2];
        if (unaff_r6 == 0) {
          *(undefined2 *)((int)unaff_r4 + 0x16) = 1;
          goto code_r0x0c2ca93c;
        }
        break;
      default:
        goto code_r0x0c20a57c;
      }
      *(short *)((int)unaff_r4 + 0x16) = (short)unaff_r6;
code_r0x0c2ca93c:
      unaff_r4[2] = unaff_r4[2] | 0x10;
      unaff_r4[0x3d] = unaff_r4[0x3d] | 0x2000;
      return uVar2;
    }
    if (iVar6 == 0x3c) {
      iVar6 = func_0x0c2030b0();
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      iVar6 = func_0x0c20a4ec();
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      unaff_r5 = (int *)unaff_r4[0x10];
      unaff_r8 = (uint *)(unaff_r5 + 0x40);
      if (unaff_r4[1] != unaff_r5[0x47]) {
        func_0x0c21a270(unaff_r8,0xc0);
        *(int *)(unaff_r7 + 4) = unaff_r4[1];
        func_0x0c21a1ac(unaff_r8,unaff_r7 + 4);
        uVar4 = 0xa3;
        goto code_r0x0c20ab16;
      }
      unaff_r5[0x46] = unaff_r5[0x41];
      uVar9 = func_0x0c21a270(unaff_r8,0xa3);
      iVar6 = unaff_r4[4];
      goto code_r0x0c20a5d2;
    }
    if (iVar6 != 0x3e) {
      return 0;
    }
    iVar6 = func_0x0c2030b0();
    if ((iVar6 != 0) || (iVar6 = func_0x0c20a4ec(), iVar6 != 0)) {
      return 0xffffffff;
    }
    unaff_r5 = (int *)unaff_r4[0x10];
    unaff_r8 = (uint *)(unaff_r5 + 0x40);
    if (unaff_r4[1] != unaff_r5[0x47]) goto code_r0x0c20ab96;
    unaff_r5[0x46] = unaff_r5[0x41];
    uVar9 = func_0x0c21a270(unaff_r8,0xa5);
    iVar6 = unaff_r4[4];
  } while( true );
code_r0x0c2caa9a:
  if ((*unaff_r4 == 0) || (unaff_r4[2] == 0)) {
    uVar5 = func_0x0c2be618(uVar2,uVar4);
  }
  else {
    *(char *)(puVar8 + 1) = (char)unaff_r4[1];
    iVar6 = func_0x0c4c8604();
    uVar5 = func_0x0c2be994(uVar2,iVar6 + 1);
    *puVar8 = uVar5;
    if (uVar5 == 0) {
code_r0x0c2caac8:
      if (unaff_r6 < 1) {
        return uVar5;
      }
      uVar2 = func_0x0c2be76c(uVar2,uRam0c2caaec,1);
      return uVar2;
    }
    func_0x0c4c8e04(uVar5,*unaff_r4,iVar6 + 1);
    uVar5 = func_0x0c2be9b4(uVar2,unaff_r4[3],10);
    puVar8[2] = uVar5;
    if (uVar5 == 0) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      uVar5 = func_0x0c2beae0(uVar2,*puVar8);
      *puVar8 = *(uint *)(unaff_r7 + 4);
      goto code_r0x0c2caac8;
    }
    iVar6 = unaff_r4[2];
    uVar7 = unaff_r4[3];
    puVar8[3] = uVar7;
    uVar5 = func_0x0c4c8e04(uVar5,iVar6,uVar7 * 10);
    unaff_r8[2] = unaff_r8[2] | 0x2000;
    unaff_r8[0x41] = unaff_r8[0x41] + 1;
    puVar8 = puVar8 + 4;
    unaff_r4 = unaff_r4 + 4;
  }
  unaff_r6 = unaff_r6 + -1;
  if (unaff_r6 == 0) {
    return uVar5;
  }
  goto code_r0x0c2caa9a;
code_r0x0c20ab96:
  func_0x0c21a270(unaff_r8,0xc0);
  *(int *)(unaff_r7 + 4) = unaff_r4[1];
  func_0x0c21a1ac(unaff_r8,unaff_r7 + 4);
  uVar4 = 0xa5;
  goto code_r0x0c20ab16;
}

