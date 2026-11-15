// FUN_0c097ddc @ 0xc097ddc  (FUN_0c3a2658)

void FUN_0c097ddc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x118) != param_2) {
    uVar1 = 0x85;
    uVar2 = 0x2cb3653c;
    goto LAB_0c097e00;
  }
  if (*(char *)(param_1 + 0x120) != '\0') {
    *(undefined1 *)(param_1 + 0x120) = 0;
    return;
  }
  do {
    uVar1 = 0x86;
    uVar2 = 0x2cb36558;
LAB_0c097e00:
    func_0x0c0a9fa0(3,0x2cb3641c,uVar1,0x2cce0f3c,0x2cb348d4,uVar2);
    func_0x0c0a8480();
  } while( true );
}


