//  @ 0xc435cdc  (thumb)

void thunk_FUN_0c435e26(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  uint uVar9;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar10;
  int iStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  int iStack00000014;
  undefined4 uStack00000018;
  
  do {
    uStack00000010 = *(undefined4 *)(unaff_r4 + 0x114);
    uStack0000000c = *(undefined4 *)(unaff_r4 + 0x110);
    uStack00000008 = *(undefined4 *)(unaff_r4 + 0x120);
    uStack00000004 = *(undefined4 *)(unaff_r4 + 0x124);
    iStack00000000 = unaff_r8;
    iStack00000014 = param_4;
    uStack00000018 = param_3;
    func_0x0c06b0e8(6,0x2c76e447,0x2c6d1b07,0x2c76fea6);
    iVar8 = unaff_r4;
    while( true ) {
      unaff_r8 = unaff_r8 + 1;
      unaff_r4 = iVar8 + 0x1c;
      if (unaff_r8 == 3) {
        func_0x0c29b8a0();
        func_0x0c29f3b0();
        func_0x0c4360dc();
        func_0x0c06b0e8(6,0x2c76e4ec,0x2c6d1b07,0x2c770013);
        return;
      }
      uVar4 = 3;
      uVar7 = unaff_r9 + unaff_r8 & 0xff;
      uVar5 = uVar7 % 3;
      cVar1 = *(char *)(uVar5 * 0x18 + unaff_r7 + 0x98);
      *(char *)(iVar8 + 0x145) = cVar1;
      if (cVar1 != '\0') break;
      *(undefined1 *)(unaff_r5 + 0x164) = 0;
      iVar8 = unaff_r4;
    }
    if ((uVar5 != 1) && (uVar4 = (char)uVar5, uVar5 != 2)) {
      uVar4 = 1;
    }
    *(undefined1 *)(iVar8 + 0x144) = uVar4;
    uVar10 = *(uint *)(unaff_r5 + 0x4c);
    uVar7 = (int)(short)(uVar7 / 3) * (int)(short)(ushort)*(byte *)(unaff_r5 + 0x45) * 0x15180;
    iVar6 = uVar5 * 0x18 + unaff_r7 + 0xe0;
    uVar5 = uVar7 + *(uint *)(iVar6 + -0x40);
    iVar3 = *(int *)(iVar6 + -0x3c) +
            ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,*(uint *)(iVar6 + -0x40));
    uVar9 = uVar7 + *(uint *)(iVar6 + -0x38);
    iVar6 = *(int *)(iVar6 + -0x34) +
            ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,*(uint *)(iVar6 + -0x38));
    *(uint *)(unaff_r7 + 0x28) = uVar5;
    *(int *)(unaff_r7 + 0x2c) = iVar3;
    *(uint *)(unaff_r7 + 0x30) = uVar9;
    *(int *)(unaff_r7 + 0x34) = iVar6;
    uVar2 = func_0x0c486984(uVar5 - uVar10,iVar3 - (uint)(uVar5 < uVar10),0x15180,0);
    *(undefined4 *)(iVar8 + 0x140) = uVar2;
    uVar2 = func_0x0c486984(uVar9 - uVar10,iVar6 - (uint)(uVar9 < uVar10),0x15180,0);
    *(undefined4 *)(iVar8 + 0x13c) = uVar2;
    func_0x0c06e72c(unaff_r7 + 0x28,unaff_r7 + 0x68);
    *(int *)(iVar8 + 300) = *(int *)(unaff_r7 + 0x78) + 1;
    *(undefined4 *)(iVar8 + 0x130) = *(undefined4 *)(unaff_r7 + 0x74);
    func_0x0c06e72c(unaff_r7 + 0x30,unaff_r7 + 0x68);
    param_3 = *(undefined4 *)(unaff_r7 + 0x74);
    param_4 = *(int *)(unaff_r7 + 0x78) + 1;
    *(int *)(iVar8 + 0x134) = param_4;
    *(undefined4 *)(iVar8 + 0x138) = param_3;
  } while( true );
}


