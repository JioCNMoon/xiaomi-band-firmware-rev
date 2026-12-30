// FUN_0c4a842c @ 0xc4a842c  (thumb)

void FUN_0c4a842c(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined2 uVar11;
  float fVar12;
  undefined4 uVar13;
  
  uVar13 = param_2;
  uVar2 = func_0x0c434c18();
  uVar1 = func_0x0c434a78(param_2);
  if (cRam200e9d6e == '\0') {
    FUN_0c4a81d0(0x200e9d6a,0x200e9d6c,0x200aed18,0,param_1,uVar13);
    cRam200e9d6e = '\x01';
  }
  uVar11 = uRam200e9d6c;
  uVar8 = uRam200e9d6a;
  uVar6 = (uint)uRam200aed18;
  iVar5 = (int)(short)(uVar1 - 0x19);
  if (uVar2 < 6) {
    if (-1 < iVar5) {
      uVar7 = 0;
      if (uVar1 - 0x29 < 0x14) {
        uVar8 = 0xf;
        uVar7 = 0;
      }
      else if (0x23 < iVar5) {
        uVar11 = 0x1f;
        uVar8 = 0xf;
      }
      goto LAB_0c4a84be;
    }
    fVar12 = (float)(longlong)iVar5 / 900.0;
  }
  else {
    if (-1 < iVar5) {
      fVar12 = (float)(longlong)iVar5 / 5.0 - 1.0;
      uVar7 = (uint)(0.0 < fVar12) * (int)fVar12 & 0xffff;
      goto LAB_0c4a84be;
    }
    fVar12 = (float)(longlong)iVar5 / 580.0;
  }
  fVar12 = (float)FUN_0c487df4(0x41200000,fVar12);
  uVar6 = (uint)(0.0 < (float)uVar6 * fVar12) * (int)((float)uVar6 * fVar12) & 0xffff;
  uVar7 = 0;
LAB_0c4a84be:
  FUN_0c4a8054(uVar6);
  func_0x0c434750(0x2191,&stack0xffffffe6);
  func_0x0c434ca0(0x2191);
  if (uVar2 < 6) {
    FUN_0c4a82e0(uVar8,uVar11);
  }
  else {
    if (cRam200e9d90 == '\0') {
      FUN_0c4a8334(0x200e9d70,0x200e9d80);
      cRam200e9d90 = '\x01';
    }
    uVar2 = 0;
    puVar9 = (ushort *)0x200e9d80;
    puVar10 = (ushort *)0x200e9d70;
    do {
      uVar4 = *puVar9 + uVar7 & 0xffff;
      uVar6 = *puVar10 + uVar7 & 0xffff;
      if (0x1e < uVar4) {
        uVar4 = 0x1f;
      }
      if (0x1e < uVar6) {
        uVar6 = 0x1f;
      }
      uVar3 = uVar2 & 0xff;
      uVar2 = uVar2 + 1;
      FUN_0c4a8384(uVar3,uVar6,uVar4);
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (uVar2 != 8);
  }
  (*(code *)0x27e4e1)();
  return;
}


