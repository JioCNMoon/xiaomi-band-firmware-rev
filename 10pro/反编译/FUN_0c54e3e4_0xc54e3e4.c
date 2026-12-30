// FUN_0c54e3e4 @ 0xc54e3e4  (thumb)

void FUN_0c54e3e4(ushort param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int iVar8;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uVar9;
  int unaff_r7;
  short unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  char *in_lr;
  
  do {
    iVar3 = *unaff_r5;
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(in_lr + unaff_r6 + 0x14);
    uVar2 = FUN_0c5487bc((int)unaff_r8 * (int)(short)param_1 + param_4 + iVar3,iVar3,
                         param_2 + ((param_3 >> 2) - (param_2 >> 0x1f)) * -0x18);
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r7 + 8),uVar2);
    uVar2 = FUN_0c5489c4(*unaff_r5 +
                         (int)unaff_r8 * (int)(short)(ushort)*(byte *)(*unaff_r10 + 1) + 0x3c0);
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + unaff_r6 + 0xc),0x2cbd2550,uVar2);
    if (cRam2011a322 == '\x12') {
      func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + unaff_r6 + 0xc),0);
    }
    uVar6 = (uint)*(byte *)(*unaff_r10 + 1) + *(int *)(*(int *)(unaff_r7 + 4) + 8) & 0xffff;
    uVar4 = uVar6 + 1 & 0xffff;
    if (0x17 < uVar4) {
      uVar4 = uVar6 - 0x17 & 0xffff;
    }
    iVar3 = unaff_r4 * 100;
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + iVar3 + 0x10),0x2cbd256c,uVar4);
    func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + iVar3 + 0x10),0);
    FUN_0c54dc38(*(undefined4 *)(iVar3 + *unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r9,1);
    iVar3 = *unaff_r10;
    bVar5 = *(char *)(iVar3 + 1) + 1;
    *(byte *)(iVar3 + 1) = bVar5;
    if (0x17 < bVar5) {
LAB_0c54e218:
      uVar4 = *(int *)(unaff_r7 + 0x14) * 0x44 + 0x3a;
      uVar1 = (undefined2)uVar4;
      if ((uVar4 & 0xffff) < 0x1e0) {
        uVar1 = 0x1e0;
      }
      *(undefined2 *)(iVar3 + 2) = uVar1;
      return;
    }
    while( true ) {
      func_0x0c4c7e08(1);
      iVar3 = unaff_r4 * 100;
      FUN_0c988258(*(undefined4 *)(*unaff_r10 + *(int *)(unaff_r7 + 0xc) * 4 + 4));
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar3 + 0x14),3,0xffffff88,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar3 + 0xc),1,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar3 + 0x10),3,0xfffffff0,4);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + iVar3 + 0x10),3,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + iVar3 + 0xc),3,0xffffff58,4);
      iVar8 = unaff_r4;
      while( true ) {
        unaff_r4 = iVar8 + 1;
        iVar3 = *unaff_r10;
        unaff_r11 = unaff_r11 + 0x30;
        unaff_r9 = unaff_r9 + 100;
        if (unaff_r4 == 0x18) goto LAB_0c54e218;
        uVar1 = FUN_0c5489c4(*unaff_r5 + unaff_r11);
        iVar7 = *unaff_r5;
        *(undefined2 *)(iVar3 + unaff_r4 * 2 + 0x9f2) = uVar1;
        iVar3 = *unaff_r10;
        *(undefined2 *)(iVar3 + unaff_r4 * 2 + 0xa22) =
             *(undefined2 *)(iVar7 + unaff_r4 * 0x30 + 0x3d6);
        if (unaff_r4 < *(int *)(unaff_r7 + 0x14)) break;
        func_0x0c4c8960(*(undefined4 *)(iVar3 + unaff_r4 * 4 + 0x96c),1);
        iVar8 = unaff_r4;
      }
      uVar2 = *(undefined4 *)(iVar3 + (iVar8 + 0x25b) * 4 + 4);
      *(int *)(unaff_r7 + 0xc) = iVar8 + 0x25b;
      func_0x0c4c91b0(uVar2,1);
      func_0x0c4c7e08(0);
      in_lr = (char *)*unaff_r10;
      if (*in_lr != '\x01') break;
      param_2 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
      if (unaff_r4 != 0) goto LAB_0c54e3ca;
      uVar9 = *(undefined4 *)(in_lr + 0x14);
      uVar2 = FUN_0c5465c8(*unaff_r5,param_2,*(undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4));
      func_0x0c4c7fa0(uVar9,uVar2);
      uVar2 = FUN_0c548460(*unaff_r5);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbd2550,uVar2);
      if (cRam2011a322 == '\x12') {
        func_0x0c4c9160(*(undefined4 *)(*unaff_r10 + 0xc),0,0);
      }
      uVar2 = uRam2cd1a624;
      FUN_0c125c38(uRam2cd1a624);
      FUN_0c130d20(6,0x2cbd2558,0x2cbd229c,0x2cd35d20);
      uVar9 = *(undefined4 *)(*unaff_r10 + 0x10);
      uVar2 = FUN_0c125c38(uVar2);
      func_0x0c4c8d60(uVar9,0x2cb417c4,uVar2);
      FUN_0c54dc38(*(undefined4 *)(*unaff_r10 + 0x10),0x66,*unaff_r10 + unaff_r9,1);
    }
    param_2 = *(int *)(*(int *)(unaff_r7 + 0x10) + 8);
LAB_0c54e3ca:
    unaff_r8 = 0x30;
    param_4 = 0x3c0;
    param_2 = param_2 + unaff_r4;
    param_3 = param_2 / 6 + (param_2 >> 0x1f);
    unaff_r6 = unaff_r4 * 100;
    param_1 = (ushort)(byte)in_lr[1];
  } while( true );
}


