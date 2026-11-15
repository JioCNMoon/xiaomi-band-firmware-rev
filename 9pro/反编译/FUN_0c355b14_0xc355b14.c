//  @ 0xc355b14  (thumb)

void FUN_0c355b14(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar6;
  
  if (param_4 != 0) {
    param_3 = *(int *)(unaff_r7 + 8) + param_3;
    if (param_3 + 0x134 < 0 == SCARRY4(param_3,0x134)) {
      uVar6 = *(undefined8 *)(unaff_r7 + 0x10);
    }
    else {
      param_3 = param_3 + 0x134;
      uVar6 = func_0x0c48632c(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),
                              0x85ebc8a0,0x7fe1ccf3);
    }
    uVar6 = flexEnd((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_3);
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      iVar4 = iVar4 + -0x80000000;
    }
    puVar1 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
    if (puVar1 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar1,0,0x10);
      *puVar1 = (int)uVar6;
      puVar1[1] = iVar4;
      *(undefined2 *)((int)puVar1 + 0xe) = 0x216;
    }
    goto LAB_0c355a10;
  }
  if (unaff_r10 == 0) {
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      iVar4 = func_0x0c426226();
      if (iVar4 != 0) {
        func_0x0c469bac(iVar4,-unaff_r11);
      }
      goto LAB_0c355a10;
    }
    puVar2 = (uint *)func_0x0c426226();
    if (puVar2 == (uint *)0x0) goto LAB_0c355a10;
    func_0x0c4349c0(puVar2,*(undefined4 *)(unaff_r7 + 0xc),0x10);
    uVar5 = *(uint *)(unaff_r7 + 0xc);
    puVar2[1] = uVar5;
    *puVar2 = unaff_r11;
    if ((int)unaff_r11 < 0) {
      uVar5 = 0x1d6;
    }
    uVar3 = (ushort)uVar5;
    if ((int)unaff_r11 >= 0) {
      uVar3 = 0x1f6;
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0xc) != 0) {
      uVar6 = func_0x0c426226();
      if ((int)uVar6 != 0) {
        func_0x0c469bd0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),-unaff_r5,
                        -unaff_r6 - (uint)(unaff_r5 != 0));
      }
      goto LAB_0c355a10;
    }
    puVar2 = (uint *)func_0x0c426226();
    if (puVar2 == (uint *)0x0) goto LAB_0c355a10;
    func_0x0c4349c0(puVar2,*(undefined4 *)(unaff_r7 + 0xc),0x10);
    if ((int)unaff_r6 < 0) {
      uVar3 = 0x116;
    }
    else {
      uVar3 = 0x196;
    }
    *puVar2 = unaff_r5;
    puVar2[1] = unaff_r6;
    if (unaff_r6 == 0) {
      *(ushort *)((int)puVar2 + 0xe) = uVar3 | 0x40;
      if ((unaff_r5 & 0x80000000) != 0) goto LAB_0c355a10;
      uVar3 = uVar3 | 0x60;
    }
  }
  *(ushort *)((int)puVar2 + 0xe) = uVar3;
LAB_0c355a10:
  func_0x0c469c3a(unaff_r7 + 0x1c);
  return;
}


