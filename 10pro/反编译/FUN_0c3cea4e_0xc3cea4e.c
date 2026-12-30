// FUN_0c3cea4e @ 0xc3cea4e  (thumb)

void FUN_0c3cea4e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r5;
  undefined1 uVar6;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar7;
  int unaff_r11;
  float fVar8;
  undefined8 unaff_d8;
  
  do {
    *(undefined4 *)(unaff_r7 + 0x78) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 0x7c) = unaff_r9;
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x28);
    *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x2c);
    FUN_0c130d20(param_1,0x2cb7de3c,param_3,param_4);
    FUN_0c130d20(6,0x2cb7de64,0x2cb7ce68,*(undefined2 *)(unaff_r7 + 0x1a));
    uVar5 = (uint)uRam2cd46440;
    uVar2 = FUN_0c2297a0(*(undefined4 *)(unaff_r11 + 0x2c),unaff_r7 + 0x58,uVar5);
    if (uVar2 == uVar5) {
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
      if ((int)(uint)*(byte *)(unaff_r7 + 0x17) <= unaff_r5 + 1) {
LAB_0c3ceb6a:
        iVar3 = FUN_0c0f9e48(*(undefined4 *)(unaff_r7 + 4));
        if (iVar3 < 0) {
          puVar4 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar4);
        }
        *(undefined1 *)(unaff_r11 + 0xa4) = 0;
        return;
      }
    }
    else {
      FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7de9c,0x2cb7ce68,0xffffffff);
      func_0x0c4c8980(unaff_r7 + 0x18,0,0x40);
      if ((int)(uint)*(byte *)(unaff_r7 + 0x17) <= unaff_r5 + 1) goto LAB_0c3ceb6a;
    }
    param_4 = unaff_r5 + 1;
    iVar3 = FUN_0c11129c(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x18,0x40);
    if (iVar3 != 0x40) {
      FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb7de28,0x2cb7ce68,param_4);
      iVar3 = FUN_0c0f9e48(*(undefined4 *)(unaff_r7 + 4));
      if (-1 < iVar3) {
        return;
      }
      puVar4 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cb742cc,0x2cb7ce68,*puVar4);
      return;
    }
    iVar7 = *(int *)(unaff_r7 + 0x38);
    iVar3 = *(int *)(unaff_r7 + 0x30);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x34);
    uVar1 = *(ushort *)(unaff_r7 + 0x40);
    if (cRam2010a15b == '\0') {
      *(int *)(unaff_r7 + 0x4c) = (int)((ulonglong)unaff_d8 >> 0x20);
      uVar6 = 0;
    }
    else {
      fVar8 = *(float *)(unaff_r7 + 0x4c) * (float)unaff_d8;
      *(uint *)(unaff_r7 + 8) = (uint)(0.0 < fVar8) * (int)fVar8;
      uVar6 = *(undefined1 *)(unaff_r7 + 8);
    }
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x3c);
    func_0x0c4c8980(unaff_r7 + 0x58,0,0x40);
    *(undefined1 *)(unaff_r7 + 0x58) = 1;
    *(uint *)(unaff_r7 + 100) = iVar7 - ((uint)uVar1 + iVar3);
    *(int *)(unaff_r7 + 0x68) = iVar3;
    *(int *)(unaff_r7 + 0x6c) = iVar7;
    *(undefined1 *)(unaff_r7 + 0x76) = uVar6;
    *(undefined1 *)(unaff_r7 + 0x60) = *(undefined1 *)(unaff_r11 + 0xa4);
    *(undefined2 *)(unaff_r7 + 0x72) = *(undefined2 *)(unaff_r7 + 0x1a);
    *(undefined2 *)(unaff_r7 + 0x74) = *(undefined2 *)(unaff_r7 + 0x1e);
    *(uint *)(unaff_r7 + 0x88) = CONCAT22(*(undefined2 *)(unaff_r7 + 0x42),uVar1);
    *(undefined1 *)(unaff_r7 + 0x90) = *(undefined1 *)(unaff_r7 + 0x48);
    param_3 = 0x2cb7ce68;
    *(uint *)(unaff_r7 + 0x8c) =
         CONCAT22(*(undefined2 *)(unaff_r7 + 0x46),*(undefined2 *)(unaff_r7 + 0x44));
    param_1 = 6;
    unaff_r8 = *(undefined4 *)(unaff_r7 + 0x20);
    unaff_r9 = *(undefined4 *)(unaff_r7 + 0x24);
    unaff_r5 = param_4;
  } while( true );
}


