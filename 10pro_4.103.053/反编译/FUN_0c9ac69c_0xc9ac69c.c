// FUN_0c9ac69c @ 0xc9ac69c  (thumb)

int FUN_0c9ac69c(int param_1,undefined4 param_2)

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
  
  uVar6 = (bRam2011f3c3 + 2) * 2;
  uRam2011f452 = 0;
  uVar4 = (undefined1)param_1;
  if (uRam2011f45c < 0xff) {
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
  uStack_2c = uRam2011f439;
  uVar7 = ((uint)uRam2011f454 << 0x16) >> 0x18;
  uVar1 = uRam2011f454 & 3;
  if (uVar6 <= uVar7) {
    uRam2011f452 = 0;
    return 3;
  }
  iVar8 = uVar7 << 2;
  if (uRam2011f45c == 0) {
    uVar3 = 0;
    uVar9 = uVar1;
    goto LAB_0c9ac91c;
  }
  do {
    uVar9 = uVar1 + iVar8;
    bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
    if ((uint)bRam2011f40d == uVar9 * 0x20000 >> 0x18) {
      uVar3 = 0;
    }
    else {
      FUN_0c9abe38();
      uVar3 = (uint)uRam2011f452;
      bRam2011f40d = bRam2011f40f;
    }
    if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) & *(byte *)((uVar9 & 7) + 0x2ce1235c))
        == 0) {
      puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
      uVar9 = uVar3 + 1;
      uVar3 = uVar9 & 0xffff;
      *(undefined1 *)((int)&uStack_2c + uVar1) = *puVar5;
      uRam2011f452 = (ushort)uVar9;
    }
    uVar9 = uVar1 + 1;
    if (uVar11 == uVar3) {
LAB_0c9acb16:
      if (uVar9 == 4) {
LAB_0c9acad4:
        FUN_0c9abfc0(uVar7,&uStack_2c,param_2);
        iVar10 = FUN_0c9abcfc(uVar7);
        if (iVar10 == 0) {
          uRam2011f405 = 0;
        }
        return iVar10;
      }
    }
    else {
      if (uVar9 == 4) goto joined_r0x0c9ac8d4;
      if (uVar3 < uRam2011f45c) {
        uVar9 = uVar9 + iVar8;
        bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
        if ((uint)bRam2011f40d != uVar9 * 0x20000 >> 0x18) {
          FUN_0c9abe38();
          bRam2011f40d = bRam2011f40f;
          uVar3 = (uint)uRam2011f452;
        }
        if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) {
          puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
          uVar9 = uVar3 + 1;
          uVar3 = uVar9 & 0xffff;
          *(undefined1 *)((int)&uStack_2c + uVar1 + 1) = *puVar5;
          uRam2011f452 = (ushort)uVar9;
        }
        uVar9 = uVar1 + 2;
        if (uVar11 == uVar3) goto LAB_0c9acb16;
        if (uVar9 == 4) goto joined_r0x0c9ac8d4;
        if (uVar3 < uRam2011f45c) {
          uVar9 = uVar9 + iVar8;
          bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
          if ((uint)bRam2011f40d != uVar9 * 0x20000 >> 0x18) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
            uVar3 = (uint)uRam2011f452;
          }
          if ((*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar9 & 7) + 0x2ce1235c)) == 0) {
            puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
            uVar9 = uVar3 + 1;
            uVar3 = uVar9 & 0xffff;
            *(undefined1 *)((int)&uStack_2c + uVar1 + 2) = *puVar5;
            uRam2011f452 = (ushort)uVar9;
          }
          uVar9 = uVar1 + 3;
          if (uVar11 == uVar3) {
            if (uVar9 != 3) goto LAB_0c9acad4;
          }
          else {
            if (uVar9 != 3) goto joined_r0x0c9ac8d4;
            if (uVar3 < uRam2011f45c) {
              uVar1 = iVar8 + 3;
              bRam2011f40f = (byte)(uVar1 * 0x20000 >> 0x18);
              if ((uint)bRam2011f40d != uVar1 * 0x20000 >> 0x18) {
                FUN_0c9abe38();
                uVar3 = (uint)uRam2011f452;
                bRam2011f40d = bRam2011f40f;
              }
              if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x2011f416) &
                  *(byte *)((uVar1 & 7) + 0x2ce1235c)) == 0) {
                puVar5 = (undefined1 *)((int)&uStack_30 + uVar3);
                uVar1 = uVar3 + 1;
                uVar3 = uVar1 & 0xffff;
                uStack_2c = CONCAT13(*puVar5,(undefined3)uStack_2c);
                uRam2011f452 = (ushort)uVar1;
              }
              if (uVar11 != uVar3) goto joined_r0x0c9ac8d4;
              goto LAB_0c9acad4;
            }
          }
        }
      }
    }
    do {
      if ((uint)uRam2011f45c + iVar10 <= uVar3) goto LAB_0c9acad4;
LAB_0c9ac91c:
      uVar1 = uVar9 + iVar8;
      bRam2011f40f = (byte)(uVar1 * 0x20000 >> 0x18);
      if ((uint)bRam2011f40d != uVar1 * 0x20000 >> 0x18) {
        FUN_0c9abe38();
        uVar3 = (uint)uRam2011f452;
        bRam2011f40d = bRam2011f40f;
      }
      if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x2011f416) & *(byte *)((uVar1 & 7) + 0x2ce1235c)
          ) == 0) {
        iVar2 = uVar3 - iVar10;
        uVar1 = uVar3 + 1;
        uVar3 = uVar1 & 0xffff;
        *(undefined1 *)((int)&uStack_2c + uVar9) = *(undefined1 *)(iRam2011f464 + iVar2);
        uRam2011f452 = (ushort)uVar1;
      }
      if (uVar9 + 1 != 4) {
        if ((uint)uRam2011f45c + iVar10 <= uVar3) goto LAB_0c9acad4;
        uVar1 = uVar9 + 1 + iVar8;
        bRam2011f40f = (byte)(uVar1 * 0x20000 >> 0x18);
        if ((uint)bRam2011f40d != uVar1 * 0x20000 >> 0x18) {
          FUN_0c9abe38();
          bRam2011f40d = bRam2011f40f;
          uVar3 = (uint)uRam2011f452;
        }
        if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x2011f416) &
            *(byte *)((uVar1 & 7) + 0x2ce1235c)) == 0) {
          iVar2 = uVar3 - iVar10;
          uVar1 = uVar3 + 1;
          uVar3 = uVar1 & 0xffff;
          *(undefined1 *)((int)&uStack_2c + uVar9 + 1) = *(undefined1 *)(iRam2011f464 + iVar2);
          uRam2011f452 = (ushort)uVar1;
        }
        if (uVar9 + 2 != 4) {
          if ((uint)uRam2011f45c + iVar10 <= uVar3) goto LAB_0c9acad4;
          uVar1 = uVar9 + 2 + iVar8;
          bRam2011f40f = (byte)(uVar1 * 0x20000 >> 0x18);
          if ((uint)bRam2011f40d != uVar1 * 0x20000 >> 0x18) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
            uVar3 = (uint)uRam2011f452;
          }
          if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar1 & 7) + 0x2ce1235c)) == 0) {
            iVar2 = uVar3 - iVar10;
            uVar1 = uVar3 + 1;
            uVar3 = uVar1 & 0xffff;
            *(undefined1 *)((int)&uStack_2c + uVar9 + 2) = *(undefined1 *)(iRam2011f464 + iVar2);
            uRam2011f452 = (ushort)uVar1;
          }
          if (uVar9 == 0) {
            if ((uint)uRam2011f45c + iVar10 <= uVar3) goto LAB_0c9acad4;
            uVar1 = iVar8 + 3;
            bRam2011f40f = (byte)(uVar1 * 0x20000 >> 0x18);
            if ((uint)bRam2011f40d != uVar1 * 0x20000 >> 0x18) {
              FUN_0c9abe38();
              uVar3 = (uint)uRam2011f452;
              bRam2011f40d = bRam2011f40f;
            }
            if ((*(byte *)((uVar1 * 0x2000000 >> 0x1c) + 0x2011f416) &
                *(byte *)((uVar1 & 7) + 0x2ce1235c)) == 0) {
              iVar8 = uVar3 - iVar10;
              uVar1 = uVar3 + 1;
              uVar3 = uVar1 & 0xffff;
              uStack_2c = CONCAT13(*(undefined1 *)(iRam2011f464 + iVar8),(undefined3)uStack_2c);
              uRam2011f452 = (ushort)uVar1;
            }
          }
        }
      }
joined_r0x0c9ac8d4:
      if (uVar3 != 0) goto LAB_0c9acad4;
      uVar7 = uVar7 + 1 & 0xff;
      if (uRam2011f44a == uVar7) {
        uStack_2c = uRam2011f441;
      }
      if (uVar6 <= uVar7) {
        return 3;
      }
      uVar1 = 0;
      uVar3 = (uint)uRam2011f45c;
      iVar8 = uVar7 << 2;
      uVar9 = uVar1;
    } while (uVar3 == 0);
  } while( true );
}


