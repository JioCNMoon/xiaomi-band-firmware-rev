// FUN_0c972de4 @ 0xc972de4  (thumb)

undefined4 FUN_0c972de4(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  int iVar7;
  float fVar8;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if ((param_1 == 0) || (unaff_r8 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, unaff_r8 == 0)) {
    FUN_0ca3dfe4(0x2ccee1c8,0x343,0);
  }
  else {
    uVar5 = (uint)*(byte *)(param_1 + 0x35);
    unaff_r6 = unaff_r8 + 0x2000;
    uVar6 = (uint)*(byte *)(param_1 + 0x34);
    iVar7 = param_3;
    FUN_0ca4ef40(6,0,0x2ccee490,*(undefined1 *)(unaff_r8 + 0x272e),uVar6,uVar5,param_3);
    if (*(char *)(unaff_r8 + 0x272e) != '\0') {
      *(undefined1 *)(unaff_r8 + 0x2730) = 1;
      if (param_3 != 0) {
        *(undefined2 *)(param_1 + 0x36) = 1;
        FUN_0ca4ef40(0,0,0x2ccee4c8,1,uVar6,uVar5,iVar7);
        return 0;
      }
      *(undefined2 *)(param_1 + 0x36) = 0x100;
      FUN_0ca4ef40(0,0,0x2ccee4d0,0x100,uVar6,uVar5,iVar7);
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
  }
  fVar8 = 1e+06 / (float)*(uint *)(unaff_r4 + 0x28);
  *(uint *)(unaff_r6 + 0x71c) = *(uint *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r6 + 0x718) = *(undefined4 *)(unaff_r4 + 0x2c);
  *(byte *)(unaff_r6 + 0x724) =
       *(byte *)(*(byte *)(unaff_r4 + 0x34) + 0x2ce0ed60) | *(byte *)(unaff_r6 + 0x724);
  uVar5 = (uint)*(byte *)(unaff_r4 + 0x34);
  uVar6 = (uint)(0.0 < fVar8) * (int)fVar8 & 0xffff;
  if (uVar5 < 3) {
    iVar7 = (uVar5 & 0x7f) * 2;
    FUN_0c976f00(iVar7,uVar6);
    FUN_0c976f00(iVar7 + 1U & 0xff,uVar6);
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x34);
  }
  else if (uVar5 == 5) {
    FUN_0c976f00(6,uVar6);
    uVar5 = (uint)*(byte *)(unaff_r4 + 0x34);
  }
  switch(*(undefined1 *)(uVar5 + 0x2ce0ed60)) {
  case 2:
  case 4:
  case 8:
    uVar5 = (*(uint *)(unaff_r4 + 0x2c) / *(uint *)(unaff_r4 + 0x28) & 0x3fff) << 2;
    break;
  default:
    FUN_0ca4ef40(0,0,0x2ccee3cc);
    *(undefined2 *)(unaff_r6 + 0x726) = 0;
    if (*(int *)(unaff_r4 + 0x2c) != 0) goto LAB_0c97303a;
    goto LAB_0c972fc2;
  case 0x20:
    uVar5 = *(uint *)(unaff_r4 + 0x2c) / *(uint *)(unaff_r4 + 0x28) & 0xffff;
  }
  *(short *)(unaff_r6 + 0x726) = (short)uVar5;
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
LAB_0c97303a:
    FUN_0ca61a5c(2,&uStack_38);
    iVar7 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar5 = iStack_30 / 1000;
    iVar4 = uStack_38 * 1000000 + uVar5;
    iVar7 = iStack_34 +
            (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
            (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
            (uint)CARRY4(uStack_38 * 999999,uStack_38) +
            ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5);
    *(int *)(unaff_r8 + 0x158) = iVar4;
    *(int *)(unaff_r8 + 0x15c) = iVar7;
    FUN_0ca4ef40(6,0,0x2ccee4d8,*(undefined2 *)(unaff_r6 + 0x726),iVar4,iVar7);
    uVar5 = (uint)*(ushort *)(unaff_r6 + 0x726);
  }
  if (uVar5 == 0) {
LAB_0c972fc2:
    uStack_38 = *(byte *)(unaff_r6 + 0x724) & 0xffffff3e;
    uVar3 = FUN_0c977a44(&uStack_38);
    FUN_0ca4ef40(3,0,0x2ccee3f0,uVar3);
    *(undefined1 *)(unaff_r4 + 0x35) = 1;
    *(char *)(unaff_r6 + 0x72e) = *(char *)(unaff_r6 + 0x72e) + '\x01';
    FUN_0ca6c144(0,unaff_r8 + 0x178,0xc972bf9,unaff_r8,*(uint *)(unaff_r6 + 0x71c) / 100,0);
  }
  else {
    piVar2 = *(int **)(*(int *)(unaff_r8 + 400) + 0x18);
    (**(code **)(*piVar2 + 4))(piVar2,*(undefined1 *)(*(int *)(unaff_r8 + 400) + 4),2,6);
    *(undefined1 *)(unaff_r4 + 0x35) = 1;
    *(char *)(unaff_r6 + 0x72e) = *(char *)(unaff_r6 + 0x72e) + '\x01';
    FUN_0ca4ef40(0,0,0x2ccee50c);
    uStack_38 = *(byte *)(unaff_r6 + 0x724) & 0xffffff3e;
    uVar3 = FUN_0c977a44(&uStack_38);
    FUN_0ca4ef40(3,0,0x2ccee3f0,uVar3);
  }
  if (*(int *)(unaff_r4 + 0x2c) != 0) {
    uVar1 = FUN_0c973448(*(undefined2 *)(unaff_r6 + 0x726));
    FUN_0ca4ef40(0,0,0x2ccee524,uVar1);
  }
  FUN_0ca4ef40(6,0,0x2ccee540,*(undefined1 *)(unaff_r4 + 0x34),uVar6,
               *(undefined2 *)(unaff_r6 + 0x726));
  return 0;
}


