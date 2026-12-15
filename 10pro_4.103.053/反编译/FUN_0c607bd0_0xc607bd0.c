// FUN_0c607bd0 @ 0xc607bd0  (thumb)

/* WARNING: Possible PIC construction at 0x0c607cf4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607d1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607db2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c607d7e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c607db6) */
/* WARNING: Removing unreachable block (ram,0x0c607d20) */
/* WARNING: Removing unreachable block (ram,0x0c607dc4) */
/* WARNING: Removing unreachable block (ram,0x0c607d2e) */
/* WARNING: Removing unreachable block (ram,0x0c607cf8) */
/* WARNING: Removing unreachable block (ram,0x0c607d82) */
/* WARNING: Removing unreachable block (ram,0x0c607d06) */
/* WARNING: Removing unreachable block (ram,0x0c607d90) */

void FUN_0c607bd0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0ca4ef40(6,0,0x2cc47af4,0x2cc454b0,0x2cdc59dc);
  if (param_2 == 0) {
    return;
  }
  func_0x0c596f60(param_2,0);
  func_0x0c5972e8(param_2);
  puVar5 = *(undefined4 **)(param_1 + 0x48);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)func_0x0c596910(0x18);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc479d0,0x2cc454b0,0x2cdc59ec);
      return;
    }
    *(undefined4 **)(param_1 + 0x48) = puVar5;
  }
  uVar1 = func_0x0c5965a8(param_2);
  func_0x0c597290(uVar1,9,0);
  func_0x0c5963e8(uVar1,0x2cc47b10);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c607308(puVar5,&uStack_2c);
  uVar1 = func_0x0c5965a8(param_2);
  FUN_0c5ff3c8(uVar1,0x60,uStack_2c,uStack_28,uStack_24,1,0,0,0);
  func_0x0c597290(uVar1,7,0x16,0);
  uVar1 = func_0x0c597170(param_2);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = func_0x0c597170(param_2);
  FUN_0c909364(uVar1,0x2011a0b8,0xff,0);
  FUN_0c909364(uVar2,0x2011a0b8,0xff,0);
  FUN_0c909364(uVar3,0x2011a0b8,0xff,0);
  func_0x0c597290(uVar1,1,0x82,0x14);
  func_0x0c597290(uVar2,1,0x82,0x3e);
  func_0x0c597290(uVar3,1,0x82,0x68);
  iVar4 = FUN_0c609484(0,*puVar5);
  if (iVar4 == 0) {
    func_0x0c5966a0(uVar1,0x545d63,0);
    (*(code *)0x1c075625)(uVar1,0x2cbd9654);
    return;
  }
  func_0x0c5966a0(uVar1,0xff5c0b,0);
  uVar2 = FUN_0c609484(0,*puVar5);
  (*(code *)0x1c0756b1)(uVar1,0x2cc355d4,uVar2);
  return;
}


