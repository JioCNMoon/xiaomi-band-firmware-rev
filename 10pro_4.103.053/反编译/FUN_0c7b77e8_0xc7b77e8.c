// FUN_0c7b77e8 @ 0xc7b77e8  (thumb)

int FUN_0c7b77e8(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uStack_28;
  undefined4 uStack_26;
  undefined2 uStack_22;
  int iStack_20;
  uint *puStack_1c;
  
  iVar1 = FUN_0c89a438();
  if ((*param_2 == 0x49) || (*param_2 == 0xa2)) {
    FUN_0c89a454(iVar1,0x2cc9ba78);
  }
  else {
    FUN_0c89a454(iVar1,0x2cc9ab2c);
  }
  if (iVar1 != 0) {
    func_0x0c595d58(iVar1,param_3,0);
    func_0x0c5966a0(iVar1,param_4,0);
    FUN_0c7ae58c(iVar1);
    uVar3 = *param_2;
    if (1 < uVar3) {
      if (uVar3 < 0x94) {
        uVar3 = 0x94;
      }
      uVar4 = uVar3 & 0xffff;
      iVar2 = FUN_0c77e0dc(iVar1,uVar4,0xc7b68c1,param_2);
      if (iVar2 != 0) {
        uStack_26 = 0;
        uStack_22 = 0;
        uStack_28 = (undefined2)uVar3;
        puStack_1c = param_2;
        iStack_20 = FUN_0c77cbb8(uVar4);
        if (2 < (*param_2 & 0xffff) - 1) {
          if ((*param_2 & 0xffff) < 0x95) {
            if (uVar4 == 0x94) {
              FUN_0c7b64f8(iVar1,param_2,&uStack_28);
            }
          }
          else if (iStack_20 == 0) {
            FUN_0ca4ef40(3,0,0x2cc9bbc8,0x2cc93848,0x2cde4f54);
          }
        }
      }
    }
  }
  return iVar1;
}


