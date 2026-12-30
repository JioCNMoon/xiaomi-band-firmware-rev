// FUN_0c54e0cc @ 0xc54e0cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54e0cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar9;
  undefined4 uVar10;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char *pcVar11;
  
  do {
    func_0x0c4c8d60(*(undefined4 *)(param_4 + unaff_r6 + 0xc),0x2cbd2550,param_1);
    if (cRam2011a322 == '\x12') {
      func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + unaff_r6 + 0xc),0);
    }
    iVar9 = unaff_r4 * 100;
    uVar7 = (uint)*(byte *)(*unaff_r10 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
    uVar5 = uVar7 + 1 & 0xffff;
    if (0x17 < uVar5) {
      uVar5 = uVar7 - 0x17 & 0xffff;
    }
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar9 + 0x10),0x2cbd256c,uVar5);
    func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar9 + 0x10),0);
    FUN_0c54dc38(*(undefined4 *)(iVar9 + *unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r11,1);
    iVar9 = *unaff_r10;
    bVar6 = *(char *)(iVar9 + 1) + 1;
    *(byte *)(iVar9 + 1) = bVar6;
    if (0x17 < bVar6) {
LAB_0c54e218:
      uVar5 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
      uVar2 = (undefined2)uVar5;
      if ((uVar5 & 0xffff) < 0x1e0) {
        uVar2 = 0x1e0;
      }
      *(undefined2 *)(iVar9 + 2) = uVar2;
      return;
    }
    while( true ) {
      func_0x0c4c7e08(1);
      FUN_0c988258(*(undefined4 *)(*unaff_r10 + unaff_r9 * 4 + 4));
      if (*(int *)(unaff_r7 + 8) == 9) {
        iVar9 = unaff_r4 * 100;
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar9 + 0x14),3,0xffffff88,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar9 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar9 + 0x10),3,0xfffffff0,4);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar9 + 0x10),3,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar9 + 0xc),3,0xffffff58,4);
      }
      else {
        iVar9 = unaff_r4 * 100;
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar9 + 0x14),1,0x78,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar9 + 0xc),3,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar9 + 0xc),1,0xa8,4);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar9 + 0x10),1,0x10,4);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar9 + 0x10),1,0);
      }
      iVar9 = *unaff_r10;
      iVar4 = unaff_r4;
      while( true ) {
        unaff_r4 = iVar4 + 1;
        if (unaff_r4 == 0x18) goto LAB_0c54e218;
        unaff_r11 = unaff_r11 + 100;
        uVar2 = FUN_0c5489c4(*unaff_r5 + unaff_r4 * 0x30 + 0x3c0);
        iVar8 = *unaff_r5;
        *(undefined2 *)(iVar9 + unaff_r4 * 2 + 0x9f2) = uVar2;
        iVar9 = *unaff_r10;
        *(undefined2 *)(iVar9 + unaff_r4 * 2 + 0xa22) =
             *(undefined2 *)(iVar8 + unaff_r4 * 0x30 + 0x3d6);
        if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) break;
        func_0x0c4c8960(*(undefined4 *)(iVar9 + unaff_r4 * 4 + 0x96c),1);
        iVar9 = *unaff_r10;
        iVar4 = unaff_r4;
      }
      unaff_r9 = iVar4 + 0x25b;
      func_0x0c4c91b0(*(undefined4 *)(iVar9 + unaff_r9 * 4 + 4),1);
      func_0x0c4c7e08(0);
      pcVar11 = (char *)*unaff_r10;
      if (*pcVar11 != '\x01') break;
      iVar9 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (unaff_r4 != 0) goto LAB_0c54e06c;
      uVar10 = *(undefined4 *)(pcVar11 + 0x14);
      uVar3 = FUN_0c5465c8(*unaff_r5,iVar9,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
      func_0x0c4c7fa0(uVar10,uVar3);
      uVar3 = FUN_0c548460(*unaff_r5);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar3);
      if (cRam2011a322 == '\x12') {
        func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
      }
      uVar3 = uRam2cd1a624;
      FUN_0c125c38(uRam2cd1a624);
      FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
      uVar10 = *(undefined4 *)(*unaff_r10 + 0x10);
      uVar3 = FUN_0c125c38(uVar3);
      func_0x0c4c8d60(uVar10,0x2cb417c4,uVar3);
      FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r11,1);
    }
    iVar9 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e06c:
    iVar9 = iVar9 + unaff_r4;
    lVar1 = (longlong)_FUN_0c54e374;
    unaff_r6 = unaff_r4 * 100;
    bVar6 = pcVar11[1];
    iVar4 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pcVar11 + unaff_r6 + 0x14);
    uVar3 = FUN_0c5487bc((short)(ushort)bVar6 * 0x30 + 0x3c0 + iVar4,iVar4,
                         iVar9 + ((int)(lVar1 * iVar9 >> 0x22) - (iVar9 >> 0x1f)) * -0x18);
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),uVar3);
    param_1 = FUN_0c5489c4(*unaff_r5 + (short)(ushort)*(byte *)(*unaff_r10 + 1) * 0x30 + 0x3c0);
    param_4 = *unaff_r10;
  } while( true );
}


