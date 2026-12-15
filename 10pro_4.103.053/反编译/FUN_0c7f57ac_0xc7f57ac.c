// FUN_0c7f57ac @ 0xc7f57ac  (thumb)

undefined4 * FUN_0c7f57ac(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_38 [16];
  undefined4 uStack_28;
  
  func_0x0c596e18(auStack_38,0,0x20);
  iVar1 = FUN_0c54cb34(0x2cc50ab8,auStack_38,0x20);
  if (0 < iVar1) {
    uVar2 = FUN_0ca4803c(auStack_38);
    if (uVar2 < 3) {
      uVar3 = *(undefined4 *)(uVar2 * 4 + 0x2cde9824);
      FUN_0c8d9548(uVar3);
      FUN_0ca4ef40(6,0,0x2cca7690,0x2cc85440,0x2cde980c,uVar2,uVar3);
    }
    FUN_0c54bedc(0x2cc50ab8);
  }
  FUN_0c8d9fe4(0xc7f5511);
  uVar3 = FUN_0c86fa5c();
  FUN_0c54c618(0x2cbcd518,(int)(char)uVar3);
  FUN_0ca4ef40(6,0,0x2cca76c8,0x2cc85440,0x2cde97f4,uVar3);
  uStack_28 = 0;
  piVar4 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar4 != (int *)0x200eb420; piVar4 = (int *)*piVar4) {
      if (piVar4[2] == 0x13) {
        puVar5 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar5 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar6 = (int *)piVar4[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar4 = (int *)FUN_0ca57fd4(0x30);
  if (piVar4 != (int *)0x0) {
    func_0x0c596e18((int)piVar4 + 0xd,0,0x23);
    *piVar4 = 0x200eb420;
    piVar4[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar4;
    piVar4[2] = 0x13;
    piVar6 = piVar4 + 5;
    piVar4[5] = (int)piVar6;
    piVar4[6] = (int)piVar6;
    *(undefined1 *)(piVar4 + 3) = 0;
    piRam200eb424 = piVar4;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar5 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar5[1] = piVar6;
      *puVar5 = piVar4 + 5;
      *(undefined4 **)piVar4[6] = puVar5;
      piVar4[6] = (int)puVar5;
      puVar5[4] = 0xc7f5349;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[2] = piVar4;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar5 + 3) = 0;
      piVar4[4] = piVar4[4] + 1;
      return puVar5;
    }
    piVar6 = (int *)piVar4[1];
    *(int **)(*piVar4 + 4) = piVar6;
    *piVar6 = *piVar4;
    FUN_0ca57f88(piVar4);
  }
  return (undefined4 *)0x0;
}


