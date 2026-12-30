// FUN_0c065032 @ 0xc065032  (thumb)

uint * FUN_0c065032(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  puVar1 = param_4;
  if (param_4 == (uint *)0x0) {
    param_2 = FUN_0c064b8a(0x2c5e40a7,0x46);
    param_3 = param_4;
  }
  uVar3 = *puVar1;
  if (uVar3 < puVar1[4]) {
    puVar2 = (uint *)(puVar1[4] - uVar3);
    if (param_3 <= puVar2) {
      puVar2 = param_3;
    }
    *puVar1 = uVar3 + (int)puVar2;
    func_0x0c4349f0(param_2,puVar1[3],puVar2);
  }
  else {
    puVar2 = (uint *)0xffffffff;
  }
  return puVar2;
}


