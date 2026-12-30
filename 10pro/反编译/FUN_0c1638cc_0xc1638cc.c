// FUN_0c1638cc @ 0xc1638cc  (thumb)

undefined4 FUN_0c1638cc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  iVar12 = param_2;
  iVar2 = FUN_0c163434();
  iVar3 = param_2;
  func_0x0c4c83c0(0x43,0x2cccc70e,0x2ccd4428,param_1,param_2,iVar12);
  uVar7 = param_3[7];
  if (uVar7 != 0) goto LAB_0c163904;
  func_0x0c4c83c0(0x11,0x2cccc8e8,0x2ccd4428,0,iVar3,iVar12);
  uVar4 = 0x672;
  uVar5 = 0x2cccc908;
LAB_0c1638fe:
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0c124180(0x2ccd4419,uVar4,uVar5);
LAB_0c163904:
          if ((uVar7 & 3) == 0) break;
          func_0x0c4c83c0(0x12,0x2cccc91e,0x2ccd4428);
          uVar4 = 0x673;
          uVar5 = 0x2cccc947;
        }
        uVar7 = param_3[8];
        if (uVar7 != 0) break;
        func_0x0c4c83c0(0x11,0x2cccc96a,0x2ccd4428,0,iVar3,iVar12);
        uVar4 = 0x674;
        uVar5 = 0x2cccc988;
      }
      if (((*(char *)((int)param_3 + 0x15) == '\0') || (*(byte *)(param_3 + 3) < 2)) ||
         (uVar7 = (uint)*(byte *)((int)param_3 + 0xe), uVar7 - 2 < 0xb)) break;
      func_0x0c4c83c0(0x12,0x2cccc99c,0x2ccd4428,uVar7,iVar3,iVar12);
      uVar4 = 0x677;
      uVar5 = 0x2cccc9cd;
    }
    FUN_0c1636bc();
    if (*(char *)(iVar2 + 2) != '\x01') {
      func_0x0c4c83c0(0x42,0x2cccc728,0x2ccd4428,*(char *)(iVar2 + 2),iVar3,iVar12);
      FUN_0c1636cc();
      return 1;
    }
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar8 = param_3[3];
    *(undefined4 *)(iVar2 + 0x18) = *param_3;
    *(undefined4 *)(iVar2 + 0x1c) = uVar4;
    *(undefined4 *)(iVar2 + 0x20) = uVar5;
    *(undefined4 *)(iVar2 + 0x24) = uVar8;
    uVar4 = param_3[5];
    uVar5 = param_3[6];
    uVar8 = param_3[7];
    *(undefined4 *)(iVar2 + 0x28) = param_3[4];
    *(undefined4 *)(iVar2 + 0x2c) = uVar4;
    *(undefined4 *)(iVar2 + 0x30) = uVar5;
    *(undefined4 *)(iVar2 + 0x34) = uVar8;
    *(undefined4 *)(iVar2 + 0x38) = param_3[8];
    uVar7 = (uint)*(byte *)((int)param_3 + 0xe);
    *(byte *)(iVar2 + 3) = *(byte *)((int)param_3 + 0xe);
    func_0x0c4c8980(iVar2 + 0x7c,0,0x1c);
    if (uVar7 == 0xf) {
      iVar6 = 0;
    }
    else {
      *(undefined1 *)(iVar2 + 0x83) = 1;
      bVar9 = 1;
      if (1 < *(byte *)(param_3 + 3)) {
        if (param_2 == 0) {
          bVar9 = *(byte *)((int)param_3 + 0x15) ^ 1;
        }
        else if ((param_2 == 1) && (*(char *)((int)param_3 + 0x15) == '\0')) {
          uVar10 = uVar7 - 2;
          uVar11 = uVar10;
          if (uVar10 < 2) {
            uVar11 = 0;
          }
          bVar9 = (byte)uVar11;
          if (1 < uVar10) {
            bVar9 = 1;
          }
        }
      }
      iVar6 = 1;
      *(byte *)(iVar2 + 0x82) = bVar9;
    }
    *(byte *)(iVar2 + 0x7d) = *(byte *)(iVar2 + 0x7d) & 0xf | (byte)(iVar6 << 4);
    *(undefined **)(iVar2 + 0x90) = &UNK_0c22349d;
    if (param_2 == 0) break;
    *(undefined1 *)(iVar2 + 0x86) = 0;
    *(undefined1 *)(iVar2 + 0x84) = 2;
    if (uVar7 == 2) {
      FUN_0c16b480();
      FUN_0c16b110(param_2);
      uVar1 = 0x32;
      goto LAB_0c163a9c;
    }
    if (uVar7 == 0xf) {
      FUN_0c16dc28(0,param_2);
      uVar1 = 0x34;
LAB_0c163a9c:
      *(undefined1 *)(iVar2 + 0x85) = uVar1;
LAB_0c1639f6:
      uVar1 = FUN_0c16e548(uVar1,0);
      *(undefined1 *)(iVar2 + 0x7c) = uVar1;
      uVar4 = FUN_0c16e510();
      *(undefined4 *)(iVar2 + 0x98) = uVar4;
      FUN_0c163528(param_2,iVar2,param_3);
      *(undefined4 *)(iVar2 + 0x9c) = param_3[6];
      iVar3 = FUN_0c163434(param_1,param_2);
      *(byte *)(iVar3 + 2) = *(byte *)(iVar3 + 2) | 2;
      FUN_0c1636cc();
      FUN_0c1636d8(param_1,param_2,iVar2 + 0x18);
      return 0;
    }
    func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd4428,uVar7,iVar3);
    uVar4 = 0x7e0;
    uVar5 = 0x2cccc99a;
  }
  *(undefined2 *)(iVar2 + 0x84) = 1;
  if (uVar7 == 2) {
    FUN_0c16b480();
    FUN_0c16b110(0);
    uVar1 = 0x33;
  }
  else {
    if (uVar7 != 0xf) {
      func_0x0c4c83c0(0x12,0x2cccc8c2,0x2ccd4428,uVar7,iVar3);
      uVar4 = 0x773;
      uVar5 = 0x2cccc99a;
      goto LAB_0c1638fe;
    }
    FUN_0c16dc28(0,0);
    uVar1 = 0x35;
  }
  *(undefined1 *)(iVar2 + 0x86) = uVar1;
  goto LAB_0c1639f6;
}


