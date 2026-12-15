// FUN_0c7364d8 @ 0xc7364d8  (thumb)

/* WARNING: Possible PIC construction at 0x0c736642: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c736656: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7366b8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7366de: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7366bc) */
/* WARNING: Removing unreachable block (ram,0x0c73665a) */
/* WARNING: Removing unreachable block (ram,0x0c736646) */
/* WARNING: Removing unreachable block (ram,0x0c7366e2) */

void FUN_0c7364d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_ac;
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  undefined1 auStack_a0 [44];
  undefined1 uStack_74;
  undefined1 uStack_73;
  uint uStack_6c;
  int iStack_68;
  uint uStack_40;
  int iStack_3c;
  
  uVar1 = FUN_0c8f3094();
  func_0x0c596508(param_1 + 0xb0,uVar1);
  uVar1 = FUN_0c8f3078();
  func_0x0c596508(param_1 + 0xd0,uVar1);
  uVar1 = FUN_0c8f69e0();
  func_0x0c596508(param_1 + 0xf0,uVar1);
  uVar1 = FUN_0c8f6db8();
  func_0x0c596508(param_1 + 0x110,uVar1);
  iVar2 = FUN_0c54c764(0x2cbcd724,0);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c54c764(0x2cbcd710,0);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  func_0x0c596508(param_1 + 0x130,iVar2);
  uVar1 = FUN_0c8f6fe8();
  func_0x0c596508(param_1 + 0x150,uVar1);
  uVar1 = FUN_0c8f71c0();
  func_0x0c596508(param_1 + 0x170,uVar1);
  func_0x0c596e18(&uStack_74,0,0x5c);
  FUN_0c8f7190(&uStack_74);
  func_0x0c596508(param_1 + 400,uStack_6c | iStack_68 << 8);
  func_0x0c596e18(&uStack_74,0,0x5c);
  FUN_0c8f7190(&uStack_74);
  func_0x0c596508(param_1 + 0x1b0,uStack_40 | iStack_3c << 8);
  func_0x0c596e18(&uStack_74,0,0x5c);
  FUN_0c8f7190(&uStack_74);
  func_0x0c596508(param_1 + 0x1d0,uStack_74);
  func_0x0c596e18(&uStack_74,0,0x5c);
  FUN_0c8f7190(&uStack_74);
  func_0x0c596508(param_1 + 0x1f0,uStack_73);
  func_0x0c596e18(auStack_a0,0,0x2c);
  func_0x0c596e18(&uStack_74,0,0x2c);
  uStack_ac = 0;
  puStack_a8 = auStack_a0;
  puStack_a4 = &uStack_74;
  FUN_0c8f30b4(&uStack_ac);
  func_0x0c596508(param_1 + 0x210,uStack_ac & 0xff);
  uVar1 = FUN_0c8f3104();
  func_0x0c596508(param_1 + 0x230,uVar1);
  uVar1 = FUN_0c8f3068();
  func_0x0c596508(param_1 + 0x250,uVar1);
  uVar1 = FUN_0c54c948(0x2cc84ed8,0);
  func_0x0c596508(param_1 + 0x270,uVar1);
  FUN_0c54cb34(0x2cc84f50,param_1 + 0x330,0xff);
  (*(code *)0x1c0658c5)(param_1 + 0x290,param_1 + 0x330);
  return;
}


