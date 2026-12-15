// FUN_0cb45254 @ 0xcb45254  (thumb)

undefined4 FUN_0cb45254(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 unaff_r8;
  bool bVar6;
  byte bStack_31;
  
  uVar5 = 0;
  iVar2 = *(int *)(param_2 + 0xc);
  iVar3 = *(int *)(param_3 + 0xc);
  puVar4 = (undefined *)0x297dfe24;
LAB_0cb4527a:
  while (puVar4 == (undefined *)0x5a12a514) {
    unaff_r8 = *(undefined4 *)(param_2 + 0xc);
    uVar5 = FUN_0cb44db8(param_1,param_2,param_3);
LAB_0cb4536c:
    puVar4 = (undefined *)0x8db76bd;
  }
  if (puVar4 < (undefined *)0x5a12a515) {
    if (puVar4 == (undefined *)0x38fc0c5f) {
LAB_0cb452ac:
      puVar4 = &UNK_0ccce2ea;
      goto LAB_0cb4527a;
    }
    if (puVar4 < (undefined *)0x38fc0c60) {
      if (puVar4 == &UNK_0ccce2ea) {
        puVar4 = (undefined *)0x8f1318e;
      }
      else if (&UNK_0ccce2ea < puVar4) {
        if ((puVar4 == (undefined *)0x297dfe24) &&
           (puVar4 = (undefined *)0xf71640ab, iVar2 == iVar3)) {
          puVar4 = (undefined *)0x5a12a514;
        }
      }
      else {
        if (puVar4 == (undefined *)0x8db76bd) {
          *(undefined4 *)(param_1 + 0xc) = unaff_r8;
          return uVar5;
        }
        puVar1 = (undefined *)0x8f1318e;
LAB_0cb452a0:
        if (puVar4 == puVar1) {
          puVar4 = (undefined *)0x92bfbfad;
        }
      }
      goto LAB_0cb4527a;
    }
    if (puVar4 == (undefined *)0x57229c90) {
      FUN_0cb43f04(param_1,0);
      unaff_r8 = 0;
      uVar5 = 1;
      puVar4 = (undefined *)0x6bb7d1f2;
      goto LAB_0cb4527a;
    }
    if (puVar4 < (undefined *)0x57229c91) {
      if (puVar4 == (undefined *)0x42263e01) {
        unaff_r7 = FUN_0cb44b24(param_2,param_3);
        bStack_31 = 0 < unaff_r7;
        puVar4 = (undefined *)0xc947d558;
      }
      else if (puVar4 == (undefined *)0x445ee0ab) {
        unaff_r8 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = FUN_0cb44ef8(param_1,param_2,param_3);
LAB_0cb4534e:
        puVar4 = (undefined *)0x5dc8326c;
      }
      goto LAB_0cb4527a;
    }
    if (puVar4 != (undefined *)0x58b667eb) goto LAB_0cb4527a;
    unaff_r7 = FUN_0cb44b24(param_2,param_3);
  }
  else {
    if (puVar4 == (undefined *)0x92bfbfad) goto LAB_0cb4536c;
    if (puVar4 < (undefined *)0x92bfbfae) {
      if (puVar4 == (undefined *)0x6bb7d1f2) goto LAB_0cb452ac;
      if ((undefined *)0x6bb7d1f2 < puVar4) {
        puVar1 = (undefined *)0x6d381a73;
        goto LAB_0cb452a0;
      }
      bVar6 = puVar4 < (undefined *)0x5d39a14d;
      if (puVar4 == (undefined *)0x5d39a14d) {
        puVar4 = (undefined *)(unaff_r7 >> 0x20 & 0xc25de448);
        if (bVar6) {
          puVar4 = (undefined *)0x57229c90;
        }
      }
      else if (puVar4 == (undefined *)0x5dc8326c) {
        unaff_r8 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = FUN_0cb44ef8(param_1,param_2,param_3);
        puVar4 = (undefined *)0x6d381a73;
      }
      goto LAB_0cb4527a;
    }
    if (puVar4 == (undefined *)0xc947d558) {
      puVar4 = (undefined *)0x5d39a14d;
      if ((bStack_31 & 1) != 0) {
        puVar4 = (undefined *)0xc65b325c;
      }
      goto LAB_0cb4527a;
    }
    if (puVar4 < (undefined *)0xc947d559) {
      if (puVar4 == (undefined *)0xc25de448) {
        unaff_r8 = *(undefined4 *)(param_3 + 0xc);
        uVar5 = FUN_0cb44ef8(param_1,param_3,param_2);
        puVar4 = (undefined *)0x6bb7d1f2;
      }
      else if (puVar4 == (undefined *)0xc65b325c) goto LAB_0cb4534e;
      goto LAB_0cb4527a;
    }
    if (puVar4 != (undefined *)0xf71640ab) goto LAB_0cb4527a;
  }
  puVar4 = (undefined *)0x42263e01;
  goto LAB_0cb4527a;
}


