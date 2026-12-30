// FUN_0c35b40c @ 0xc35b40c  (thumb)

undefined8
FUN_0c35b40c(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_168 [300];
  undefined4 uStack_3c;
  
  if (param_5 < 2) {
    FUN_0c14d6fe(param_1,0x2c70b7ed);
    uVar1 = 0;
    uVar3 = 6;
  }
  else {
    uVar1 = *(undefined4 *)(param_6 + 8);
    uVar3 = *(undefined4 *)(param_6 + 0xc);
    func_0x0c4349c0(auStack_168,0,0x148);
    FUN_0c4805b0(auStack_168);
    puVar2 = (undefined4 *)FUN_0c4916d8(0x28);
    *puVar2 = 0x2c70f674;
    puVar2[1] = param_1;
    puVar2[4] = 0;
    puVar2[5] = uStack_3c;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[2] = uVar1;
    puVar2[3] = uVar3;
    puVar2[6] = puVar2 + 7;
    if (param_4 == -1) {
      *(undefined4 **)(param_3 + 0x28) = puVar2;
    }
    uVar3 = 1;
    uVar1 = 1;
  }
  return CONCAT44(uVar3,uVar1);
}


