// FUN_0c3bfba4 @ 0xc3bfba4  (thumb)

void FUN_0c3bfba4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar5;
  uint uVar6;
  byte in_r3;
  undefined1 *puVar7;
  int unaff_r4;
  undefined1 *unaff_r5;
  byte unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  int iVar8;
  undefined4 uVar4;
  
  *(byte *)(unaff_r4 + 0x58) = unaff_r6 | in_r3;
  iVar1 = func_0x0c434888();
  uVar6 = iVar1 + 7U & 0xff;
  unaff_r7[1] = uVar6;
  iVar1 = FUN_0c1d78e8(uVar6);
  if (iVar1 != 0) {
    iVar8 = 0;
    func_0x0c4349c0(iVar1,0,unaff_r7[1]);
    uVar6 = 0;
    unaff_r7[1] = unaff_r7[2] + 2;
    while( true ) {
      *unaff_r7 = uVar6;
      uVar2 = func_0x0c434888();
      uVar6 = *unaff_r7;
      if (uVar2 <= uVar6) break;
      puVar5 = (undefined1 *)(unaff_r8 + uVar6);
      if (((unaff_r5 == (undefined1 *)0x0) || (puVar5 < unaff_r5)) || (unaff_r5 + 2 <= puVar5)) {
        puVar7 = (undefined1 *)unaff_r7[3];
        if ((((puVar7 != (undefined1 *)0x0) && (puVar7 <= puVar5)) && (puVar5 < puVar7 + 2)) ||
           ((((undefined1 *)unaff_r7[2] != (undefined1 *)0x0 &&
             ((undefined1 *)unaff_r7[2] <= puVar5)) && (puVar5 < (undefined1 *)unaff_r7[1]))))
        goto LAB_0c3bfc5e;
        *(undefined1 *)(iVar1 + iVar8) = *puVar5;
        iVar3 = 1;
      }
      else {
        if ((int)((uint)*(byte *)(unaff_r4 + 0x58) << 0x1f) < 0) {
          FUN_0c0665b6(iVar1,0x2c74e176);
          uVar4 = 0x2c74e176;
        }
        else {
LAB_0c3bfc5e:
          FUN_0c0665b6(iVar1,0x2c6954a7);
          uVar4 = 0x2c6954a7;
        }
        iVar3 = func_0x0c434888(uVar4);
        uVar6 = uVar6 + 1;
      }
      iVar8 = iVar8 + iVar3;
      uVar6 = uVar6 + 1;
    }
    if (*(int *)(unaff_r4 + 0x54) != 0) {
      FUN_0c1d8498();
    }
    *(int *)(unaff_r4 + 0x54) = iVar1;
    FUN_0c3bfa98();
    (**(code **)(unaff_r4 + 0x120))();
    FUN_0c3bf8b4();
  }
  return;
}


