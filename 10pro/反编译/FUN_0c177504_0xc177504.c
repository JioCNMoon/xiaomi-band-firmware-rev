// FUN_0c177504 @ 0xc177504  (thumb)

undefined4 FUN_0c177504(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [20];
  uint uStack_24;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c10ad34(2,0x80006,0), iVar1 < 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c4c8980(auStack_38,0,0x28);
    FUN_0c130ab8(auStack_38,param_1,0x10);
    uStack_24 = uStack_24 | 2;
    uVar2 = FUN_0c1101a4(iVar1,0x71a,auStack_38);
    FUN_0c0f9e48(iVar1);
  }
  return uVar2;
}


