//  @ 0xc30fb48  (thumb)

void FUN_0c30fb48(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  puVar3 = (undefined1 *)func_0x0c071170(unaff_r6 + 4);
  *puVar3 = 1;
  puVar3[2] = (char)((ushort)*(undefined2 *)(unaff_r8 + 0x14) >> 8);
  uVar1 = *(undefined2 *)(unaff_r8 + 0x14);
  puVar3[3] = (char)unaff_r6;
  puVar3[1] = (char)uVar1;
  if (unaff_r4 != 0) {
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
    puVar4 = (undefined4 *)func_0x0c071170(0xc);
    *puVar4 = unaff_r5;
    uVar5 = func_0x0c071170(6);
    puVar4[1] = uVar5;
    func_0x0c4349f0();
    puVar4[2] = puVar4[1] + 6;
    FUN_0c30ef08(uRam200d4e84,&UNK_0c3977d1,&UNK_0c3977d1,puVar4);
  }
  else {
    (**(code **)(unaff_r5[1] + 0xc))(*unaff_r5,puVar3,unaff_r6 + 4);
  }
  func_0x0c070790(puVar3);
  return;
}


