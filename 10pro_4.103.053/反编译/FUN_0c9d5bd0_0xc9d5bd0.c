// FUN_0c9d5bd0 @ 0xc9d5bd0  (thumb)

void FUN_0c9d5bd0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 uStack_108;
  undefined1 uStack_107;
  undefined1 uStack_106;
  undefined1 uStack_105;
  undefined1 auStack_104 [252];
  
  uStack_107 = (undefined1)param_1;
  uStack_108 = 1;
  uStack_106 = (undefined1)((uint)param_1 >> 8);
  uStack_105 = (undefined1)param_2;
  if (param_2 != 0) {
    func_0x0cbbb388(auStack_104,param_3,param_2);
  }
  FUN_0c9d57e4(&uStack_108,param_2 + 4U & 0xff);
  return;
}


