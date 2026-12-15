// FUN_0c7b692c @ 0xc7b692c  (thumb)

void FUN_0c7b692c(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  int iStack_20;
  uint *puStack_1c;
  
  uVar2 = *param_2;
  if (1 < uVar2) {
    if (uVar2 < 0x94) {
      uVar2 = 0x94;
    }
    uVar3 = uVar2 & 0xffff;
    iVar1 = FUN_0c77e0dc(param_1,uVar3,0xc7b68c1,param_2);
    if (iVar1 != 0) {
      uStack_26 = 0;
      uStack_22 = 0;
      uStack_28 = (undefined2)uVar2;
      puStack_1c = param_2;
      iStack_20 = FUN_0c77cbb8(uVar3);
      if (2 < (*param_2 & 0xffff) - 1) {
        if ((*param_2 & 0xffff) < 0x95) {
          if (uVar3 == 0x94) {
            FUN_0c7b64f8(param_1,param_2,&uStack_28);
          }
        }
        else if (iStack_20 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9bbc8,0x2cc93848,0x2cde4f54);
        }
      }
    }
    return;
  }
  return;
}


