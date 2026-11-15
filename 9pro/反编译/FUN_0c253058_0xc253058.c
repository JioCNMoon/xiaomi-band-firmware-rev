//  @ 0xc253058  (thumb)

void FUN_0c253058(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (iRam200cd060 == 0) {
    uVar2 = 0x2c75d60e;
  }
  else if (*(int *)(iRam200cd060 + 8) == 0) {
    uVar2 = 0x2c6ac610;
  }
  else {
    func_0x0c1f6ab8(*(int *)(iRam200cd060 + 8),uRam200cd1dc);
    if (iRam200cd224 == 0) {
      uVar2 = 0x2c6aac05;
    }
    else {
      func_0x0c1f6ab8(iRam200cd224,uRam200cce24);
      func_0x0c1f6acc(iRam200cd224,0x200cd234);
      if (iRam200ccee0 == 0) {
        uVar2 = 0x2c6aac14;
      }
      else {
        func_0x0c1f6ab8(iRam200ccee0,uRam200cce28);
        func_0x0c1f6acc(iRam200ccee0,0x200cd274);
        func_0x0c1f67f8(iRam200ccee0,2);
        func_0x0c1f5498(iRam200ccee0);
        if (iRam200cd17c != 0) {
          func_0x0c1f6ab8(iRam200cd17c,uRam200cce20);
          func_0x0c1f6acc(iRam200cd17c,0x200cd2b4);
          func_0x0c1f67f8(iRam200cd17c,2);
          func_0x0c1f5498(iRam200cd17c);
          iVar1 = func_0x0c41d95c(0x2c6ac490,0);
          if (iRam200cd060 == 0) {
            uVar2 = 0x2c75d60e;
          }
          else {
            if (*(int *)(iRam200cd060 + 8) != 0) {
              if (iVar1 != 0) {
                iVar1 = 1;
              }
              func_0x0c1f02ec(*(int *)(iRam200cd060 + 8),iVar1);
              return;
            }
            uVar2 = 0x2c6ac610;
          }
          uVar3 = 0x2c6afce8;
          goto LAB_0c25306a;
        }
        uVar2 = 0x2c6aea10;
      }
    }
  }
  uVar3 = 0x2c6afd98;
LAB_0c25306a:
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,uVar3,uVar2);
  return;
}


