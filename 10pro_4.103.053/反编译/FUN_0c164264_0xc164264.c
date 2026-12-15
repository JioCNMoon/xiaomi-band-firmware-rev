// FUN_0c164264 @ 0xc164264  (thumb)

void FUN_0c164264(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 auStack_68 [56];
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  uint auStack_1c [2];
  
  uStack_2c = param_1;
  if (param_1 < 0xc) {
    uStack_28 = *(undefined4 *)(param_1 * 4 + 0x2cd820c8);
    uStack_30 = 0x2cbdd360;
    FUN_0c175ce8(4,0x2cbdd238,0x6c,0x2cd82274);
    if (param_1 == 0) {
      uVar5 = 0x6f;
      uStack_30 = 0x2cbdd374;
LAB_0c164320:
      FUN_0c175ce8(4,0x2cbdd238,uVar5,0x2cd82274);
      return;
    }
    uVar3 = param_1 - 1 & 0xff;
    if (uVar3 < 10) {
      uVar3 = 1 << uVar3;
      if ((uVar3 & 0x101) == 0) {
        if ((uVar3 & 0x208) == 0) {
          if ((uVar3 & 0x12) == 0) goto FUN_0c164140;
          auStack_1c[0] = uVar3 & 0x208;
          uVar3 = func_0x0c195c6c(auStack_1c);
          if (uVar3 == 0) {
            uStack_30 = 0x2cbdd338;
            uStack_2c = auStack_1c[0];
            FUN_0c175ce8(4,0x2cbdd238,0x80,0x2cd82274);
            return;
          }
          uVar7 = 0x7b;
          if (uVar3 < 0xc) {
            uVar5 = *(undefined4 *)(uVar3 * 4 + 0x2cd820c8);
          }
          else {
            uVar5 = 0x2cbdd350;
          }
          uStack_30 = 0x2cbdd380;
        }
        else {
          uVar6 = func_0x0c195a6c();
          uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar3 = (uint)uVar6;
          if (uVar3 == 0) {
            uVar5 = 0x8d;
            uStack_30 = 0x2cbdd3d0;
            goto LAB_0c164320;
          }
          if (uVar3 < 0xc) {
            uVar5 = *(undefined4 *)(uVar3 * 4 + 0x2cd820c8);
          }
          uVar7 = 0x88;
          if (0xb < uVar3) {
            uVar5 = 0x2cbdd350;
          }
          uStack_30 = 0x2cbdd3a4;
        }
        uStack_2c = uVar3;
        uStack_28 = uVar5;
        FUN_0c175ce8(3,0x2cbdd238,uVar7,0x2cd82274);
      }
      return;
    }
  }
  else {
    uStack_28 = 0x2cbdd350;
    uStack_30 = 0x2cbdd360;
    FUN_0c175ce8(4,0x2cbdd238,0x6c,0x2cd82274);
  }
FUN_0c164140:
  func_0x0c196374(auStack_68,&uStack_88,&uStack_84);
  func_0x0c195be4(0x30,&uStack_80);
  FUN_0c175ce8(4,0x2cbdd238,0x51,0x2cd82290,0x2cbdd27c,auStack_68,uStack_88,uStack_84,uStack_80);
  func_0x0c196344(&uStack_78);
  FUN_0c175ce8(4,0x2cbdd238,0x59,0x2cd82290,0x2cbdd2c0,uStack_78);
  FUN_0c175ce8(4,0x2cbdd238,0x5a,0x2cd82290,0x2cbdd2dc,uStack_74);
  FUN_0c175ce8(4,0x2cbdd238,0x5b,0x2cd82290,0x2cbdd300,uStack_70);
  puVar4 = (undefined4 *)0x2cd8200c;
  uVar3 = 0;
  do {
    iVar1 = func_0x0c1961dc(uVar3 & 0xff);
    puVar4 = puVar4 + 1;
    uVar5 = *puVar4;
    if (iVar1 == 0) {
      uVar7 = 0x2cbbf688;
    }
    else {
      uVar7 = 0x2cbbf684;
    }
    uVar2 = uVar3 + 1;
    FUN_0c175ce8(4,0x2cbdd238,0x60,0x2cd82290,0x2cbdd320,uVar3,uVar5,uVar7);
    uVar3 = uVar2;
  } while (uVar2 != 0x2e);
  uStack_7c = 0;
  func_0x0c195c6c(&uStack_7c);
  FUN_0c175ce8(4,0x2cbdd238,0x67,0x2cd82290,0x2cbdd338,uStack_7c,uVar5,uVar7);
  return;
}


