// FUN_0c3daf94 @ 0xc3daf94  (thumb)

void FUN_0c3daf94(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uStack_410;
  undefined1 auStack_40c [1020];
  
  if (((param_2 & 0xffff) == *(uint *)(param_1 + 0x30)) &&
     (uStack_410 = param_4 & 0xff, uStack_410 == 0)) {
    param_3 = param_3 >> 8;
    if (*(int *)(param_1 + 0x40) <= param_3) {
      param_3 = 0;
    }
    func_0x0c4349c0(auStack_40c,0,0x3fc);
    FUN_0c068350(&uStack_410,0x400,0x2c64bb12,
                 *(undefined4 *)(*(int *)(param_1 + 0x44) + param_3 * 4));
    FUN_0c3daf74(param_1,&uStack_410);
  }
  return;
}


