//  @ 0xc1a34dc  (thumb)

void FUN_0c1a34dc(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0;
    if (*(char *)(param_1 + 0x44) == '\0') {
      FUN_0c19f5e8(*(undefined4 *)(param_1 + 4),0x2c646fbc,2);
      *(undefined1 *)(param_1 + 0x44) = 1;
    }
    uVar3 = 1;
    uVar4 = 0x14;
    uVar2 = 0;
    uVar1 = func_0x0c187a54(*(undefined4 *)(param_1 + 4));
    *(undefined1 *)(param_1 + 0x40) = param_2;
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    uVar1 = func_0x0c06b470(0);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar1 = func_0x0c18b524();
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    func_0x0c06b0e8(6,0x2c67758b,0x2c6764e7,*(undefined4 *)(param_1 + 0x50),uVar1,uVar2,uVar3,uVar4)
    ;
  }
  return;
}


