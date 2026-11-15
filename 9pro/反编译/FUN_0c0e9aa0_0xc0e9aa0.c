//  @ 0xc0e9aa0  (thumb)

void FUN_0c0e9aa0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_138 [296];
  
  uVar3 = param_1;
  func_0x0c06b0e8(6,0x2c641d33,0x2c7439c5,0x2c646790,param_1);
  uVar2 = uRam200ba4d8;
  iVar1 = func_0x0c455058(uRam200ba4d8,auStack_138,param_1,0);
  if (iVar1 < 0) {
    func_0x0c09986c(auStack_138);
    func_0x0c06b0e8(6,0x2c641ddf,0x2c7439c5,0x2c646790,uVar3);
  }
  else {
    func_0x0c09986c(auStack_138);
    iVar1 = func_0x0c09d700(uVar2,auStack_138,param_1,0);
    if (iVar1 < 0) {
      func_0x0c09986c(auStack_138);
      uVar2 = 3;
      uVar3 = 0x2c641d68;
    }
    else {
      func_0x0c09986c(auStack_138);
      uVar2 = 6;
      uVar3 = 0x2c641da5;
    }
    func_0x0c06b0e8(uVar2,uVar3,0x2c7439c5,0x2c646790,param_1);
  }
  return;
}


