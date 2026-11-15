//  @ 0xc4fb610  (thumb)

int FUN_0c4fb610(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,char param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 auStack_24 [2];
  undefined4 *puVar5;
  
  auStack_24[0] = 0;
  iVar1 = func_0x0c434888(param_4);
  if (iVar1 == 0x40) {
    if (0x60 < param_3) {
      uVar2 = func_0x0c4fbc28(param_1,auStack_24,0x40);
      func_0x0c4ff3e0(param_4,uVar2);
      puVar3 = (undefined4 *)func_0x0c4fc928(param_3 + 4);
      if (param_8 == '\x01') {
        func_0x0c4349f0(puVar3,param_2,0x60);
        puVar3[0x18] = param_3 - 0x60;
        func_0x0c4349f0(puVar3 + 0x19,param_2 + 0x18,param_3 - 0x60);
      }
      else if (param_8 == '\x03') {
        puVar4 = param_2;
        puVar6 = puVar3;
        do {
          puVar5 = puVar4 + 1;
          *puVar6 = *puVar4;
          puVar4 = puVar5;
          puVar6 = puVar6 + 1;
        } while (puVar5 != param_2 + 0x10);
        puVar3[0x18] = param_3 - 0x60;
        param_2 = (undefined4 *)((int)param_2 + (param_3 - 0x20));
        func_0x0c4349f0(puVar3 + 0x19);
        puVar4 = puVar3 + 0x10;
        puVar6 = param_2;
        do {
          puVar5 = puVar6 + 1;
          *puVar4 = *puVar6;
          puVar4 = puVar4 + 1;
          puVar6 = puVar5;
        } while (puVar5 != param_2 + 8);
      }
      iVar1 = func_0x0c4fcd1c(param_1,puVar3,uVar2,param_6,param_7);
      if (iVar1 < 0) {
        (*pcRam200f0188)(0x2c7c2ded,iVar1);
      }
      func_0x0c4fbc5c(param_1,auStack_24[0]);
      func_0x0c4fc934(puVar3);
      return iVar1;
    }
    (*pcRam200f0188)(0x2c7c2dc6);
  }
  else {
    (*pcRam200f0188)(0x2c7c2d96,0);
  }
  return -0x2711;
}


