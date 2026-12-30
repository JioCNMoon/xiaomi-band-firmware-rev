// FUN_0c30f854 @ 0xc30f854  (thumb)

void FUN_0c30f854(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint in_r3;
  undefined1 *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar7;
  undefined4 *unaff_r7;
  int unaff_r8;
  bool bVar8;
  
  if ((int)(in_r3 << 0x1c) < 0) {
    bVar8 = true;
  }
  else {
    bVar8 = ((in_r3 | *(byte *)((int)unaff_r5 + 0xf5)) & 0x10) != 0 ||
            (*(byte *)((int)unaff_r5 + 0xf5) & 8) != 0;
  }
  *unaff_r4 = bVar8;
  uVar7 = *(byte *)(unaff_r8 + 0x17) & 1;
  if ((*(byte *)(unaff_r8 + 0x17) & 1) == 0) {
    if (unaff_r4 != (undefined1 *)0x0) {
      bVar3 = FUN_0c30f132();
      uVar7 = (uint)bVar3;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(unaff_r8 + 0x10);
  }
  puVar4 = (undefined1 *)FUN_0c071170(uVar7 + 4);
  *puVar4 = 1;
  puVar4[2] = (char)((ushort)*(undefined2 *)(unaff_r8 + 0x14) >> 8);
  uVar1 = *(undefined2 *)(unaff_r8 + 0x14);
  puVar4[3] = (char)uVar7;
  puVar4[1] = (char)uVar1;
  if (unaff_r4 != (undefined1 *)0x0) {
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
    puVar5 = (undefined4 *)FUN_0c071170(0xc);
    *puVar5 = unaff_r5;
    uVar6 = FUN_0c071170(6);
    puVar5[1] = uVar6;
    func_0x0c4349f0();
    puVar5[2] = puVar5[1] + 6;
    FUN_0c30ef08(uRam200d4e84,&UNK_0c3977d1,&UNK_0c3977d1,puVar5);
  }
  else {
    (**(code **)(unaff_r5[1] + 0xc))(*unaff_r5,puVar4,uVar7 + 4);
  }
  FUN_0c070790(puVar4);
  return;
}


