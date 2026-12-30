// FUN_0c55ddc8 @ 0xc55ddc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c55ddc8(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar10;
  int unaff_r10;
  int unaff_r11;
  
  uVar9 = *(uint *)(unaff_r7 + 0x24);
  do {
    iVar6 = _FUN_0c55e100;
    uVar10 = *(uint *)(unaff_r10 + 0x4c);
    *(uint *)(unaff_r7 + 0x38) = unaff_r8;
    *(int *)(unaff_r7 + 0x3c) = unaff_r11;
    uVar5 = FUN_0c67e758(param_4 - uVar10,param_2 - (uint)(param_4 < uVar10),iVar6,0);
    iVar6 = _FUN_0c55e100;
    *(undefined4 *)(unaff_r5 + 0x124) = uVar5;
    uVar5 = FUN_0c67e758(unaff_r8 - uVar10,unaff_r11 - (uint)(unaff_r8 < uVar10),iVar6,0);
    *(undefined4 *)(unaff_r5 + 0x120) = uVar5;
    FUN_0c134a70(unaff_r7 + 0x30,unaff_r7 + 0x70);
    *(int *)(unaff_r5 + 0x110) = *(int *)(unaff_r7 + 0x80) + 1;
    *(undefined4 *)(unaff_r5 + 0x114) = *(undefined4 *)(unaff_r7 + 0x7c);
    FUN_0c134a70(unaff_r7 + 0x38,unaff_r7 + 0x70);
    *(int *)(unaff_r5 + 0x118) = *(int *)(unaff_r7 + 0x80) + 1;
    *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(unaff_r7 + 0x7c);
    FUN_0c130d20(6,0x2cbd6b08,0x2cbd6454,0x2cd36d44);
    iVar6 = unaff_r5;
    while( true ) {
      unaff_r6 = unaff_r6 + 1;
      uVar9 = uVar9 + 1 & 0xff;
      unaff_r5 = iVar6 + 0x1c;
      if (unaff_r6 == 3) {
        FUN_0c55c584(*(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x1c));
        FUN_0c55d2f8();
        FUN_0c562af4(0);
        FUN_0c130d20(6,0x2cbd6bb0,0x2cbd6454,0x2cd36dc0);
        return;
      }
      uVar10 = uVar9 - (((uint)((ulonglong)uVar9 * 0xaaaaaaab >> 0x20) & 0xfe) + uVar9 / 3);
      uVar8 = uVar10 & 0xff;
      cVar2 = *(char *)(unaff_r7 + uVar8 * 0x18 + 0xa0);
      *(char *)(iVar6 + 0x145) = cVar2;
      if (cVar2 != '\0') break;
      *(undefined1 *)(unaff_r10 + 0x164) = 0;
      iVar6 = unaff_r5;
    }
    bVar1 = *(byte *)(unaff_r10 + 0x45);
    if (uVar8 == 1) {
      *(undefined1 *)(iVar6 + 0x144) = 3;
      iVar6 = (uint)bVar1 - (uint)*(byte *)(unaff_r10 + 0x44);
      if (((uint)*(byte *)(unaff_r10 + 0x44) < (uint)bVar1) && (7 < iVar6)) {
        uVar10 = _FUN_0c55e7e8;
        if (iVar6 < 0x12) {
          uVar10 = _FUN_0c55e100 * (iVar6 + -7) - 0x15180;
        }
      }
      else {
        uVar10 = 0xfffeae80;
      }
      *(int *)(unaff_r7 + 0x24) = iVar6 + -0x11;
      FUN_0c130d20(6,0x2cbd6aa4,0x2cbd7984,0x2cd36d44);
      sVar3 = (short)(uVar9 / 3);
      uVar8 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar3;
      param_4 = *(uint *)(unaff_r7 + 0xc0);
      param_2 = *(int *)(unaff_r7 + 0xc4);
      iVar7 = (int)uVar8 >> 0x1f;
      *(uint *)(unaff_r7 + 0x38) = uVar8 + param_4 + uVar10;
      *(uint *)(unaff_r7 + 0x3c) =
           iVar7 + param_2 + (uint)CARRY4(uVar8,param_4) + (uint)CARRY4(uVar8 + param_4,uVar10);
      if (uVar9 == 1) {
        *(uint *)(unaff_r7 + 0x30) = param_4;
        *(int *)(unaff_r7 + 0x34) = param_2;
      }
      else {
        if (*(char *)(unaff_r10 + 0x128) == '\x01') {
          iVar7 = *(int *)(unaff_r10 + 0x120);
        }
        else {
          iVar7 = 0;
        }
        if (*(char *)(unaff_r10 + 0x144) == '\x01') {
          iVar7 = *(int *)(unaff_r10 + 0x13c);
        }
        if (*(char *)(unaff_r10 + 0x160) == '\x01') {
          iVar7 = *(int *)(unaff_r10 + 0x158);
        }
        if (*(int *)(unaff_r7 + 0x24) < 1) {
          iVar6 = *(int *)(unaff_r10 + 0x4c) + 0x15180;
        }
        else {
          iVar6 = _FUN_0c55e100 * (iVar6 + -0x12) + *(int *)(unaff_r10 + 0x4c);
        }
        *(int *)(unaff_r7 + 0x30) = _FUN_0c55e100 * iVar7 + iVar6;
        *(undefined4 *)(unaff_r7 + 0x34) = 0;
        FUN_0c130d20(6,0x2cbd6ad8,0x2cbd7984,0x2cd36d44);
        uVar8 = _FUN_0c55e100 * (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * (int)sVar3;
        param_4 = *(uint *)(unaff_r7 + 0x30);
        param_2 = *(int *)(unaff_r7 + 0x34);
        iVar7 = (int)uVar8 >> 0x1f;
      }
      unaff_r8 = *(uint *)(unaff_r7 + 0x14) + uVar8;
      unaff_r11 = *(int *)(unaff_r7 + 0x10) + iVar7 + (uint)CARRY4(*(uint *)(unaff_r7 + 0x14),uVar8)
      ;
    }
    else {
      if (uVar8 == 2) {
        uVar4 = 0xfffeae80;
        *(char *)(iVar6 + 0x144) = (char)uVar10;
      }
      else {
        *(undefined1 *)(iVar6 + 0x144) = 1;
        uVar4 = (uint)*(byte *)(unaff_r10 + 0x44) * 0x15180 - 0x15180;
      }
      iVar6 = unaff_r7 + 0xe8 + uVar8 * 0x18;
      uVar10 = (int)(short)(ushort)(byte)((uint)((int)((ulonglong)uVar9 * 0xaaaaaaab >> 0x20) <<
                                                0x17) >> 0x18) *
               (int)(short)(ushort)*(byte *)(unaff_r10 + 0x45) * 0x15180;
      uVar8 = *(uint *)(iVar6 + -0x40);
      param_4 = uVar10 + uVar8;
      param_2 = *(int *)(iVar6 + -0x3c) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar8);
      *(uint *)(unaff_r7 + 0x30) = param_4;
      *(int *)(unaff_r7 + 0x34) = param_2;
      unaff_r8 = uVar4 + param_4;
      unaff_r11 = param_2 + (uint)CARRY4(uVar4,param_4);
    }
  } while( true );
}


