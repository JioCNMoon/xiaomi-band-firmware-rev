// FUN_0c177560 @ 0xc177560  (FUN_0c3a2658)

undefined4 FUN_0c177560(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [40];
  
  if ((param_1 == 0) || (iVar1 = func_0x0c10ad34(2,0x80006,0), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(auStack_38,0,0x28);
    func_0x0c130ab8(auStack_38,param_1,0x10);
    uVar2 = func_0x0c1101a4(iVar1,0x71a,auStack_38);
    func_0x0c0f9e48(iVar1);
  }
  return uVar2;
}


