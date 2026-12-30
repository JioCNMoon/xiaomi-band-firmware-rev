// FUN_0c0d9aa0 @ 0xc0d9aa0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c0d9c78 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int FUN_0c0d9aa0(float param_1)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  undefined4 uVar8;
  char cVar9;
  int iVar10;
  uint in_fpscr;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_3a0 [848];
  undefined1 *puStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  float fStack_38;
  int iStack_34;
  
  if ((((*(byte *)(iRam200ec278 + 0x658) == 1) ||
       ((1 < *(byte *)(iRam200ec278 + 0x658) &&
        (uVar1 = in_fpscr & 0xfffffff | (uint)(param_1 < 200.0) << 0x1f |
                 (uint)(param_1 == 200.0) << 0x1e, in_fpscr = uVar1 | (uint)NAN(param_1) << 0x1c,
        bVar2 = (byte)(uVar1 >> 0x18),
        !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))))) &&
      (*(char *)(iRam200ec278 + 0x659) == '\0')) && (*(char *)(iRam200ec278 + 0x618) == '\0')) {
    fVar3 = 100000.0;
    for (cVar9 = '\0'; (int)cVar9 < (int)(uint)*(byte *)(iRam200ec278 + 0x658);
        cVar9 = cVar9 + '\x01') {
      iVar10 = cVar9 * 0x18;
      uVar12 = *(undefined8 *)(iRam200ec278 + iVar10 + 0x628);
      uVar11 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x100) >> 0x20);
      FUN_0c0d8bb0((int)*(undefined8 *)(iRam200ec278 + 0x100),uVar11,
                   (int)*(undefined8 *)(iRam200ec278 + 0xf8),
                   (int)((ulonglong)*(undefined8 *)(iRam200ec278 + 0xf8) >> 0x20),(int)uVar12,
                   (int)((ulonglong)uVar12 >> 0x20),
                   (int)*(undefined8 *)(iRam200ec278 + iVar10 + 0x620),&uStack_44,&uStack_48);
      uVar5 = uStack_44;
      uVar8 = uStack_48;
      iVar7 = FUN_0c0d2690(uStack_44,uVar11,*(undefined4 *)(iRam200ec278 + iVar10 + 0x630),
                           iRam200ec278 + 0x5c8);
      if (iVar7 != 0) {
        uVar8 = 0x4f5;
LAB_0c0d9cae:
        connected(2,iVar7,uVar8);
        return iVar7;
      }
      FUN_0c0d8538((int)*(undefined8 *)(iRam200ec278 + 0x5c8),iRam200ec278 + 0x118,
                   iRam200ec278 + 400,*(undefined1 *)(iRam200ec278 + 0x464));
      iVar4 = iRam200ec278;
      puStack_50 = auStack_40;
      iStack_34 = iVar7;
      func_0x0c4c8db0(auStack_3a0,iRam200ec278 + 0x118,0x350);
      iVar7 = FUN_0c0d9918(*(undefined4 *)(iVar4 + 0x5c8),*(undefined4 *)(iVar4 + 0x5cc),
                           *(undefined4 *)(iVar4 + 0x5d0),*(undefined4 *)(iVar4 + 0x5d4));
      fVar6 = fStack_38;
      if (iVar7 != 0) {
        uVar8 = 0x4fa;
        goto LAB_0c0d9cae;
      }
      iVar7 = FUN_0c0d8566((int)*(undefined8 *)(iRam200ec278 + 0x5c8),iRam200ec278 + 0x118,
                           iRam200ec278 + 400,*(undefined1 *)(iRam200ec278 + 0x464));
      iVar4 = iRam200ec278;
      if (iVar7 != 0) {
        uVar8 = 0x4fe;
        goto LAB_0c0d9cae;
      }
      uVar1 = in_fpscr & 0xfffffff;
      in_fpscr = uVar1 | (uint)(fVar6 < 9.0) << 0x1f | (uint)(fVar6 == 9.0) << 0x1e |
                 (uint)(9.0 <= fVar6) << 0x1d;
      if ((((int)in_fpscr < 0) &&
          (uVar1 = uVar1 | (uint)(fVar3 < fVar6) << 0x1f | (uint)(fVar3 == fVar6) << 0x1e,
          in_fpscr = uVar1 | (uint)(NAN(fVar3) || NAN(fVar6)) << 0x1c, bVar2 = (byte)(uVar1 >> 0x18)
          , !(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) &&
         ((char)iStack_34 < '\x03')) {
        *(undefined1 *)(iRam200ec278 + 0x659) = 1;
        *(undefined1 *)(iVar4 + 0x618) = 5;
        *(undefined4 *)(iVar4 + 0x600) = uVar5;
        *(undefined4 *)(iVar4 + 0x604) = uVar8;
        iVar10 = iVar10 + iVar4;
        uVar8 = *(undefined4 *)(iVar10 + 0x630);
        *(undefined4 *)(iVar4 + 0x610) = uVar8;
        *(float *)(iVar4 + 0x614) = fVar6;
        *(undefined4 *)(iVar4 + 0x598) = *(undefined4 *)(iVar4 + 0x5c8);
        *(undefined4 *)(iVar4 + 0x59c) = *(undefined4 *)(iVar4 + 0x5cc);
        *(undefined4 *)(iVar4 + 0x5a0) = *(undefined4 *)(iVar4 + 0x5d0);
        *(undefined4 *)(iVar4 + 0x5a4) = *(undefined4 *)(iVar4 + 0x5d4);
        *(undefined4 *)(iVar4 + 0x5a8) = *(undefined4 *)(iVar4 + 0x5d8);
        *(undefined4 *)(iVar4 + 0x5ac) = *(undefined4 *)(iVar4 + 0x5dc);
        *(undefined4 *)(iVar4 + 0x5b0) = *(undefined4 *)(iVar4 + 0x5e0);
        *(undefined4 *)(iVar4 + 0x5b4) = *(undefined4 *)(iVar4 + 0x5e4);
        *(undefined4 *)(iVar4 + 0x5b8) = *(undefined4 *)(iVar4 + 0x5e8);
        *(undefined4 *)(iVar4 + 0x5bc) = *(undefined4 *)(iVar4 + 0x5ec);
        *(undefined4 *)(iVar4 + 0x5c0) = *(undefined4 *)(iVar4 + 0x5f0);
        *(undefined4 *)(iVar4 + 0x5c4) = *(undefined4 *)(iVar4 + 0x5f4);
        uVar12 = FUN_0c67ddfc(uVar8);
        _fusion_async_cb((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x20000000,0x4166c16c);
        uRam200ec270 = FUN_0c67e40c();
        _fusion_async_cb(*(undefined4 *)(iVar10 + 0x628),*(undefined4 *)(iVar10 + 0x62c),0x20000000,
                         0x4166c16c);
        uRam200ec268 = FUN_0c67e40c();
        _fusion_async_cb(*(undefined4 *)(iVar10 + 0x620),*(undefined4 *)(iVar10 + 0x624),0x20000000,
                         0x4166c16c);
        uRam200ec26c = FUN_0c67e40c();
        fVar3 = fVar6;
      }
    }
  }
  return 0;
}


