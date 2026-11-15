// FUN_0c0e2b30 @ 0xc0e2b30  (FUN_0c3a2658)

int FUN_0c0e2b30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint unaff_r4;
  int unaff_r5;
  uint uVar6;
  int iVar7;
  char unaff_r7;
  undefined1 in_CY;
  undefined8 uVar8;
  undefined1 auStack_a0 [32];
  uint uStack_80;
  int iStack_7c;
  
  uVar6 = *(uint *)(param_1 + 0x18);
  if (uVar6 != 0) {
    iVar1 = func_0x0c12693c(uVar6);
    if (iVar1 == 0) {
      if (*(char *)(uVar6 + 0x22) == -1) {
        iVar1 = -0x18;
      }
      else {
        *(char *)(uVar6 + 0x22) = *(char *)(uVar6 + 0x22) + '\x01';
      }
      func_0x0c12697c(uVar6);
    }
    return iVar1;
  }
  uVar8 = func_0x0c124180(0x2cb241a8,0x73);
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8 - (uint)!(bool)in_CY;
  if (((iVar1 == 0) || (iVar5 == 0)) || (uVar6 == 0)) {
    iVar1 = -0x16;
  }
  else {
    iVar2 = func_0x0c111df0(iVar5,auStack_a0,1);
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb24260,0x2ccbe304,iVar5,iVar2);
      return iVar2;
    }
    if ((int)((iStack_7c - unaff_r5) - (uint)(uStack_80 < unaff_r4)) <
        (int)(uint)(uStack_80 - unaff_r4 < uVar6)) {
      func_0x0c130d20(3,0x2cb24284,0x2ccbe304);
      return -0x22;
    }
    iVar2 = func_0x0c1390bc(0x48);
    if (iVar2 == 0) {
      return -0xc;
    }
    func_0x0c1268d8();
    uVar3 = func_0x0c67e758(uStack_80 - unaff_r4,
                            (iStack_7c - unaff_r5) - (uint)(uStack_80 < unaff_r4),uVar6,0);
    *(short *)(iVar2 + 0x20) = (short)uVar6;
    *(uint *)(iVar2 + 0x18) = unaff_r4;
    *(int *)(iVar2 + 0x1c) = unaff_r5;
    *(undefined4 *)(iVar2 + 0x10) = uVar3;
    iVar7 = iVar2 + 0x28;
    if ((unaff_r7 == '\0') && (iVar4 = func_0x0c11083c(iVar7,iVar5,0x403), -1 < iVar4)) {
      *(undefined1 *)(iVar2 + 0x23) = 1;
    }
    else {
      iVar4 = func_0x0c11083c(iVar7,iVar5,0x401);
      if (iVar4 < 0) {
        func_0x0c130d20(3,0x2cb242b0,0x2ccbe304,iVar5,iVar4);
        goto LAB_0c0e2c3a;
      }
    }
    iVar4 = func_0x0c0f0048(iVar1,0x2ccbe30c,0,iVar2);
    if (iVar4 < 0) {
      func_0x0c130d20(3,0x2cb242d4,0x2ccbe304,-iVar4);
      func_0x0c10ec54(iVar7);
LAB_0c0e2c3a:
      func_0x0c1268fc(iVar2);
      func_0x0c138ff8(iVar2);
      return iVar4;
    }
    iVar1 = 0;
  }
  return iVar1;
}


