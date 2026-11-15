//  @ 0xc233600  (thumb)

void FUN_0c233600(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c1e3e08(param_1,unaff_r7 + 0x14);
  uVar1 = func_0x0c1deba0();
  if (*(char *)(unaff_r6 + 8) == '\0') {
    uVar2 = 0x2c6a3511;
  }
  else {
    uVar2 = 0x2c6a34ed;
  }
  func_0x0c1e17d8(uVar1,uVar2);
  func_0x0c1bafe2(uVar1,1,0xe3,0x91);
  func_0x0c1bba44(uVar1,2);
  func_0x0c1c1158(uVar1,&UNK_0c2aea5d,7,1);
  func_0x0c1f0008();
  return;
}


