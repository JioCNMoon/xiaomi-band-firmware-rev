//  @ 0xc30fa84  (thumb)

void FUN_0c30fa84(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar9;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  uVar8 = unaff_r4[1];
  if (-1 < param_3 << 0x1a) {
    *unaff_r4 = 0x1b;
    if ((int)((uint)*(byte *)((int)unaff_r5 + 0x10a) << 0x1c) < 0) {
      if (0xa8f < uVar8) {
        uVar8 = 0xa90;
      }
    }
    else if (0x147 < uVar8) {
      uVar8 = 0x148;
    }
    goto LAB_0c30f54c;
  }
  if (*unaff_r4 < 0x1b) {
    uVar7 = 0x1b;
LAB_0c30fa92:
    *unaff_r4 = uVar7;
  }
  else if (0xfb < *unaff_r4) {
    uVar7 = 0xfb;
    goto LAB_0c30fa92;
  }
  if ((int)((uint)*(byte *)((int)unaff_r5 + 0x10a) << 0x1c) < 0) {
    uVar7 = 0x4290;
  }
  else {
    uVar7 = 0x848;
  }
  if (uVar7 <= uVar8) {
    uVar8 = uVar7;
  }
LAB_0c30f54c:
  unaff_r4[1] = uVar8;
  uVar9 = *(byte *)(unaff_r8 + 0x17) & 1;
  if ((*(byte *)(unaff_r8 + 0x17) & 1) == 0) {
    if (unaff_r4 != (ushort *)0x0) {
      bVar3 = FUN_0c30f132();
      uVar9 = (uint)bVar3;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(unaff_r8 + 0x10);
  }
  puVar4 = (undefined1 *)func_0x0c071170(uVar9 + 4);
  *puVar4 = 1;
  puVar4[2] = (char)((ushort)*(undefined2 *)(unaff_r8 + 0x14) >> 8);
  uVar1 = *(undefined2 *)(unaff_r8 + 0x14);
  puVar4[3] = (char)uVar9;
  puVar4[1] = (char)uVar1;
  if (unaff_r4 != (ushort *)0x0) {
    if ((int)((uint)*(byte *)(unaff_r8 + 0x17) << 0x1f) < 0) {
      func_0x0c4349f0();
    }
    else {
      FUN_0c30f330();
    }
  }
  uVar1 = uRam2c6f69a0;
  if ((int)((uint)*(byte *)(unaff_r8 + 0x17) << 0x1c) < 0) {
    uVar2 = *(undefined2 *)(unaff_r8 + 0x14);
    *unaff_r7 = uRam2c6f699c;
    *(char *)((int)unaff_r7 + 3) = (char)uVar2;
    *(undefined2 *)(unaff_r7 + 1) = uVar1;
    *(char *)(unaff_r7 + 1) = (char)((ushort)uVar2 >> 8);
    puVar5 = (undefined4 *)func_0x0c071170(0xc);
    *puVar5 = unaff_r5;
    uVar6 = func_0x0c071170(6);
    puVar5[1] = uVar6;
    func_0x0c4349f0();
    puVar5[2] = puVar5[1] + 6;
    FUN_0c30ef08(uRam200d4e84,&UNK_0c3977d1,&UNK_0c3977d1,puVar5);
  }
  else {
    (**(code **)(unaff_r5[1] + 0xc))(*unaff_r5,puVar4,uVar9 + 4);
  }
  func_0x0c070790(puVar4);
  return;
}


