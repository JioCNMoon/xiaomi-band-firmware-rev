// FUN_0c7b6938 @ 0xc7b6938  (thumb)

void FUN_0c7b6938(undefined4 param_1,uint *param_2,short param_3)

{
  int iVar1;
  short asStack_28 [4];
  int iStack_20;
  uint *puStack_1c;
  
  iVar1 = FUN_0c77e0dc(param_1,param_3,0xc7b68c1,param_2);
  if (iVar1 != 0) {
    asStack_28[1] = 0;
    asStack_28[2] = 0;
    asStack_28[3] = 0;
    asStack_28[0] = param_3;
    puStack_1c = param_2;
    iStack_20 = FUN_0c77cbb8(param_3);
    if (2 < (*param_2 & 0xffff) - 1) {
      if ((*param_2 & 0xffff) < 0x95) {
        if (param_3 == 0x94) {
          FUN_0c7b64f8(param_1,param_2,asStack_28);
        }
      }
      else if (iStack_20 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9bbc8,0x2cc93848,0x2cde4f54);
      }
    }
  }
  return;
}


