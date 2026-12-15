// FUN_0c0cedf4 @ 0xc0cedf4  (thumb)

void FUN_0c0cedf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  undefined4 uVar3;
  
  func_0x0c0eeacc(4,0x200a4ac2,0x200a5f63,(int)cRam2ce47c6c,0x200a4ac2,param_2,param_3,param_4);
  if (*(char *)(param_1 + 0x97e) == '\x01') {
    FUN_0c0c74ec(param_1,2);
  }
  else {
    FUN_0c0ceb3c(param_1,extraout_r1,param_3,param_4,0,0,2);
    *(undefined1 *)(param_1 + 0xd) = 0;
    FUN_0c0c6d90(param_1);
  }
  uVar3 = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x9f8) = 0;
  *(undefined4 *)(param_1 + 0x9fc) = 0;
  FUN_0c0c71d0(*(undefined4 *)(param_1 + 0xeb0));
  FUN_0c0c7fc0(param_1);
  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = uVar3;
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(iVar2 + 0x4f8);
    uVar1 = *(undefined4 *)(iVar2 + 0x4fc);
  }
  FUN_0c0c81a4(param_1,0x200a5f71,uVar3,uVar1,0x200a5f71);
  *(undefined4 *)(param_1 + 0xe00) = 0;
  *(undefined4 *)(param_1 + 0xe04) = 0;
  *(undefined4 *)(param_1 + 0xe08) = 0;
  *(undefined4 *)(param_1 + 0xe0c) = 0;
  *(undefined1 *)(param_1 + 0xe10) = 3;
  if (*(code **)(param_1 + 0xe14) != (code *)0x0) {
    (**(code **)(param_1 + 0xe14))();
    uVar1 = func_0x0c0eec04(param_3,param_4,1000000000,0);
    func_0x0c0eeacc(2,0x200a4ac2,0x200a5f74,(int)cRam2ce47c6a,0x200a4ac2,uVar1);
  }
  iVar2 = *(int *)(param_1 + 0xe8c);
  *(undefined4 *)(iVar2 + 0x140) = 0;
  *(undefined4 *)(iVar2 + 0x144) = 0;
  return;
}


