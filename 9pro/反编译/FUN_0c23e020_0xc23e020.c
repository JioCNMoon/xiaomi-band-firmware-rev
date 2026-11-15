//  @ 0xc23e020  (thumb)

void FUN_0c23e020(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  
  if (iRam200cb698 != 0) {
    pbVar7 = *(byte **)(param_1 + 0xc);
    iVar9 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    uVar6 = (uint)*pbVar7;
    uVar8 = (uint)bRam200cb689;
    if (*(char *)(iVar9 + 8) == '\0') {
      func_0x0c06b0e8(6,0x2c6a7ea2,0x2c68b399,0x2c6a84e4,uVar8,uVar6);
      if (uVar8 != uVar6) {
        if (*(int *)(pbVar7 + 0x1c) == 0) {
          uVar2 = func_0x0c1f0478(*(undefined4 *)(pbVar7 + 8));
          *(undefined4 *)(pbVar7 + 0x1c) = uVar2;
          func_0x0c1bafe2(uVar2,7,0xfa,0);
          func_0x0c1def2c(*(undefined4 *)(pbVar7 + 0x1c),0x99);
        }
        for (pbVar5 = *(byte **)(iVar9 + 0x10); pbVar5 != (byte *)0x0;
            pbVar5 = *(byte **)(pbVar5 + *(int *)(iVar9 + 0xc) + 4)) {
          if ((pbVar7 != pbVar5) && (*(int *)(pbVar5 + 0x1c) != 0)) {
            func_0x0c1c2784();
            pbVar5[0x1c] = 0;
            pbVar5[0x1d] = 0;
            pbVar5[0x1e] = 0;
            pbVar5[0x1f] = 0;
          }
        }
        *(undefined1 *)(iVar9 + 10) = 1;
        uVar3 = (uint)*(byte *)(iRam200cb698 + uVar8 * 0x188);
        uVar8 = 0;
        if (uVar3 - 1 < 7) {
          uVar8 = (uint)*(byte *)(uVar3 + 0x2c6a807f);
        }
        uVar3 = (uint)*(byte *)(iRam200cb698 + uVar6 * 0x188);
        if (uVar3 - 1 < 7) {
          uVar3 = (uint)*(byte *)(uVar3 + 0x2c6a807f);
        }
        else {
          uVar3 = 0;
        }
        iVar9 = FUN_0c23de78(0x12,(uint)bRam200cb689 * 0x188 + iRam200cb698 + 1,
                             iRam200cb698 + uVar6 * 0x188 + 1);
        if (cRam200cb06c == '\x01') {
          uStack_54 = 2;
        }
        else {
          uStack_54 = (uint)(cRam200cb06c == '\x02');
        }
        uStack_50 = uVar8;
        uStack_4c = uVar3;
        if (iVar9 == 0) {
          uStack_48 = 2;
          uVar10 = func_0x0c06b470(0);
          uVar2 = 4;
        }
        else {
          uStack_48 = 1;
          uVar10 = func_0x0c06b470(0);
          uVar2 = 0;
        }
        func_0x0c3e23c4(0xc,uVar2,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,&uStack_54,4);
      }
    }
    else {
      uVar8 = *(byte *)(iRam200cb698 + uVar6 * 0x188) - 1 & 0xff;
      if (uVar8 < 6) {
        uVar4 = (ushort)*(byte *)(uVar8 + 0x2c6a8087);
        uVar1 = *(undefined1 *)(uVar8 + 0x2c6a808d);
      }
      else {
        uVar1 = 6;
        uVar4 = 3;
      }
      func_0x0c23692c(uVar1,0);
      FUN_0c239e74(uVar6);
      func_0x0c4349c0(&uStack_54,0,0x2c);
      uStack_50 = CONCAT22(0x31,uVar4);
      uStack_48 = uVar6;
      func_0x0c3ca7b4(&uStack_54);
    }
  }
  return;
}


