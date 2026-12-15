// FUN_0c7f1e48 @ 0xc7f1e48  (thumb)

void FUN_0c7f1e48(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  func_0x0c596e18(0x20113670,0,0x4ac);
  uRam20113b10 = 0xffffffff;
  puVar5 = (undefined4 *)0x2cc495f0;
  uRam20113684 = 1;
  uRam20113670 = 0x20113670;
  uRam2011367c = 0x2cc49668;
  func_0x0c596e18(0x20113a89,0,0x80);
  puVar6 = (undefined4 *)0x20113689;
  do {
    puVar7 = puVar6 + 4;
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    bVar8 = puVar5 != (undefined4 *)0x2cc49600;
    puVar5 = puVar5 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar7;
  } while (bVar8);
  *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
  iRam20113b14 = FUN_0c8a620c(0xd0000006,0x2cc49d08);
  if (iRam20113b14 != 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca6490,0x2cc85440,0x2cde9384);
  return;
}


