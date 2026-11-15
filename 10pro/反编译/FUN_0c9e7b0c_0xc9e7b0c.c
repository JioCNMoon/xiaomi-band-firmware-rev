// FUN_0c9e7b0c @ 0xc9e7b0c  (FUN_0c3a2658)

undefined4 FUN_0c9e7b0c(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = func_0x0ca005f8();
  func_0x0c609f5c(param_1,uVar2);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar3 = func_0x0c6093a8(param_1,0xffffffff);
  if (0 < iVar3) {
    return 1;
  }
  func_0x0c6090bc(param_1,0xfffffffe);
  func_0x0c609f5c(param_1,uVar2);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar3 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar3 < 1) {
    func_0x0c6090bc(param_1,0xfffffffe);
    puVar4 = (undefined4 *)func_0x0c60b0b0(param_1,8,1);
    *(undefined2 *)(puVar4 + 1) = 1;
    *puVar4 = uVar2;
    func_0x0c60a0e8(param_1,0xfff0b9d8,0x2ccb95fc);
    func_0x0c60aa1c(param_1,0xfffffffe);
    func_0x0c609f5c(param_1,uVar2);
    func_0x0c609338(param_1,0xfffffffe);
    func_0x0c60a8d8(param_1,0xfff0b9d8);
  }
  iVar3 = func_0x0c60c160(param_1,0xffffffff,0x2ccb95fc);
  if (*(char *)(iVar3 + 5) == '\0') {
    *(undefined1 *)(iVar3 + 4) = 0;
    return 1;
  }
  func_0x0c60b864(param_1,0x2ccb9730);
  uRam00000004 = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc9e7bd4);
  (*pcVar1)();
}


