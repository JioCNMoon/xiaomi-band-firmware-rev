// FUN_0c304f2c @ 0xc304f2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c304f2c(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  undefined2 unaff_r4;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_NG;
  char in_OV;
  undefined8 uVar8;
  int in_stack_00000340;
  
  if (in_NG == in_OV) {
    *(undefined2 *)(param_4 + 8) = unaff_r4;
  }
  if (*(byte *)(unaff_r7 + 7) < 0xb5) {
    *(undefined2 *)(param_4 + 0x18) = 0xc;
    *(ushort *)(unaff_r7 + 2) = (ushort)*(byte *)(param_2 + 0x1d);
    bVar1 = *(byte *)(param_3 + 0x1d);
    *(ushort *)(bVar1 + 0x16) = (ushort)bVar1;
    *(ushort *)(param_2 + 0xe) = (ushort)bVar1;
    *(short *)(bVar1 + 2) = (short)in_stack_00000340;
    *(ushort *)(param_3 + 0x10) = (ushort)bVar1;
    *(short *)(in_stack_00000340 + 0xc) = (short)in_stack_00000340;
    *(ushort *)(unaff_r5 + 4) = (ushort)*(byte *)(param_3 + 0x1f);
    *(ushort *)(*(byte *)(unaff_r6 + 0x1d) + 10) = (ushort)*(byte *)(unaff_r6 + 0x1d);
    return 0;
  }
LAB_0c304ee8:
  iVar5 = FUN_0c130728(*param_1,0x2cb57f60,param_3);
  if (iVar5 != 0) {
    puVar2 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cb57f70,*puVar2);
    return 0xffffffff;
  }
  iVar5 = 4;
