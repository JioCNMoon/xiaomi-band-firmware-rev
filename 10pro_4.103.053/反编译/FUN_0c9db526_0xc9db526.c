// FUN_0c9db526 @ 0xc9db526  (thumb)

uint FUN_0c9db526(uint param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_1c;
  
  if ((in_CY && !in_ZR) ||
     (iVar4 = ((int)(uint)uRam20127460 >> (param_1 & 0xff)) << 0x1f, -1 < iVar4)) {
LAB_0c9db58a:
    uVar2 = 0;
  }
  else {
    uStack_1c = param_2;
    func_0x0cbbb058(0x3050,(int)&uStack_1c + 2,param_3,iVar4,param_1);
    uVar3 = 1 << (param_1 & 0xff);
    uVar2 = (uint)uStack_1c >> 0x10 & uVar3;
    if (uVar2 != 0) {
      func_0x0cbbb098(0x3051,uVar3 & 0xffff);
      func_0x0cbbb058(param_1 + 0x56 | 0x3000,(int)&uStack_1c + 2);
      if (((cRam20127456 != '\0') && (*(char *)(param_1 + 0x20127457) == '\0')) &&
         (uStack_1c._2_2_ == 0)) {
        *(undefined1 *)(param_1 + 0x20127457) = 1;
        goto LAB_0c9db58a;
      }
      *(undefined1 *)(param_1 + 0x20127457) = 0;
      uVar1 = FUN_0c9db180();
      *param_2 = uVar1;
      uVar2 = 1;
    }
    if (param_4 != (undefined2 *)0x0) {
      *param_4 = uRam20127454;
    }
    if (param_3 != (undefined2 *)0x0) {
      *param_3 = uStack_1c._2_2_;
    }
  }
  return uVar2;
}


