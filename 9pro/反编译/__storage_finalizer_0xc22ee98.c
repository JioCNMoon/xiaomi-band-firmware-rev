// __storage_finalizer @ 0xc22ee98  (thumb)

void __storage_finalizer(undefined4 *param_1)

{
  int iVar1;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  
  if ((param_1 != (undefined4 *)0x0) && (iVar1 = func_0x0c41d874(0x2c64853b,0), iVar1 != 0)) {
    func_0x0c06b0e8(6,0x2c6a1976,0x2c6b1b91,0x2c6a4512,param_1[1],*param_1);
    func_0x0c4349c0(auStack_160,0,0x150);
    auStack_160[0] = 0x90807;
    uStack_158 = 2;
    uStack_154 = *param_1;
    uStack_150 = param_1[1];
    uStack_14c = param_1[2];
    uStack_148 = param_1[3];
    func_0x0c44f53e(auStack_160);
  }
  return;
}


