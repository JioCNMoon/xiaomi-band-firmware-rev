// FUN_0c66fe90 @ 0xc66fe90  (thumb)

int FUN_0c66fe90(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined2 uStack_30;
  undefined1 uStack_2e;
  undefined4 uStack_2c;
  
  uVar6 = (bRam2012885b + 2) * 2;
  uRam201288ea = 0;
  uVar4 = (undefined1)param_1;
  if (uRam201288f4 < 0xff) {
    iVar10 = 1;
    uVar11 = 1;
    uStack_30 = CONCAT11(uStack_30._1_1_,uVar4);
  }
  else {
    if (param_1 == 0) {
      uStack_30 = 0;
      uVar4 = 0;
    }
    else {
      uStack_30 = CONCAT11((char)((uint)param_1 >> 8),0xff);
    }
    iVar10 = 3;
    uVar11 = 3;
    uStack_2e = uVar4;
  }
  uStack_2c = uRam201288d1;
  uVar7 = ((uint)uRam201288ec << 0x16) >> 0x18;
  uVar1 = uRam201288ec & 3;
  if (uVar6 <= uVar7) {
    uRam201288ea = 0;
    return 3;
  }
  iVar8 = uVar7 << 2;
  if (uRam201288f4 == 0) {
    uVar3 = 0;
    uVar9 = uVar1;
    goto LAB_0c670110;
  }
  do {
    uVar9 = uVar1 + iVar8;
    bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
    if ((uint)bRam201288a5 == uVar9 * 0x20000 >> 0x18) {
      uVar3 = 0;
    }
    else {
      FUN_0c66f62c();
      uVar3 = (uint)uRam201288ea;
      bRam201288a5 = bRam201288a7;
    }
    if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x201288ae) & *(byte *)((uVar9 & 7) + 0x2cd50258))
        == 0) {
      puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
      uVar9 = uVar3 + 1;
      uVar3 = uVar9 & 0xffff;
      *(undefined1 *)((int)&uStack_2c + uVar1) = *puVar5;
      uRam201288ea = (ushort)uVar9;
    }
    uVar9 = uVar1 + 1;
    if (uVar11 == uVar3) {
LAB_0c67030a:
      if (uVar9 == 4) {
LAB_0c6702c8:
        FUN_0c66f7b4(uVar7,&uStack_2c,param_2);
        iVar10 = FUN_0c66f4f0(uVar7);
        if (iVar10 == 0) {
          uRam2012889d = 0;
        }
        return iVar10;
      }
    }
    else {
      if (uVar9 == 4) goto joined_r0x0c6700c8;
      if (uVar3 < uRam201288f4) {
        uVar9 = uVar9 + iVar8;
        bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
        if ((uint)bRam201288a5 != uVar9 * 0x20000 >> 0x18) {
          FUN_0c66f62c();
          bRam201288a5 = bRam201288a7;
          uVar3 = (uint)uRam201288ea;
        }
        if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) {
          puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
          uVar9 = uVar3 + 1;
          uVar3 = uVar9 & 0xffff;
          *(undefined1 *)((int)&uStack_2c + uVar1 + 1) = *puVar5;
          uRam201288ea = (ushort)uVar9;
        }
        uVar9 = uVar1 + 2;
        if (uVar11 == uVar3) goto LAB_0c67030a;
        if (uVar9 == 4) goto joined_r0x0c6700c8;
        if (uVar3 < uRam201288f4) {
          uVar9 = uVar9 + iVar8;
          bRam201288a7 = (byte)(uVar9 * 0x20000 >> 0x18);
          if ((uint)bRam201288a5 != uVar9 * 0x20000 >> 0x18) {
            FUN_0c66f62c();
            bRam201288a5 = bRam201288a7;
            uVar3 = (uint)uRam201288ea;
          }
          if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar9 & 7) + 0x2cd50258)) == 0) {
            puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
            uVar9 = uVar3 + 1;
            uVar3 = uVar9 & 0xffff;
            *(undefined1 *)((int)&uStack_2c + uVar1 + 2) = *puVar5;
            uRam201288ea = (ushort)uVar9;
          }
          uVar9 = uVar1 + 3;
          if (uVar11 == uVar3) {
            if (uVar9 != 3) goto LAB_0c6702c8;
          }
          else {
            if (uVar9 != 3) goto joined_r0x0c6700c8;
            if (uVar3 < uRam201288f4) {
              uVar1 = iVar8 + 3;
              bRam201288a7 = (byte)(uVar1 * 0x20000 >> 0x18);
              if ((uint)bRam201288a5 != uVar1 * 0x20000 >> 0x18) {
                FUN_0c66f62c();
                uVar3 = (uint)uRam201288ea;
                bRam201288a5 = bRam201288a7;
              }
              if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x201288ae) &
                  *(byte *)((uVar1 & 7) + 0x2cd50258)) == 0) {
                puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
                uVar1 = uVar3 + 1;
                uVar3 = uVar1 & 0xffff;
                uStack_2c = CONCAT13(*puVar5,(undefined3)uStack_2c);
                uRam201288ea = (ushort)uVar1;
              }
              if (uVar11 != uVar3) goto joined_r0x0c6700c8;
              goto LAB_0c6702c8;
            }
          }
        }
      }
    }
    do {
      if ((uint)uRam201288f4 + iVar10 <= uVar3) goto LAB_0c6702c8;
LAB_0c670110:
      uVar1 = uVar9 + iVar8;
      bRam201288a7 = (byte)(uVar1 * 0x20000 >> 0x18);
      if ((uint)bRam201288a5 != uVar1 * 0x20000 >> 0x18) {
        FUN_0c66f62c();
        uVar3 = (uint)uRam201288ea;
        bRam201288a5 = bRam201288a7;
      }
      if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x201288ae) & *(byte *)((uVar1 & 7) + 0x2cd50258)
          ) == 0) {
        iVar2 = uVar3 - iVar10;
        uVar1 = uVar3 + 1;
        uVar3 = uVar1 & 0xffff;
        *(undefined1 *)((int)&uStack_2c + uVar9) = *(undefined1 *)(iRam201288fc + iVar2);
        uRam201288ea = (ushort)uVar1;
      }
      if (uVar9 + 1 != 4) {
        if ((uint)uRam201288f4 + iVar10 <= uVar3) goto LAB_0c6702c8;
        uVar1 = uVar9 + 1 + iVar8;
        bRam201288a7 = (byte)(uVar1 * 0x20000 >> 0x18);
        if ((uint)bRam201288a5 != uVar1 * 0x20000 >> 0x18) {
          FUN_0c66f62c();
          bRam201288a5 = bRam201288a7;
          uVar3 = (uint)uRam201288ea;
        }
        if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x201288ae) &
            *(byte *)((uVar1 & 7) + 0x2cd50258)) == 0) {
          iVar2 = uVar3 - iVar10;
          uVar1 = uVar3 + 1;
          uVar3 = uVar1 & 0xffff;
          *(undefined1 *)((int)&uStack_2c + uVar9 + 1) = *(undefined1 *)(iRam201288fc + iVar2);
          uRam201288ea = (ushort)uVar1;
        }
        if (uVar9 + 2 != 4) {
          if ((uint)uRam201288f4 + iVar10 <= uVar3) goto LAB_0c6702c8;
          uVar1 = uVar9 + 2 + iVar8;
          bRam201288a7 = (byte)(uVar1 * 0x20000 >> 0x18);
          if ((uint)bRam201288a5 != uVar1 * 0x20000 >> 0x18) {
            FUN_0c66f62c();
            bRam201288a5 = bRam201288a7;
            uVar3 = (uint)uRam201288ea;
          }
          if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x201288ae) &
              *(byte *)((uVar1 & 7) + 0x2cd50258)) == 0) {
            iVar2 = uVar3 - iVar10;
            uVar1 = uVar3 + 1;
            uVar3 = uVar1 & 0xffff;
            *(undefined1 *)((int)&uStack_2c + uVar9 + 2) = *(undefined1 *)(iRam201288fc + iVar2);
            uRam201288ea = (ushort)uVar1;
          }
          if (uVar9 == 0) {
            if ((uint)uRam201288f4 + iVar10 <= uVar3) goto LAB_0c6702c8;
            uVar1 = iVar8 + 3;
            bRam201288a7 = (byte)(uVar1 * 0x20000 >> 0x18);
            if ((uint)bRam201288a5 != uVar1 * 0x20000 >> 0x18) {
              FUN_0c66f62c();
              uVar3 = (uint)uRam201288ea;
              bRam201288a5 = bRam201288a7;
            }
            if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x201288ae) &
                *(byte *)((uVar1 & 7) + 0x2cd50258)) == 0) {
              iVar8 = uVar3 - iVar10;
              uVar1 = uVar3 + 1;
              uVar3 = uVar1 & 0xffff;
              uStack_2c = CONCAT13(*(undefined1 *)(iRam201288fc + iVar8),(undefined3)uStack_2c);
              uRam201288ea = (ushort)uVar1;
            }
          }
        }
      }
joined_r0x0c6700c8:
      if (uVar3 != 0) goto LAB_0c6702c8;
      uVar7 = uVar7 + 1 & 0xff;
      if (uRam201288e2 == uVar7) {
        uStack_2c = uRam201288d9;
      }
      if (uVar6 <= uVar7) {
        return 3;
      }
      uVar1 = 0;
      uVar3 = (uint)uRam201288f4;
      iVar8 = uVar7 << 2;
      uVar9 = uVar1;
    } while (uVar3 == 0);
  } while( true );
}


