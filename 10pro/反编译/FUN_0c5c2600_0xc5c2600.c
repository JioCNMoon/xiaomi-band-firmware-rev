// FUN_0c5c2600 @ 0xc5c2600  (FUN_0c3a2658)

int FUN_0c5c2600(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  func_0x0c130d20(6,0x2cbf0d54,0x2cb92d88,0x2cd40698,param_2);
  iVar2 = func_0x0c4c91f8(0x2cd40790,param_1);
  func_0x0c4c7d40(iVar2,0);
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(undefined4 *)(iVar2 + 0x40) = 0;
  *(undefined4 *)(iVar2 + 0x44) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x5c) = 0;
  *(undefined4 *)(iVar2 + 0x60) = 0;
  uVar1 = uRam20120320;
  *(undefined4 *)(iVar2 + 0x34) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined1 *)(iVar2 + 0x58) = 0;
  *(undefined2 *)(iVar2 + 100) = 0;
  *(undefined1 *)(iVar2 + 0x66) = 0;
  iVar3 = func_0x0c5c082c(uVar1,param_2);
  if (iVar3 != 0) {
    func_0x0c5c1fb4(iVar2,iVar3,param_2);
  }
  if (cRam20120318 == '\0') {
    func_0x0c4c9398(0x2012030c);
    func_0x0c4c90b8(0x2012030c,0xff);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
    func_0x0c4c7e40(0x2012030c,uStack_1c);
    func_0x0c4c8bd8(0x2012030c,0x28);
    func_0x0c4c8e38(0x2012030c,0);
    func_0x0c4c7cd0(0x2012030c,0);
    func_0x0c4c7cc0(0x2012030c,0);
    func_0x0c4c79d0(0x2012030c,0);
    func_0x0c4c8ca0(0x2012030c,0);
    func_0x0c4c7a80(0x2012030c,0);
    cRam20120318 = '\x01';
  }
  func_0x0c4c89f0(iVar2,0x2012030c,0);
  func_0x0c3faacc(iVar2);
  return iVar2;
}


