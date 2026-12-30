// FUN_0c54e454 @ 0xc54e454  (thumb)

void FUN_0c54e454(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int *unaff_r5;
  int iVar7;
  undefined4 uVar8;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char *pcVar9;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      param_3 = param_4 - 0x17 & 0xffff;
    }
    iVar7 = unaff_r4 * 100;
    func_0x0c4c8d60(*(undefined4 *)(param_1 + iVar7 + 0x10),0x2cbd256c,param_3);
    func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),0);
    FUN_0c54dc38(*(undefined4 *)(iVar7 + *unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r9,1);
    iVar7 = *unaff_r10;
    bVar4 = *(char *)(iVar7 + 1) + 1;
    *(byte *)(iVar7 + 1) = bVar4;
    if (0x17 < bVar4) {
LAB_0c54e218:
      uVar5 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
      uVar1 = (undefined2)uVar5;
      if ((uVar5 & 0xffff) < 0x1e0) {
        uVar1 = 0x1e0;
      }
      *(undefined2 *)(iVar7 + 2) = uVar1;
      return;
    }
    while( true ) {
      func_0x0c4c7e08(1);
      iVar7 = unaff_r4 * 100;
      FUN_0c988258(*(undefined4 *)(*unaff_r10 + *(int *)(unaff_r7 + 0xc) * 4 + 4));
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar7 + 0x14),3,0xffffff88,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar7 + 0xc),1,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),3,0xfffffff0,4);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar7 + 0x10),3,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar7 + 0xc),3,0xffffff58,4);
      iVar3 = unaff_r4;
      while( true ) {
        unaff_r4 = iVar3 + 1;
        iVar7 = *unaff_r10;
        unaff_r11 = unaff_r11 + 0x30;
        unaff_r9 = unaff_r9 + 100;
        if (unaff_r4 == 0x18) goto LAB_0c54e218;
        uVar1 = FUN_0c5489c4(*unaff_r5 + unaff_r11);
        iVar6 = *unaff_r5;
        *(undefined2 *)(iVar7 + unaff_r4 * 2 + 0x9f2) = uVar1;
        iVar7 = *unaff_r10;
        *(undefined2 *)(iVar7 + unaff_r4 * 2 + 0xa22) =
             *(undefined2 *)(iVar6 + unaff_r4 * 0x30 + 0x3d6);
        if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) break;
        func_0x0c4c8960(*(undefined4 *)(iVar7 + unaff_r4 * 4 + 0x96c),1);
        iVar3 = unaff_r4;
      }
      uVar2 = *(undefined4 *)(iVar7 + (iVar3 + 0x25b) * 4 + 4);
      *(int *)(unaff_r7 + 0xc) = iVar3 + 0x25b;
      func_0x0c4c91b0(uVar2,1);
      func_0x0c4c7e08(0);
      pcVar9 = (char *)*unaff_r10;
      if (*pcVar9 != '\x01') break;
      iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (unaff_r4 != 0) goto LAB_0c54e3ca;
      uVar8 = *(undefined4 *)(pcVar9 + 0x14);
      uVar2 = FUN_0c5465c8(*unaff_r5,iVar7,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
      func_0x0c4c7fa0(uVar8,uVar2);
      uVar2 = FUN_0c548460(*unaff_r5);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar2);
      if (cRam2011a322 == '\x12') {
        func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
      }
      uVar2 = uRam2cd1a624;
      FUN_0c125c38(uRam2cd1a624);
      FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
      uVar8 = *(undefined4 *)(*unaff_r10 + 0x10);
      uVar2 = FUN_0c125c38(uVar2);
      func_0x0c4c8d60(uVar8,0x2cb417c4,uVar2);
      FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r9,1);
    }
    iVar7 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e3ca:
    iVar6 = unaff_r4 * 100;
    bVar4 = pcVar9[1];
    iVar3 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(pcVar9 + iVar6 + 0x14);
    uVar2 = FUN_0c5487bc((short)(ushort)bVar4 * 0x30 + 0x3c0 + iVar3,iVar3,(iVar7 + unaff_r4) % 0x18
                        );
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),uVar2);
    uVar2 = FUN_0c5489c4(*unaff_r5 + (short)(ushort)*(byte *)(*unaff_r10 + 1) * 0x30 + 0x3c0);
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar6 + 0xc),0x2cbd2550,uVar2);
    if (cRam2011a322 == '\x12') {
      func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar6 + 0xc),0);
    }
    param_1 = *unaff_r10;
    param_4 = (uint)*(byte *)(param_1 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
    param_3 = param_4 + 1 & 0xffff;
    in_CY = 0x16 < param_3;
    in_ZR = param_3 == 0x17;
  } while( true );
}


