//  @ 0xc323b9c  (thumb)

undefined4 FUN_0c323b9c(undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_3 = 0xffff;
  if (iRam200d4eac == 0) {
    uVar2 = 0x100;
  }
  else {
    func_0x0c338af4(uRam200d4ea0);
    iVar1 = openPage(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      *param_3 = *(undefined2 *)(iVar1 + 0xc);
      uVar2 = 0;
    }
    func_0x0c338b00(uRam200d4ea0);
  }
  return uVar2;
}


