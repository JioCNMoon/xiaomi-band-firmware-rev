// FUN_0c6af5aa @ 0xc6af5aa  (thumb)

undefined4 FUN_0c6af5aa(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_1 == (uint *)0x0) {
    uVar1 = 1;
  }
  else {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    if (uVar3 <= param_4 && (uint)(param_3 <= uVar2) <= uVar3 - param_4) {
      uVar3 = (param_4 - uVar3) - (uint)(param_3 < uVar2);
      bVar4 = 60000 < param_3 - uVar2;
      if (uVar3 != 0 || uVar3 < bVar4) {
        bthci_send(param_1 + 0x28,0,0x54,uVar3 - !bVar4);
      }
    }
    uVar1 = 0;
    *param_1 = param_3;
    param_1[1] = param_4;
  }
  return uVar1;
}


