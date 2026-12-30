// FUN_0c75f55c @ 0xc75f55c  (thumb)

void FUN_0c75f55c(void)

{
  undefined4 uVar1;
  undefined4 in_r3;
  
  if (piRam2013c3bc != (int *)0x0) {
    return;
  }
  uVar1 = ctrl_data_init(0x4c);
  func_0x0c4c8980(uVar1,0,0x4c);
  piRam2013c3bc = (int *)FUN_0c72b5b0(uVar1);
  FUN_0c745a80(0x1f,&UNK_0c81e2f9,0,piRam2013c3bc,in_r3);
  FUN_0c745a80(4,&UNK_0c81e2f9);
  FUN_0c73e3fc(0x2cda03fc,4);
  *(undefined2 *)(*piRam2013c3bc + 0x48) = 0x7f;
  return;
}


