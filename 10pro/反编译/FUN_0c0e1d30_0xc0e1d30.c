// FUN_0c0e1d30 @ 0xc0e1d30  (FUN_0c3a2658)

int FUN_0c0e1d30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  short sVar4;
  int unaff_r4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *unaff_r6;
  int iVar7;
  ulonglong uVar8;
  undefined1 auStack_54 [12];
  int iStack_48;
  int iStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  int iStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_18;
  
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  uStack_18 = param_4;
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c124180(0x2cb240c0,0x80,0);
  }
  else {
    unaff_r6 = puVar5 + 1;
    unaff_r4 = func_0x0c12693c(unaff_r6);
    if (unaff_r4 < 0) {
      return unaff_r4;
    }
    sVar4 = *(short *)(puVar5 + 5);
    if ((*(code **)(*(int *)*puVar5 + 8) != (code *)0x0) && (sVar4 == 0)) {
      unaff_r4 = (**(code **)(*(int *)*puVar5 + 8))();
      if (unaff_r4 < 0) goto LAB_0c0e1d68;
      sVar4 = *(short *)(puVar5 + 5);
    }
    *(short *)(puVar5 + 5) = sVar4 + 1;
    if (0 < (short)(sVar4 + 1)) {
LAB_0c0e1d68:
      func_0x0c12697c(unaff_r6);
      return unaff_r4;
    }
  }
  uVar1 = func_0x0c124180(0x2cb240c0,0x9c,0);
  uVar1 = uVar1 >> (uVar1 & 0xff);
  iVar6 = *(int *)(uVar1 + 0x18);
  iStack_30 = unaff_r4;
  puStack_2c = puVar5;
  puStack_28 = unaff_r6;
  puStack_24 = &uStack_18;
  if (iVar6 != 0) {
    iVar7 = iVar6 + 4;
    iVar2 = func_0x0c12693c(iVar7);
    if (-1 < iVar2) {
      if (*(short *)(iVar6 + 0x14) < 1) {
        func_0x0c1268fc(iVar7);
        func_0x0c138ff8(iVar6);
        *(undefined4 *)(uVar1 + 0x18) = 0;
        return 0;
      }
      *(undefined1 *)(iVar6 + 0x16) = 1;
      func_0x0c12697c(iVar7);
    }
    return iVar2;
  }
  uVar8 = func_0x0c124180(0x2cb240c0,0x14e,0);
  uVar1 = (uint)uVar8 >> ((uint)uVar8 & 0xff);
  iStack_48 = unaff_r4;
  iStack_44 = iVar6;
  puStack_40 = unaff_r6;
  piStack_3c = &iStack_30;
  if ((uVar1 == 0) || (0x3e7ffffffff < uVar8)) {
    func_0x0c124180(0x2cb240c0,0x192,0);
  }
  else {
    puVar3 = (uint *)func_0x0c1390bc(0x18);
    if (puVar3 != (uint *)0x0) {
      *puVar3 = uVar1;
      func_0x0c1268d8(puVar3 + 1);
      func_0x0c12a8bc(auStack_54,0xc,0x2cb240e8,(int)(uVar8 >> 0x20));
      iVar6 = func_0x0c0eff60(auStack_54,0x2ccbe1e0,0x1b6,puVar3);
      if (-1 < iVar6) {
        return 0;
      }
      func_0x0c1268fc(puVar3 + 1);
      func_0x0c138ff8(puVar3);
      return iVar6;
    }
  }
  return -0xc;
}


