// FUN_0c54e104 @ 0xc54e104  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54e104(int param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int iVar8;
  undefined4 uVar9;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char *pcVar10;
  
  do {
    func_0x0c4c8d60(*(undefined4 *)(param_1 + 0x10),0x2cbd256c,param_3);
    func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + unaff_r6 + 0x10),0);
    FUN_0c54dc38(*(undefined4 *)(unaff_r6 + *unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r11,1);
    iVar8 = *unaff_r10;
    bVar5 = *(char *)(iVar8 + 1) + 1;
    *(byte *)(iVar8 + 1) = bVar5;
    if (0x17 < bVar5) {
LAB_0c54e218:
      uVar7 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
      uVar2 = (undefined2)uVar7;
      if ((uVar7 & 0xffff) < 0x1e0) {
        uVar2 = 0x1e0;
      }
      *(undefined2 *)(iVar8 + 2) = uVar2;
      return;
    }
    while( true ) {
      func_0x0c4c7e08(1);
      FUN_0c988258(*(undefined4 *)(*unaff_r10 + unaff_r9 * 4 + 4));
      if (*(int *)(unaff_r7 + 8) == 9) {
        iVar8 = unaff_r4 * 100;
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar8 + 0x14),3,0xffffff88,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar8 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar8 + 0x10),3,0xfffffff0,4);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar8 + 0x10),3,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar8 + 0xc),3,0xffffff58,4);
      }
      else {
        iVar8 = unaff_r4 * 100;
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar8 + 0x14),1,0x78,0);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar8 + 0xc),3,0);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar8 + 0xc),1,0xa8,4);
        func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar8 + 0x10),1,0x10,4);
        func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar8 + 0x10),1,0);
      }
      iVar8 = *unaff_r10;
      iVar4 = unaff_r4;
      while( true ) {
        unaff_r4 = iVar4 + 1;
        if (unaff_r4 == 0x18) goto LAB_0c54e218;
        unaff_r11 = unaff_r11 + 100;
        uVar2 = FUN_0c5489c4(*unaff_r5 + unaff_r4 * 0x30 + 0x3c0);
        iVar6 = *unaff_r5;
        *(undefined2 *)(iVar8 + unaff_r4 * 2 + 0x9f2) = uVar2;
        iVar8 = *unaff_r10;
        *(undefined2 *)(iVar8 + unaff_r4 * 2 + 0xa22) =
             *(undefined2 *)(iVar6 + unaff_r4 * 0x30 + 0x3d6);
        if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) break;
        func_0x0c4c8960(*(undefined4 *)(iVar8 + unaff_r4 * 4 + 0x96c),1);
        iVar8 = *unaff_r10;
        iVar4 = unaff_r4;
      }
      unaff_r9 = iVar4 + 0x25b;
      func_0x0c4c91b0(*(undefined4 *)(iVar8 + unaff_r9 * 4 + 4),1);
      func_0x0c4c7e08(0);
      pcVar10 = (char *)*unaff_r10;
      if (*pcVar10 != '\x01') break;
      iVar8 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (unaff_r4 != 0) goto LAB_0c54e06c;
      uVar9 = *(undefined4 *)(pcVar10 + 0x14);
      uVar3 = FUN_0c5465c8(*unaff_r5,iVar8,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
      func_0x0c4c7fa0(uVar9,uVar3);
      uVar3 = FUN_0c548460(*unaff_r5);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar3);
      if (cRam2011a322 == '\x12') {
        func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
      }
      uVar3 = uRam2cd1a624;
      FUN_0c125c38(uRam2cd1a624);
      FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
      uVar9 = *(undefined4 *)(*unaff_r10 + 0x10);
      uVar3 = FUN_0c125c38(uVar3);
      func_0x0c4c8d60(uVar9,0x2cb417c4,uVar3);
      FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r11,1);
    }
    iVar8 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e06c:
    iVar8 = iVar8 + unaff_r4;
    lVar1 = (longlong)_FUN_0c54e374;
    iVar6 = unaff_r4 * 100;
    bVar5 = pcVar10[1];
    iVar4 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pcVar10 + iVar6 + 0x14);
    uVar3 = FUN_0c5487bc((short)(ushort)bVar5 * 0x30 + 0x3c0 + iVar4,iVar4,
                         iVar8 + ((int)(lVar1 * iVar8 >> 0x22) - (iVar8 >> 0x1f)) * -0x18);
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 0xc),uVar3);
    uVar3 = FUN_0c5489c4(*unaff_r5 + (short)(ushort)*(byte *)(*unaff_r10 + 1) * 0x30 + 0x3c0);
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar6 + 0xc),0x2cbd2550,uVar3);
    if (cRam2011a322 == '\x12') {
      func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar6 + 0xc),0);
    }
    unaff_r6 = unaff_r4 * 100;
    param_1 = *unaff_r10 + unaff_r6;
    uVar7 = (uint)*(byte *)(*unaff_r10 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
    param_3 = uVar7 + 1 & 0xffff;
    if (0x17 < param_3) {
      param_3 = uVar7 - 0x17 & 0xffff;
    }
  } while( true );
}


