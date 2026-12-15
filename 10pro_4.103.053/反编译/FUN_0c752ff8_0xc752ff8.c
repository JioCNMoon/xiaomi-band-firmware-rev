// FUN_0c752ff8 @ 0xc752ff8  (thumb)

void FUN_0c752ff8(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  if (iRam2010d36c != 0) {
    uVar3 = *(undefined4 *)(iRam2010d36c + 0x28);
    uRam2010d360 = param_1;
    uVar1 = FUN_0ca41974();
    func_0x0c595c20(uVar3,uVar1);
    uStack_1c = 0xaaaaaa;
    iVar2 = func_0x0c597140(param_1,uRam2cdc3d74);
    if (iVar2 == 0) {
      uStack_1c = 0xf22424;
    }
    (*(code *)0x2c5bb5)(*(undefined4 *)(iRam2010d36c + 0x28),uStack_1c,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda808,0x2cc885c0,0x2cc52434);
  return;
}


