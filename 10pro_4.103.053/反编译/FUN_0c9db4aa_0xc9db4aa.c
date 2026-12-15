// FUN_0c9db4aa @ 0xc9db4aa  (thumb)

undefined4 FUN_0c9db4aa(uint param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_14;
  
  if ((!in_CY || in_ZR) &&
     (iVar3 = ((int)(uint)uRam20127460 >> (param_1 & 0xff)) << 0x1f, iVar3 < 0)) {
    uStack_14 = param_2;
    func_0x0cbbb058(0x3050,(int)&uStack_14 + 2,param_3,iVar3,param_1);
    uVar2 = 1 << (param_1 & 0xff);
    if (((uint)uStack_14 >> 0x10 & uVar2) != 0) {
      func_0x0cbbb098(0x3051,uVar2 & 0xffff);
      func_0x0cbbb058(param_1 + 0x56 | 0x3000,(int)&uStack_14 + 2);
      if (((cRam20127456 == '\0') || (*(char *)(param_1 + 0x20127457) != '\0')) ||
         (uStack_14._2_2_ != 0)) {
        *(undefined1 *)(param_1 + 0x20127457) = 0;
        uVar1 = FUN_0c9db180();
        *param_2 = uVar1;
        return 1;
      }
      *(undefined1 *)(param_1 + 0x20127457) = 1;
    }
  }
  return 0;
}


