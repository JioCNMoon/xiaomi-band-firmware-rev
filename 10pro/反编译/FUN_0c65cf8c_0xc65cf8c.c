// FUN_0c65cf8c @ 0xc65cf8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c65cf8c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined1 *puVar6;
  short *psVar7;
  undefined2 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  byte *pbVar8;
  uint *puVar9;
  undefined1 *unaff_r8;
  undefined2 *unaff_r9;
  undefined2 *unaff_r10;
  undefined1 *unaff_r11;
  bool bVar10;
  
  *(undefined2 *)(param_3 + 4) = unaff_r4;
  bVar5 = *(byte *)(param_1 + 0x1e);
  *(ushort *)(bVar5 + 0x10) = (ushort)bVar5;
  *(ushort *)(unaff_r6 + 0x10) = (ushort)bVar5;
  *(undefined2 *)(param_3 + 0xe) = unaff_r4;
  *(undefined2 *)(param_2 + 0x12) = unaff_r4;
  *(undefined2 *)(unaff_r5 + 3) = unaff_r4;
  puVar9 = (uint *)(uint)*(byte *)(param_3 + 5);
  pbVar8 = (byte *)(uint)*(byte *)(param_3 + 5);
  *unaff_r9 = 0xf;
  uVar4 = FUN_0c665550(&UNK_0c71c3d5);
  if (uVar4 != 0) {
FUN_0c65cf00:
    FUN_0c130d20(3,0x2cc181d4,uVar4);
    goto LAB_0c65cd68;
  }
  FUN_0c660d00(uRam201278c8,10000);
  bVar5 = *pbVar8;
  if (bVar5 == 0) {
LAB_0c65d150:
    *unaff_r8 = 1;
  }
  else {
    psVar7 = (short *)0x2012795c;
    if (sRam2012795c == 0x4c0) {
LAB_0c65d1e8:
      *puVar9 = 0x2012795c;
      *unaff_r9 = 0x28;
      uVar4 = FUN_0c6619ac(0x4c0,7);
      if (uVar4 == 0) {
        FUN_0c660d00(uRam201278cc,10000);
        uVar4 = (uint)bRam20127958;
        psVar7 = (short *)*puVar9;
        if (uVar4 != 0) {
          *puVar9 = (uint)psVar7;
          FUN_0c130d20(3,0x2cc17fd4,uVar4);
          psVar7 = (short *)*puVar9;
          goto LAB_0c65d31a;
        }
        bVar5 = *pbVar8;
        if (bVar5 == 0) goto LAB_0c65d150;
      }
      else {
        *puVar9 = *puVar9;
        FUN_0c130d20(3,0x2cc18004,uVar4);
        psVar7 = (short *)*puVar9;
LAB_0c65d31a:
        bVar5 = *pbVar8;
        if (bVar5 == 0) {
          *unaff_r8 = 1;
          goto FUN_0c65cf00;
        }
      }
      if (*psVar7 == 0x410) {
LAB_0c65d29e:
        *unaff_r9 = 0xf;
        uVar4 = FUN_0c665578(0x410,1);
        if (uVar4 == 0) {
          FUN_0c660d00(uRam201278c8,10000);
          uVar4 = (uint)bRam20127958;
          if (uVar4 == 0) goto LAB_0c65d150;
          FUN_0c130d20(3,0x2cc18038,uVar4);
          *unaff_r8 = 1;
        }
        else {
          FUN_0c130d20(3,0x2cc18064,uVar4);
          *unaff_r8 = 1;
        }
        goto FUN_0c65cf00;
      }
      if (bVar5 != 1) {
LAB_0c65d018:
        if ((psVar7[1] == 0x410) || ((2 < bVar5 && (psVar7[2] == 0x410)))) goto LAB_0c65d29e;
      }
LAB_0c65d030:
      *unaff_r8 = 1;
      if (uVar4 != 0) goto FUN_0c65cf00;
    }
    else {
      if (bVar5 != 1) {
        if (sRam2012795e == 0x4c0) goto LAB_0c65d1e8;
        if (bVar5 != 2) {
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
  *(undefined1 *)(puVar9 + 2) = 0;
  *unaff_r9 = 0x18;
  iVar3 = FUN_0c667964();
  if (iVar3 == 0) {
    iVar3 = FUN_0c660d00(uRam201278c4,4000);
    if (iVar3 != 0) {
      FUN_0c130d20(3,_FUN_0c65cf8c);
      goto LAB_0c65cf20;
    }
    uVar4 = (uint)bRam20127958;
    if (uVar4 == 0) {
      *(undefined2 *)(puVar9 + 3) = 0x14a0;
      uRam201278dc = FUN_0c6560d4(0x28);
      if (uRam201278dc == 0) {
        FUN_0c130d20(3,0x2cc1810c);
        goto LAB_0c65cf20;
      }
      *unaff_r9 = 3;
      uVar4 = FUN_0c6623bc(1,puVar9 + 3);
      *puVar9 = uVar4;
      if (uVar4 == 0) {
        FUN_0c660d00(*unaff_r5,10000);
        uVar4 = (uint)bRam20127958;
        if (uVar4 == 0) {
          (**(code **)(iRam201279b4 + 0x2c))(1,uRam201278dc + 7,puVar9 + 2);
          if (uRam201278dc != 0) {
            FUN_0c6560e0();
            uRam201278dc = 0;
          }
          if ((char)puVar9[2] != '\x03') {
            uRam201279c5 = 1;
            return 0xf2;
          }
          iVar3 = FUN_0c661510();
          uRam200e096d = iVar3 != 1;
          FUN_0c130d20(6,0x2cc18130,0x2cd4ff1c);
          uVar1 = uRam200e096d;
          *unaff_r9 = 0x14;
          iVar3 = FUN_0c6655d0(0xc0,uVar1);
          if (iVar3 == 0) {
            FUN_0c660d00(uRam201278c8,10000);
            uVar2 = uRam2cc17630;
            uVar4 = (uint)bRam20127958;
            if (uVar4 == 0) {
              uVar4 = 1;
              *(short *)(puVar9 + 2) = (short)uRam2cc17630;
              *(char *)((int)puVar9 + 10) = (char)((uint)uVar2 >> 0x10);
              bVar10 = cRam200e09a6 == '\x01';
              uRam201279c5 = 1;
              puVar9[3] = 0;
              if (bVar10) {
                puRam2012792c = puVar9 + 3;
                uRam20127928 = 4;
                uVar4 = FUN_0c662580(3,puVar9 + 2,&UNK_0c71c589);
                if (uVar4 == 0) {
                  FUN_0c660d00(uRam201278c0,10000);
                }
              }
              FUN_0c66250c(1,&UNK_0c71c3b9);
              FUN_0c66b1bc();
              return uVar4;
            }
            FUN_0c130d20(3,0x2cc18184,uVar4);
            FUN_0c130d20(3,0x2cc18150);
            goto LAB_0c65ceac;
          }
          FUN_0c130d20(3,0x2cc18150);
          goto LAB_0c65cf20;
        }
        FUN_0c130d20(3,0x2cc180c8,uVar4);
        if (uRam201278dc != 0) {
          FUN_0c6560e0();
          uRam201278dc = *puVar9;
        }
      }
      else {
        FUN_0c130d20(3,0x2cc180e8,uVar4);
        if (uRam201278dc != 0) {
          FUN_0c6560e0();
          uRam201278dc = 0;
        }
      }
      FUN_0c130d20(3,0x2cc1810c);
    }
    else {
      FUN_0c130d20(3,_FUN_0c65cf8c,uVar4);
    }
LAB_0c65ceac:
    if (uVar4 == 0xf2) {
      uRam201279c5 = 1;
      return 0xf2;
    }
  }
  else {
LAB_0c65cf20:
    uVar4 = 3;
  }
  FUN_0c130d20(3,0x2cc181ac,uVar4);
LAB_0c65cd68:
  if (*(char *)puVar9[1] == '\x01') {
    *unaff_r9 = 1;
    FUN_0c662354();
    FUN_0c660d00(*unaff_r5,10000);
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
  puVar6 = (undefined1 *)puVar9[1];
  *unaff_r11 = 0;
  *puVar6 = 0;
  *unaff_r10 = 0;
  return uVar4;
}


