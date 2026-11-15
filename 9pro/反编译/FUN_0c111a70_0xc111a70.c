//  @ 0xc111a70  (thumb)

void FUN_0c111a70(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined1 uStack_131;
  undefined1 uStack_130;
  byte bStack_12f;
  byte bStack_12e;
  byte bStack_12d;
  byte bStack_12c;
  
  iVar7 = 0x200bc1f8;
  uStack_131 = 0;
  if (bRam200bc563 == 0x12) {
    bVar1 = param_1[3];
    uVar9 = (uint)bVar1;
    bVar2 = *param_1;
    bVar3 = param_1[1];
    bVar4 = param_1[4];
    if ((uVar9 - 4 < 2) || (uVar9 == 0x41)) {
      iVar7 = FUN_0c10ed28(uVar9,bVar4,bVar2,bVar3);
    }
    else {
      iVar10 = root_pos_change_cb(uVar9);
      if (iVar10 != 0) {
        iVar5 = 3;
        do {
          if ((((*(byte *)(iVar7 + 0x3a0) - 2 < 0x6e) && (*(byte *)(iVar7 + 0x3a2) == uVar9)) &&
              (*(byte *)(iVar7 + 0x3a3) == bVar2)) && (*(byte *)(iVar7 + 0x3a4) == bVar3))
          goto LAB_0c111bf8;
          iVar5 = iVar5 + -1;
          iVar7 = iVar7 + 5;
        } while (iVar5 != 0);
        iVar7 = page_media_volume(bVar4,uVar9,bVar2,bVar3);
        uVar8 = 0;
        if (iVar7 == 0) {
          uStack_130 = 0;
          bStack_12f = bVar4;
          bStack_12e = bVar1;
          bStack_12d = bVar2;
          bStack_12c = bVar3;
          FUN_0c10effc(5,&uStack_130,*(undefined2 *)(iVar10 + 2));
        }
        goto LAB_0c111b64;
      }
      if ((uVar9 < 0xf0) || (iVar7 = FUN_0c10eda8(uVar9,0), iVar7 == 0)) {
LAB_0c111bf8:
        iVar7 = 3;
      }
      else {
        iVar7 = page_media_volume(bVar4,uVar9,bVar2,bVar3);
      }
    }
  }
  else {
    if (bRam200bc563 < 0x13) {
      if (bRam200bc563 == 3) {
        uVar8 = 1;
        uRam200bc5ac = 1;
        iVar7 = 0;
        goto LAB_0c111b64;
      }
      if (bRam200bc563 == 4) {
        uRam200bc5ac = 0;
        FUN_0c10ee70(1,2,0,0,&uStack_131);
        uRam200bc27e = 0xffff;
        func_0x0c47658c(1);
        return;
      }
    }
    else if (bRam200bc563 == 0x15) {
      iVar10 = 0x200bc1f8;
      iVar7 = 3;
      bVar1 = *param_1;
      do {
        bVar2 = *(byte *)(iVar10 + 0x3a0);
        if (bVar2 == 0) {
          func_0x0c4349c0(iVar10 + 0x3a0,0,5);
          uRam200bc277 = 1;
        }
        else if ((bVar1 == 0) || ((*(byte *)(iVar10 + 0x3a3) == bVar1 && (bVar2 < 0x70)))) {
          iVar5 = root_pos_change_cb(*(undefined1 *)(iVar10 + 0x3a2));
          if (iVar5 != 0) {
            uStack_130 = 0;
            bStack_12f = bVar2;
            bStack_12e = bVar1;
            FUN_0c10effc(8,&uStack_130,*(undefined2 *)(iVar5 + 2));
          }
          func_0x0c4765d0(*(undefined1 *)(iVar10 + 0x3a0));
        }
        iVar7 = iVar7 + -1;
        iVar10 = iVar10 + 5;
      } while (iVar7 != 0);
      if (bVar1 == 0) {
        iVar7 = 0;
        uVar8 = 0;
        goto LAB_0c111b64;
      }
      FUN_0c10ee70(1,2,0,0,&uStack_131);
      iVar7 = 0;
      uVar6 = uRam200bc502;
      if ((byte)uRam200bc502 == bVar1) {
LAB_0c111b0c:
        *(ushort *)(iVar7 * 2 + 0x200bc502) = uVar6 & 0xfdff;
      }
      else {
        if ((byte)uRam200bc504 == bVar1) {
          iVar7 = 1;
          uVar6 = uRam200bc504;
          goto LAB_0c111b0c;
        }
        if ((byte)uRam200bc506 == bVar1) {
          iVar7 = 2;
          uVar6 = uRam200bc506;
          goto LAB_0c111b0c;
        }
      }
      if (bVar1 == (byte)uRam200bc502) {
        iVar7 = 0;
        uVar6 = uRam200bc502;
      }
      else if (bVar1 == (byte)uRam200bc504) {
        iVar7 = 1;
        uVar6 = uRam200bc504;
      }
      else {
        if ((byte)uRam200bc506 != bVar1) goto LAB_0c111b4e;
        iVar7 = 2;
        uVar6 = uRam200bc506;
      }
      *(ushort *)(iVar7 * 2 + 0x200bc502) = uVar6 & 0xfeff;
LAB_0c111b4e:
      if (cRam200bc509 != '\0') {
        return;
      }
      FUN_0c1114bc(0x15);
      return;
    }
    iVar7 = 7;
  }
  uVar8 = 0;
LAB_0c111b64:
  FUN_0c10ee70(1,2,iVar7,uVar8,&uStack_131);
  return;
}


