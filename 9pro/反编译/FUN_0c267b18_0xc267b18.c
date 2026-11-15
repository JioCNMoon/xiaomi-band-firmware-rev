//  @ 0xc267b18  (thumb)

void FUN_0c267b18(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6b6890);
  }
  else {
    uRam200cd81f = 0;
    if (cRam200cd820 == '\0') {
      puVar2 = (undefined4 *)func_0x0c071170(8);
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      uVar1 = param_3[1];
      *puVar2 = *param_3;
      puVar2[1] = uVar1;
      uVar1 = func_0x0c26113c(uVar1);
      puVar2[1] = uVar1;
      *(undefined4 **)(param_1 + 0x38) = puVar2;
    }
    else {
      uRam200cd81f = 1;
      func_0x0c261960(0);
      func_0x0c06b0e8(6,0x2c6b636a,0x2c6bf31a,0x2c6b6890);
      uStack_28 = uStack_28 & 0xffffff00;
      uVar1 = func_0x0c25b750(param_1,param_3,uStack_28,uStack_24,0,0,0);
      puVar2 = (undefined4 *)func_0x0c071170(8);
      if (puVar2 == (undefined4 *)0x0) {
        func_0x0c258b8c(param_1);
        return;
      }
      puVar2[1] = uVar1;
      *puVar2 = 0x20;
      *(undefined4 **)(param_1 + 0x38) = puVar2;
    }
    FUN_0c267ab8(param_2,puVar2);
    uRam200cd808 = func_0x0c3b4534(0xf0006,&UNK_0c2db5a9,param_1,0x200a6d60);
  }
  return;
}


