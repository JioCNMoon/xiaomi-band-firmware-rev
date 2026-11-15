/* carplay @ 0xc3a9828 */

void carplay(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  float fVar7;
  
  if (param_3 != param_4) {
    *(char *)(*(int *)(unaff_r4 + 0xc) + 0x32) =
         (char)(*(uint *)(unaff_r4 + 0x20) / *(uint *)(unaff_r4 + 0x24));
  }
  uVar5 = *(int *)(unaff_r4 + 0x28) + *(int *)(unaff_r5 + 8);
  uVar6 = *(int *)(unaff_r4 + 0x2c) + 1;
  *(uint *)(unaff_r4 + 0x28) = uVar5;
  *(uint *)(unaff_r4 + 0x2c) = uVar6;
  *(short *)(*(int *)(unaff_r4 + 0x10) + 0xc4) = (short)(uVar5 / uVar6);
  *(short *)(*(int *)(unaff_r4 + 0x14) + 0xc4) =
       (short)(*(uint *)(unaff_r4 + 0x28) / *(uint *)(unaff_r4 + 0x2c));
  uVar1 = *(ushort *)(iRam0c3a986c + 10);
  uVar5 = (uint)uVar1;
  if (uVar5 - 1 < 0xfe) {
    iVar4 = func_0x0c39d6e0();
    uVar2 = (undefined1)uVar1;
    if (*(char *)(iVar4 + 7) == '\0') {
      iVar4 = *(int *)(unaff_r4 + 0x10);
      uVar3 = func_0x0c5fce94(*(undefined1 *)(unaff_r5 + 8),uVar2);
      *(undefined1 *)(iVar4 + 0xf) = uVar3;
    }
    else {
      iVar4 = *(int *)(unaff_r4 + 0x10);
      uVar3 = func_0x0c3a84e4();
      *(undefined1 *)(iVar4 + 0xf) = uVar3;
    }
    fVar7 = fRam0c3a9874 + (float)uVar5 * 0.5;
    *(undefined1 *)(unaff_r4 + 0x38) = *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 0xf);
    *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 0x10) = uVar2;
    *(char *)(*(int *)(unaff_r4 + 0x10) + 0x11) = (0.0 < fVar7) * (char)(int)fVar7;
  }
  else {
    func_0x0c130d74(3,uRam0c3a9870,uRam0c3a9864,uVar5);
  }
  func_0x0c3a8f48();
  func_0x0c3a89a8();
  return;
}

