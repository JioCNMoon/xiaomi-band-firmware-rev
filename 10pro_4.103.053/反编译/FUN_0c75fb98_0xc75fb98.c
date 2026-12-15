// FUN_0c75fb98 @ 0xc75fb98  (thumb)

/* WARNING: Possible PIC construction at 0x0c75fca4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c75fca8) */
/* WARNING: Removing unreachable block (ram,0x0c75fdc6) */
/* WARNING: Removing unreachable block (ram,0x0c75fce6) */
/* WARNING: Removing unreachable block (ram,0x0c75fcea) */
/* WARNING: Removing unreachable block (ram,0x0c75fd56) */
/* WARNING: Removing unreachable block (ram,0x0c75fcf4) */
/* WARNING: Removing unreachable block (ram,0x0c75fd1a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c75fb98(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc87ddc);
  if ((puRam2010d8bc == (undefined4 *)0x0) &&
     (puRam2010d8bc = (undefined4 *)func_0x0c596910(0x20), puRam2010d8bc == (undefined4 *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  puVar1 = puRam2010d8bc;
  uVar2 = FUN_0c73a04c();
  puVar5 = puRam2010d8bc;
  puVar1[5] = uVar2;
  iVar3 = puVar5[5];
  if (iVar3 != 0) {
    uVar2 = (**(code **)(iVar3 + 0x2c))(iVar3,0,param_2);
    puVar5[6] = uVar2;
    puVar5 = puRam2010d8bc;
  }
  *puVar5 = param_2;
  *(undefined1 *)((int)puVar5 + 0x1d) = 0xff;
  uVar2 = FUN_0c89e6c8(param_2);
  puVar5[1] = uVar2;
  puVar5 = puRam2010d8bc;
  uVar2 = FUN_0c89e6c8(param_2);
  puVar1 = puRam2010d8bc;
  puVar5[2] = uVar2;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    uRam0000000c = 0;
    if (puRam2010d8bc == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
      return;
    }
    puVar5 = puRam2010d8bc + 2;
    *(undefined1 *)(puRam2010d8bc + 7) = 0;
    func_0x0c5972e8(*puVar5);
    func_0x0c596cf0(puRam2010d8bc[2],1);
    uVar2 = 1;
    uVar4 = puRam2010d8bc[1];
    goto SUB_0c5964b8;
  }
  FUN_0c75ec04();
  if (puRam2010d8bc == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
LAB_0c75fc50:
    uRam200e2c84 = *puRam2010d8b4;
    uRam200e2ca0 = puRam2010d8b4[1];
    uRam200e2cbc = puRam2010d8b4[2];
  }
  else {
    if (((undefined4 *)puRam2010d8bc[6] == (undefined4 *)0x0) ||
       (iVar3 = func_0x0c596428(*(undefined4 *)puRam2010d8bc[6]), iVar3 == 0)) goto LAB_0c75fc50;
    uRam200e2cd8 = *puRam2010d8b8;
    uRam200e2cf4 = puRam2010d8b8[1];
    uRam200e2d10 = puRam2010d8b8[2];
    uRam200e2d2c = puRam2010d8b8[3];
    uRam200e2d48 = puRam2010d8b8[4];
    uRam200e2d64 = puRam2010d8b8[5];
    uRam200e2d80 = puRam2010d8b8[6];
    uRam200e2d9c = puRam2010d8b8[7];
    uRam200e2db8 = puRam2010d8b8[8];
  }
  uVar2 = FUN_0c889960(puRam2010d8bc[1]);
  func_0x0c596e18(auStack_40,0,0x28);
  uStack_3c = 0xc75ebf5;
  uStack_38 = 0xc75fb0d;
  uStack_2c = 0xc75f3a5;
  uStack_28 = 0xc75f4d1;
  uStack_34 = 0xc75fa99;
  uStack_24 = 0xc75f279;
  FUN_0c88997c(uVar2,auStack_40);
  FUN_0c88b598(uVar2,0);
  uVar2 = 0x1000;
  uVar4 = *puRam2010d8bc;
SUB_0c5964b8:
  (*(code *)0x1c029345)(uVar4,uVar2);
  return;
}


