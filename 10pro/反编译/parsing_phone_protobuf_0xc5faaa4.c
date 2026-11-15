// parsing_phone_protobuf @ 0xc5faaa4  (FUN_0c3a2658)

int parsing_phone_protobuf(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  undefined4 uStack_c4;
  
  if (param_1 < 0) {
    iVar1 = -1;
  }
  else {
    func_0x0c4c8980(auStack_d0,0,0xc0);
    uVar2 = (uint)uRam2cd463f0;
    auStack_d0[0] = 2;
    uStack_c8 = 0x305;
    uStack_c4 = 2;
    iVar1 = func_0x0c2297a0(param_1,auStack_d0,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


