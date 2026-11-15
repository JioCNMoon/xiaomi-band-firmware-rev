//  @ 0xc2a3ea0  (thumb)

void FUN_0c2a3ea0(void)

{
  int iVar1;
  undefined *puStack_30;
  undefined1 auStack_2c [16];
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c3be8b4(uRam200cf1a4);
  func_0x0c3bea8c(iVar1,1);
  *(undefined1 *)(iVar1 + 0x5b) = 0;
  func_0x0c4349c0(auStack_2c,0,0x1c);
  puStack_30 = &UNK_0c323a8d;
  func_0x0c3be8d0(iVar1,&puStack_30);
  puStack_30 = &UNK_0c323bf9;
  uStack_1c = 0;
  func_0x0c3be8d0(iVar1,&puStack_30);
  func_0x0c3bf400(iVar1);
  if (cRam200cf145 != '\0') {
    cRam200cf145 = '\0';
    func_0x0c3bff20(iVar1,1,0);
  }
  func_0x0c42e208(1,2,1,uRam200cf140);
  return;
}


