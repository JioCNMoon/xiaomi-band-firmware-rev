//  @ 0xc323460  (thumb)

void FUN_0c323460(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint auStack_24 [3];
  
  func_0x0c32a68c(&UNK_0c3a6f45,2);
  func_0x0c32a5fc(&UNK_0c3b0985,0,0,0xffff);
  func_0x0c32a804(&UNK_0c3b0a99);
  func_0x0c32a68c(&UNK_0c3aa72b,1);
  func_0x0c310374(0x200aceb8);
  if (param_1 != 0) {
    puVar1 = (uint *)func_0x0c30e8ce(*piRam200d4eac + 0x20);
    while (puVar1 != (uint *)0x0) {
      uVar4 = *puVar1 & 0xff00;
      if (uVar4 == 0x400) {
        auStack_24[0] = puVar1[5];
        auStack_24[1] = 0;
        auStack_24[2] = 0;
        puVar3 = auStack_24;
      }
      else {
        if (uVar4 < 0x401) {
          if ((uVar4 == 0x100) || (uVar4 == 0x200)) {
            puVar1[1] = *(uint *)puVar1[4];
          }
        }
        else if (uVar4 == 0xb000) {
          func_0x0c070790(*(undefined4 *)(puVar1[4] + 0xc));
        }
        puVar3 = (uint *)0x0;
      }
      FUN_0c31b45c(puVar1,0,puVar3,0x100);
      puVar1 = (uint *)func_0x0c30e8ce(*piRam200d4eac + 0x20);
    }
    while (iVar2 = func_0x0c30e8ce(*piRam200d4eac + 8), iVar2 != 0) {
      if (*(int *)(iVar2 + 8) != 0) {
        func_0x0c070790();
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        func_0x0c070790();
      }
      if (*(int *)(iVar2 + 0x10) != 0) {
        func_0x0c070790();
      }
      if (*(int *)(iVar2 + 0x14) != 0) {
        func_0x0c070790();
      }
      func_0x0c070790(iVar2 + -8);
    }
    func_0x0c30e9e6(*piRam200d4eac);
    func_0x0c30e936(*piRam200d4eac + 0x18);
    func_0x0c338af4(uRam200d4ea0);
    func_0x0c30e936(*piRam200d4eac + 0x10);
    func_0x0c338b00(uRam200d4ea0);
    FUN_0c323404();
    func_0x0c070790(*(undefined4 *)(*piRam200d4eac + 0x28));
    func_0x0c070790(*piRam200d4eac);
    func_0x0c30ed30(param_1);
    piRam200d4eac = (int *)0x0;
  }
  return;
}


