// FUN_0c65cf38 @ 0xc65cf38  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65cee4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c65cf38(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined1 *puVar7;
  uint uVar8;
  short *psVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r5;
  byte *pbVar11;
  undefined4 unaff_r7;
  uint *puVar12;
  undefined1 *unaff_r8;
  undefined2 *unaff_r9;
  undefined2 *unaff_r10;
  undefined1 *unaff_r11;
  bool bVar13;
  
  uVar5 = uRam00000012 >> 0x1e;
  bVar6 = *(byte *)(uVar5 + 6);
  puVar10 = (undefined4 *)(uint)bVar6;
  *unaff_r5 = 0x12;
  unaff_r5[1] = param_3;
  unaff_r5[2] = param_4;
  unaff_r5[3] = uVar5;
  unaff_r5[4] = unaff_r7;
  *puVar10 = 0x12;
  puVar10[1] = param_3;
  puVar10[2] = param_4;
  puVar10[3] = puVar10;
  puVar10[4] = uVar5;
  uRam00000026 = (ushort)bVar6;
  puVar10 = (undefined4 *)(uint)uRam00000016._3_1_;
  *(ushort *)(uRam00000016._3_1_ + 0x14) = (ushort)uRam00000016._3_1_;
  uVar8 = (uint)*(byte *)(uVar5 + 6);
  bVar6 = *(byte *)(param_4 + 5);
  *(ushort *)(uVar8 + 4) = (ushort)bVar6;
  uVar1 = (ushort)bRam00000030;
  *(ushort *)(bRam00000030 + 0x10) = uVar1;
  *(ushort *)(uVar5 + 0x10) = uVar1;
  *(ushort *)(uVar8 + 0xe) = (ushort)bVar6;
  uRam00000012 = CONCAT22(uRam00000012._2_2_,(ushort)bVar6);
  *(ushort *)(puVar10 + 3) = (ushort)bVar6;
  puVar12 = (uint *)(uint)*(byte *)(uVar8 + 5);
  pbVar11 = (byte *)(uint)*(byte *)(uVar8 + 5);
  *unaff_r9 = 0xf;
  uVar5 = FUN_0c665550(&UNK_0c71c3d5);
  if (uVar5 != 0) {
FUN_0c65cf00:
    FUN_0c130d20(3,0x2cc181d4,uVar5);
    goto LAB_0c65cd68;
  }
  FUN_0c660d00(uRam201278c8,10000);
  bVar6 = *pbVar11;
  if (bVar6 == 0) {
LAB_0c65d150:
    *unaff_r8 = 1;
  }
  else {
    psVar9 = (short *)0x2012795c;
    if (sRam2012795c == 0x4c0) {
LAB_0c65d1e8:
      *puVar12 = 0x2012795c;
      *unaff_r9 = 0x28;
      uVar5 = FUN_0c6619ac(0x4c0,7);
      if (uVar5 == 0) {
        FUN_0c660d00(uRam201278cc,10000);
        uVar5 = (uint)bRam20127958;
        psVar9 = (short *)*puVar12;
        if (uVar5 != 0) {
          *puVar12 = (uint)psVar9;
          FUN_0c130d20(3,0x2cc17fd4,uVar5);
          psVar9 = (short *)*puVar12;
          goto LAB_0c65d31a;
        }
        bVar6 = *pbVar11;
        if (bVar6 == 0) goto LAB_0c65d150;
      }
      else {
        *puVar12 = *puVar12;
        FUN_0c130d20(3,0x2cc18004,uVar5);
        psVar9 = (short *)*puVar12;
LAB_0c65d31a:
        bVar6 = *pbVar11;
        if (bVar6 == 0) {
          *unaff_r8 = 1;
          goto FUN_0c65cf00;
        }
      }
      if (*psVar9 == 0x410) {
LAB_0c65d29e:
        *unaff_r9 = 0xf;
        uVar5 = FUN_0c665578(0x410,1);
        if (uVar5 == 0) {
          FUN_0c660d00(uRam201278c8,10000);
          uVar5 = (uint)bRam20127958;
          if (uVar5 == 0) goto LAB_0c65d150;
          FUN_0c130d20(3,0x2cc18038,uVar5);
          *unaff_r8 = 1;
        }
        else {
          FUN_0c130d20(3,0x2cc18064,uVar5);
          *unaff_r8 = 1;
        }
        goto FUN_0c65cf00;
      }
      if (bVar6 != 1) {
LAB_0c65d018:
        if ((psVar9[1] == 0x410) || ((2 < bVar6 && (psVar9[2] == 0x410)))) goto LAB_0c65d29e;
      }
LAB_0c65d030:
      *unaff_r8 = 1;
      if (uVar5 != 0) goto FUN_0c65cf00;
    }
    else {
      if (bVar6 != 1) {
        if (sRam2012795e == 0x4c0) goto LAB_0c65d1e8;
        if (bVar6 != 2) {
          if (sRam20127960 == 0x4c0) goto LAB_0c65d1e8;
          if (sRam2012795c == 0x410) goto LAB_0c65d29e;
          goto LAB_0c65d018;
        }
        if ((sRam2012795c != 0x410) && (sRam2012795e != 0x410)) goto LAB_0c65d030;
        goto LAB_0c65d29e;
      }
      if (sRam2012795c == 0x410) goto LAB_0c65d29e;
      *unaff_r8 = 1;
    }
  }
  *(undefined1 *)(puVar12 + 2) = 0;
  *unaff_r9 = 0x18;
  iVar4 = FUN_0c667964();
  if (iVar4 == 0) {
    iVar4 = FUN_0c660d00(uRam201278c4,4000);
    if (iVar4 != 0) {
      FUN_0c130d20(3,_FUN_0c65cf8c);
      goto LAB_0c65cf20;
    }
    uVar5 = (uint)bRam20127958;
    if (uVar5 == 0) {
      *(undefined2 *)(puVar12 + 3) = 0x14a0;
      uRam201278dc = FUN_0c6560d4(0x28);
      if (uRam201278dc == 0) {
        FUN_0c130d20(3,0x2cc1810c);
        goto LAB_0c65cf20;
      }
      *unaff_r9 = 3;
      uVar5 = FUN_0c6623bc(1,puVar12 + 3);
      *puVar12 = uVar5;
      if (uVar5 == 0) {
        FUN_0c660d00(*puVar10,10000);
        uVar5 = (uint)bRam20127958;
        if (uVar5 == 0) {
          (**(code **)(iRam201279b4 + 0x2c))(1,uRam201278dc + 7,puVar12 + 2);
          if (uRam201278dc != 0) {
            FUN_0c6560e0();
            uRam201278dc = 0;
          }
          if ((char)puVar12[2] != '\x03') {
            uRam201279c5 = 1;
            return 0xf2;
          }
          iVar4 = FUN_0c661510();
          uRam200e096d = iVar4 != 1;
          FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c);
          uVar2 = uRam200e096d;
          *unaff_r9 = 0x14;
          iVar4 = FUN_0c6655d0(0xc0,uVar2);
          if (iVar4 == 0) {
            FUN_0c660d00(uRam201278c8,10000);
            uVar3 = uRam2cc17630;
            uVar5 = (uint)bRam20127958;
            if (uVar5 == 0) {
              uVar5 = 1;
              *(short *)(puVar12 + 2) = (short)uRam2cc17630;
              *(char *)((int)puVar12 + 10) = (char)((uint)uVar3 >> 0x10);
              bVar13 = cRam200e09a6 == '\x01';
              uRam201279c5 = 1;
              puVar12[3] = 0;
              if (bVar13) {
                puRam2012792c = puVar12 + 3;
                uRam20127928 = 4;
                uVar5 = FUN_0c662580(3,puVar12 + 2,&UNK_0c71c589);
                if (uVar5 == 0) {
                  FUN_0c660d00(uRam201278c0,10000);
                }
              }
              FUN_0c66250c(1,&UNK_0c71c3b9);
              FUN_0c66b1bc();
              return uVar5;
            }
            FUN_0c130d20(3,0x2cc18184,uVar5);
            FUN_0c130d20(3,0x2cc18150);
            goto LAB_0c65ceac;
          }
          FUN_0c130d20(3,0x2cc18150);
          goto LAB_0c65cf20;
        }
        FUN_0c130d20(3,0x2cc180c8,uVar5);
        if (uRam201278dc != 0) {
          FUN_0c6560e0();
          uRam201278dc = *puVar12;
        }
      }
      else {
        FUN_0c130d20(3,0x2cc180e8,uVar5);
        if (uRam201278dc != 0) {
          FUN_0c6560e0();
          uRam201278dc = 0;
        }
      }
      FUN_0c130d20(3,0x2cc1810c);
    }
    else {
      FUN_0c130d20(3,_FUN_0c65cf8c,uVar5);
    }
LAB_0c65ceac:
    if (uVar5 == 0xf2) {
      uRam201279c5 = 1;
      return 0xf2;
    }
  }
  else {
LAB_0c65cf20:
    uVar5 = 3;
  }
  FUN_0c130d20(3,0x2cc181ac,uVar5);
LAB_0c65cd68:
  if (*(char *)puVar12[1] == '\x01') {
    *unaff_r9 = 1;
    FUN_0c662354();
    FUN_0c660d00(*puVar10,10000);
  }
  else {
    FUN_0c6614f8();
    FUN_0c661504();
  }
  FUN_0c660ce0(0x201278d0);
  FUN_0c660ce0(_FUN_0c65cf38);
  FUN_0c660ce0(uRam0c65cf3c);
  FUN_0c660ce0(0x201278c4);
  FUN_0c660ce0(0x201278c0);
  FUN_0c661430();
  *unaff_r8 = 0;
  uRam201279c5 = 0;
  puVar7 = (undefined1 *)puVar12[1];
  *unaff_r11 = 0;
  *puVar7 = 0;
  *unaff_r10 = 0;
  return uVar5;
}


