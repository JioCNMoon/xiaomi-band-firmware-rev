// FUN_0c54e374 @ 0xc54e374  (thumb)

void FUN_0c54e374(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char *pcVar12;
  
  iVar7 = 0xc54e408;
  iVar9 = 0x79;
  do {
    uVar2 = *(undefined4 *)(iVar7 + (iVar9 + 0x25a) * 4 + 4);
    *(int *)(unaff_r7 + 0xc) = iVar9 + 0x25a;
    func_0x0c4c91b0(uVar2,1);
    func_0x0c4c7e08(0);
    iVar7 = iRam00000004;
    pcVar12 = (char *)*unaff_r10;
    if (*pcVar12 == '\x01') {
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (iVar9 != 0) goto LAB_0c54e3ca;
      uVar11 = *(undefined4 *)(pcVar12 + 0x14);
      uVar2 = FUN_0c5465c8(iRam00000004,iVar4,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
      func_0x0c4c7fa0(uVar11,uVar2);
      uVar2 = FUN_0c548460(iRam00000004);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar2);
      if (cRam2011a322 == '\x12') {
        func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
      }
      uVar2 = uRam2cd1a624;
      FUN_0c125c38(uRam2cd1a624);
      FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
      uVar11 = *(undefined4 *)(*unaff_r10 + 0x10);
      uVar2 = FUN_0c125c38(uVar2);
      func_0x0c4c8d60(uVar11,0x2cb417c4,uVar2);
      FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r9,1);
    }
    else {
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e3ca:
      iVar10 = iVar9 * 100;
      iVar3 = (short)(ushort)(byte)pcVar12[1] * 0x30 + 0x3c0 + iRam00000004;
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(pcVar12 + iVar10 + 0x14);
      uVar2 = FUN_0c5487bc(iVar3,iVar7,(iVar4 + iVar9) % 0x18);
      func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),uVar2);
      uVar2 = FUN_0c5489c4(iRam00000004 + (short)(ushort)*(byte *)(*unaff_r10 + 1) * 0x30 + 0x3c0);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar10 + 0xc),0x2cbd2550,uVar2);
      if (cRam2011a322 == '\x12') {
        func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar10 + 0xc),0);
      }
      uVar8 = (uint)*(byte *)(*unaff_r10 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
      uVar5 = uVar8 + 1 & 0xffff;
      if (0x17 < uVar5) {
        uVar5 = uVar8 - 0x17 & 0xffff;
      }
      iVar7 = iVar9 * 100;
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),0x2cbd256c,uVar5);
      func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),0);
      FUN_0c54dc38(*(undefined4 *)(iVar7 + *unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r9,1);
      iVar7 = *unaff_r10;
      bVar6 = *(char *)(iVar7 + 1) + 1;
      *(byte *)(iVar7 + 1) = bVar6;
      if (0x17 < bVar6) {
LAB_0c54e218:
        uVar5 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
        uVar1 = (undefined2)uVar5;
        if ((uVar5 & 0xffff) < 0x1e0) {
          uVar1 = 0x1e0;
        }
        *(undefined2 *)(iVar7 + 2) = uVar1;
        return;
      }
    }
    func_0x0c4c7e08(1);
    iVar7 = iVar9 * 100;
    FUN_0c988258(*(undefined4 *)(*unaff_r10 + *(int *)(unaff_r7 + 0xc) * 4 + 4));
    func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar7 + 0x14),3,0xffffff88,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar7 + 0xc),1,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),3,0xfffffff0,4);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),3,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar7 + 0xc),3,0xffffff58,4);
    while( true ) {
      iVar9 = iVar9 + 1;
      iVar7 = *unaff_r10;
      unaff_r11 = unaff_r11 + 0x30;
      unaff_r9 = unaff_r9 + 100;
      if (iVar9 == 0x18) goto LAB_0c54e218;
      uVar1 = FUN_0c5489c4(iRam00000004 + unaff_r11);
      iVar4 = iRam00000004 + iVar9 * 0x30;
      *(undefined2 *)(iVar7 + iVar9 * 2 + 0x9f2) = uVar1;
      iVar7 = *unaff_r10;
      *(undefined2 *)(iVar7 + iVar9 * 2 + 0xa22) = *(undefined2 *)(iVar4 + 0x3d6);
      if (iVar9 < *(int *)(unaff_r7 + 0x14)) break;
      func_0x0c4c8960(*(undefined4 *)(iVar7 + iVar9 * 4 + 0x96c),1);
    }
  } while( true );
}