LAB_0c304a92:
  *(char *)((int)unaff_r7 + 0x32) = (char)iVar5;
  do {
    puVar2 = (undefined4 *)q0F();
    FUN_0c12a810(0x2cb57f90,*puVar2);
LAB_0c3049a4:
    iVar5 = devices_view_sport_idle();
    if (iVar5 == -1) {
      if ((*(char *)((int)unaff_r7 + 0x3a) == '\x01') &&
         (iVar5 = FUN_0c2e8f28(unaff_r7 + 0xd), iVar5 != 0)) {
        FUN_0c12ab30(0x2cb582e4);
        return 0xfffffffb;
      }
      if (unaff_r11 == 1) {
        *(char *)((int)unaff_r7 + 0x32) = *(char *)((int)unaff_r7 + 0x32) + '\x05';
        if (unaff_r10 == 0) goto LAB_0c304db6;
LAB_0c304d1e:
        iVar7 = 0;
        iVar5 = 0;
      }
      else {
        if (unaff_r11 == 2) {
          *(char *)((int)unaff_r7 + 0x32) = *(char *)((int)unaff_r7 + 0x32) + '\n';
        }
        if (unaff_r10 != 0) goto LAB_0c304d1e;
LAB_0c304db6:
        iVar5 = FUN_0c2e8ce0();
        FUN_0c2e8df0(iVar5,10);
        FUN_0c2e9420(unaff_r7 + 6,0x1101);
        FUN_0c2e8e30(iVar5,unaff_r7 + 6);
        FUN_0c2e9420(unaff_r7 + 6,0x111e);
        FUN_0c2e8e30(iVar5,unaff_r7 + 6);
        if (unaff_r9 != 0) {
          FUN_0c2e8e10(iVar5,unaff_r9);
        }
        unaff_r10 = FUN_0c2e8d20(iVar5,unaff_r7 + 5);
        iVar7 = FUN_0c2e8ce0();
        FUN_0c2e8da4(iVar7,unaff_r7[1]);
        uVar4 = FUN_0c2e8d20(iVar7,(int)unaff_r7 + 0x16);
        unaff_r7[3] = uVar4;
        if (unaff_r10 == 0) goto LAB_0c304d2c;
      }
      FUN_0c2e8e94(unaff_r10,*(undefined2 *)(unaff_r7 + 5),0);
LAB_0c304d2c:
      if (unaff_r7[3] != 0) {
        FUN_0c2e8e94(unaff_r7[3],*(undefined2 *)((int)unaff_r7 + 0x16),0);
      }
      uVar4 = FUN_0c2f118c(*unaff_r7,unaff_r7 + 0xb,unaff_r10,*(undefined2 *)(unaff_r7 + 5));
      FUN_0c12a810(0x2cb58318,uVar4);
      if (iVar5 != 0) {
        FUN_0c2e8d04(iVar5);
      }
      if (iVar7 != 0) {
        FUN_0c2e8d04(iVar7);
      }
      return 0;
    }
    switch(iVar5) {
    case 0x44:
      *(undefined2 *)(unaff_r7 + 5) = 7;
      *(undefined2 *)((int)unaff_r7 + 0x16) = 9;
      unaff_r10 = 0x200ca078;
      unaff_r7[3] = 0x200ca06c;
      goto LAB_0c3049a4;
    default:
      unaff_r7[2] = iVar5;
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb5829c,0x2cd00388,unaff_r7[2],*puVar2);
      goto LAB_0c3049a4;
    case 0x4f:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c2e8fd4(*puVar2,unaff_r7 + 6);
      if (iVar5 != 0) goto LAB_0c304e9c;
      *(short *)(unaff_r7 + 0xe) = (short)unaff_r7[7];
      unaff_r7[0xd] = unaff_r7[6];
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb58260,*puVar2);
      goto LAB_0c3049a4;
    case 0x50:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c2e8fd4(*puVar2,unaff_r7 + 6);
      if (iVar5 != 0) {
LAB_0c304e9c:
        puVar2 = (undefined4 *)q0F();
        FUN_0c12a810(0x2cb581cc,*puVar2);
        return 0xffffffff;
      }
      *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[7];
      unaff_r7[0xb] = unaff_r7[6];
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb581f8,*puVar2);
      goto LAB_0c3049a4;
    case 0x52:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c304498(*puVar2,unaff_r7 + 6);
      if (iVar5 < 0) goto LAB_0c304eb8;
      *(undefined1 *)((int)unaff_r7 + 0x3a) = *(undefined1 *)(unaff_r7 + 6);
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb5827c,*puVar2);
      goto LAB_0c3049a4;
    case 0x54:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c304498(*puVar2,unaff_r7 + 6);
      if (iVar5 < 0) {
LAB_0c304eb8:
        puVar2 = (undefined4 *)q0F();
        FUN_0c12a810(0x2cb58214,*puVar2);
        return 0xffffffff;
      }
      *(undefined1 *)((int)unaff_r7 + 0x33) = *(undefined1 *)(unaff_r7 + 6);
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb58240,*puVar2);
      goto LAB_0c3049a4;
    case 0x61:
      puVar2 = (undefined4 *)q0F();
      uVar3 = sgateway(*puVar2,0,0x10);
      unaff_r9 = uVar3 & 0xffff;
      FUN_0c12a810(0x2cb5803c);
    case 0x70:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c12bcd8(*puVar2);
      if (0x1e < iVar5 + 0x14U) {
        FUN_0c12ab30(0x2cb58060,iVar5);
        return 0xffffffff;
      }
      *(char *)((int)unaff_r7 + 0x3b) = (char)iVar5;
      FUN_0c12a810(0x2cb58090);
      goto LAB_0c3049a4;
    case 99:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c12bcd8(*puVar2);
      if (iVar5 == 0) {
        uVar4 = 0x2cb4bfa4;
        *(undefined1 *)(unaff_r7 + 0x11) = 0;
      }
      else {
        if (iVar5 == 0x25) {
          uVar6 = 1;
        }
        else if (iVar5 == 0x26) {
          uVar6 = 2;
        }
        else {
          if (iVar5 != 0x27) {
            puVar2 = (undefined4 *)q0F();
            FUN_0c12a810(0x2cb580ac,*puVar2);
            return 0xffffffff;
          }
          uVar6 = 3;
        }
        *(undefined1 *)(unaff_r7 + 0x11) = uVar6;
        puVar2 = (undefined4 *)q0F();
        uVar4 = *puVar2;
      }
      FUN_0c12a810(_FUN_0c304f2c,uVar4);
      goto LAB_0c3049a4;
    case 100:
      puVar2 = (undefined4 *)q0F();
      uVar3 = FUN_0c12bcd8(*puVar2);
      if (0xffff < uVar3) {
        FUN_0c12ab30(0x2cb58180);
        return 0xffffffff;
      }
      FUN_0c12a810(0x2cb581b0,uVar3 * 10);
      goto LAB_0c3049a4;
    case 0x66:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c130728(*puVar2,0x2cc2a1d8,4);
      if (iVar5 != 0) {
        puVar2 = (undefined4 *)q0F();
        iVar5 = FUN_0c130728(*puVar2,0x2cb4dad8,4);
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        else {
          puVar2 = (undefined4 *)q0F();
          iVar5 = FUN_0c130728(*puVar2,0x2cb58138,4);
          if (iVar5 == 0) {
            iVar5 = 2;
          }
          else {
            puVar2 = (undefined4 *)q0F();
            iVar5 = FUN_0c130728(*puVar2,0x2cb498d0,3);
            if (iVar5 != 0) {
              puVar2 = (undefined4 *)q0F();
              FUN_0c12a810(0x2cb58140,*puVar2);
              return 0xffffffff;
            }
            iVar5 = 3;
          }
        }
      }
      *(char *)((int)unaff_r7 + 0x45) = (char)iVar5;
      puVar2 = (undefined4 *)q0F();
      FUN_0c12a810(0x2cb58164,*puVar2);
      goto LAB_0c3049a4;
    case 0x69:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c12bcd8(*puVar2);
      if (0x3fe0 < iVar5 - 0x20U) {
        FUN_0c12ab30(0x2cb57fd4);
        return 0xffffffff;
      }
      unaff_r7[0xf] = iVar5;
      uVar8 = FUN_0c67ddfc((float)(longlong)iVar5);
      uVar8 = _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3fe40000);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      FUN_0c12a810(0x2cb58008,uVar4,(int)uVar8,uVar4);
      goto LAB_0c3049a4;
    case 0x6d:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c130728(*puVar2,0x2cb57fa8,6);
      if (iVar5 == 0) {
        unaff_r11 = 1;
      }
      else {
        puVar2 = (undefined4 *)q0F();
        iVar5 = FUN_0c130728(*puVar2,0x2cc87df8,3);
        if (iVar5 == 0) {
          unaff_r11 = 2;
        }
        else {
          puVar2 = (undefined4 *)q0F();
          unaff_r11 = FUN_0c130728(*puVar2,0x2cb57fb0,4);
          if (unaff_r11 != 0) {
            puVar2 = (undefined4 *)q0F();
            FUN_0c12a810(0x2cb57fb8,*puVar2);
            return 0xffffffff;
          }
        }
      }
      break;
    case 0x6e:
      goto code_r0x0c304aa6;
    case 0x74:
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c130728(*puVar2,0x2cb57f34,7);
      if (iVar5 == 0) goto LAB_0c304a92;
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c130728(*puVar2,uRam0c304f30,10);
      if (iVar5 == 0) {
        iVar5 = 1;
        goto LAB_0c304a92;
      }
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c130728(*puVar2,0x2cb57f48,0xb);
      if (iVar5 == 0) {
        iVar5 = 3;
        goto LAB_0c304a92;
      }
      puVar2 = (undefined4 *)q0F();
      iVar5 = FUN_0c130728(*puVar2,0x2cb57f54,8);
      if (iVar5 == 0) {
        iVar5 = 2;
        goto LAB_0c304a92;
      }
      param_1 = (undefined4 *)q0F();
      param_3 = 0xc;
      goto LAB_0c304ee8;
    }
  } while( true );
code_r0x0c304aa6:
  puVar2 = (undefined4 *)q0F();
  unaff_r7[1] = *puVar2;
  puVar2 = (undefined4 *)q0F();
  FUN_0c12a810(0x2cb58024,*puVar2);
  goto LAB_0c3049a4;
}


