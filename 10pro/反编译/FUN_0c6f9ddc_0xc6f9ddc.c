// FUN_0c6f9ddc @ 0xc6f9ddc  (thumb)

undefined4 FUN_0c6f9ddc(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_48 [36];
  
  if (param_2 < 0x401) {
    iVar1 = FUN_0c6f9e94(param_2 + 4);
    if (iVar1 == 0) {
      uVar2 = 0xfffffffe;
    }
    else {
      func_0x0c4c8db0(iVar1,param_1,param_2);
      uVar3 = 1;
      param_3 = param_3 + param_4;
      for (; 0 < param_4; param_4 = param_4 + -0x20) {
        *(uint *)(iVar1 + param_2) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        FUN_0c6fad48(iVar1,param_2 + 4,auStack_48);
        func_0x0c4c8db0(param_3 - param_4,auStack_48);
        uVar3 = uVar3 + 1;
      }
      FUN_0c6f9ea0(iVar1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


