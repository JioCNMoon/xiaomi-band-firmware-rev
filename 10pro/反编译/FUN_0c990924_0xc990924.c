// FUN_0c990924 @ 0xc990924  (thumb)

undefined4 FUN_0c990924(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    func_0x0ca00430(*(int *)(param_1 + 0x78));
    uVar1 = func_0x0ca00be0();
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    return 1;
  }
  FUN_0c130d20(3,0x2ccab070,0x2ccaaf70,0x2cdba004);
  return 0;
}


