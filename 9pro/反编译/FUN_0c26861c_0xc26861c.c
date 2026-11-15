//  @ 0xc26861c  (thumb)

void FUN_0c26861c(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uStack_50;
  undefined1 auStack_4c [60];
  
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  uVar1 = param_2 / 1000 + 1;
  if (2 < uVar1) {
    uVar1 = 3;
  }
  func_0x0c068350(&uStack_50,0x40,0x2c6b7272,uVar1);
  if ((*(uint *)(param_1 + 0x10) == 0) || (*(uint *)(param_1 + 0x10) != uVar1)) {
    func_0x0c1e17d8(param_1,&uStack_50);
    func_0x0c25b7d8(0x14);
    *(uint *)(param_1 + 0x10) = uVar1;
  }
  return;
}


