// FUN_0c331858 @ 0xc331858  (thumb)

void FUN_0c331858(uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  undefined1 auStack_24 [8];
  ushort uStack_1c;
  undefined2 uStack_1a;
  
  if (*(int *)*puRam200d5140 == 0) {
    return;
  }
  if (param_2 == 0) {
    func_0x0c4349c0(auStack_24,0,8);
  }
  else {
    func_0x0c4349f0(auStack_24);
  }
  uStack_1c = (ushort)(byte)(param_3 >> 8);
  if (param_1 == 2) {
    bVar1 = param_4 == 7;
  }
  else {
    if (param_1 != 3) goto LAB_0c3318a0;
    bVar1 = param_4 == 3;
  }
  if (bVar1) {
    uStack_1a = 1;
    (**(code **)*puRam200d5140)(param_3,5,auStack_24);
  }
LAB_0c3318a0:
  uStack_1a = (undefined2)param_4;
  if ((param_3 & 0xff) == 0xff) {
    param_3 = 0xffffffff;
  }
  (**(code **)*puRam200d5140)(param_3,param_1 & 0xff,auStack_24);
  return;
}


