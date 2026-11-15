//  @ 0xc1d29b4  (thumb)

uint FUN_0c1d29b4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uStack_2f;
  char cStack_2e;
  byte bStack_2d;
  undefined1 auStack_2c [8];
  
  FUN_0c1cfc00(param_1,auStack_2c,3);
  iVar1 = func_0x0c06674e(auStack_2c,0x2c6829b9,3);
  if (iVar1 == 0) {
    FUN_0c1cfc00(param_1,auStack_2c,3);
    iVar1 = func_0x0c06674e(auStack_2c,0x2c6829f1,3);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1cfc2a(param_1);
      iVar2 = FUN_0c1cfc2a(param_1);
      FUN_0c1cfc00(param_1,&bStack_2d,1);
      if ((char)bStack_2d < '\0') {
        FUN_0c1cfc00(param_1,&cStack_2e,1);
        FUN_0c1cfc00(param_1,&uStack_2f,1);
        uVar8 = func_0x0c1d78e8(iVar2 * iVar1 * 5 + 0x65c);
        if (uVar8 != 0) {
          iVar6 = (bStack_2d & 7) + 1;
          func_0x0c4349f0(uVar8,param_1,0x65c);
          *(int *)(uVar8 + 0x338) = 1 << iVar6;
          *(short *)(uVar8 + 0x1c) = (short)iVar1;
          *(short *)(uVar8 + 0x1e) = (short)iVar2;
          *(ushort *)(uVar8 + 0x20) = (ushort)(((uint)bStack_2d << 0x19) >> 0x1d) + 1;
          FUN_0c1cfc00(uVar8,uVar8 + 0x33c,3 << iVar6);
          *(uint *)(uVar8 + 0x654) = uVar8 + 0x65c;
          iVar1 = uVar8 + 0x65c + iVar2 * iVar1 * 4;
          *(uint *)(uVar8 + 0x30) = uVar8 + 0x338;
          *(char *)(uVar8 + 0x650) = cStack_2e;
          *(int *)(uVar8 + 0x658) = iVar1;
          if (cStack_2e != '\0') {
            func_0x0c4349c0(iVar1,cStack_2e,
                            (uint)*(ushort *)(uVar8 + 0x1c) * (uint)*(ushort *)(uVar8 + 0x1e));
          }
          iVar7 = 0;
          iVar6 = *(int *)(uVar8 + 0x30);
          iVar1 = (uint)*(byte *)(uVar8 + 0x650) * 3;
          iVar4 = iVar1 + 4 + iVar6;
          for (iVar2 = 0; iVar3 = (uint)*(ushort *)(uVar8 + 0x1e) * (uint)*(ushort *)(uVar8 + 0x1c),
              iVar3 - iVar2 != 0 && iVar2 <= iVar3; iVar2 = iVar2 + 1) {
            *(undefined1 *)(*(int *)(uVar8 + 0x654) + iVar7) = *(undefined1 *)(iVar4 + 2);
            *(undefined1 *)(*(int *)(uVar8 + 0x654) + iVar7 + 1) = *(undefined1 *)(iVar4 + 1);
            *(undefined1 *)(*(int *)(uVar8 + 0x654) + iVar7 + 2) =
                 *(undefined1 *)(iVar1 + iVar6 + 4);
            *(undefined1 *)(*(int *)(uVar8 + 0x654) + iVar7 + 3) = 0xff;
            iVar7 = iVar7 + 4;
          }
          uVar5 = FUN_0c1cfcf6(uVar8,0,1);
          *(undefined4 *)(uVar8 + 0x18) = uVar5;
          return uVar8;
        }
        goto LAB_0c1d29e6;
      }
      uVar5 = 0x61;
      uVar9 = 0x2c682a06;
    }
    else {
      uVar5 = 0x57;
      uVar9 = 0x2c6829f5;
    }
  }
  else {
    uVar5 = 0x51;
    uVar9 = 0x2c6829de;
  }
  func_0x0c1d97ec(2,0x2c6829bd,uVar5,0x2c682c13,uVar9);
LAB_0c1d29e6:
  uVar8 = (uint)*(byte *)(param_1 + 0x10);
  if (uVar8 != 0) {
    func_0x0c4744c8(param_1);
    uVar8 = 0;
  }
  return uVar8;
}


