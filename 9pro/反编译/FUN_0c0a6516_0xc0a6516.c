// FUN_0c0a6516 @ 0xc0a6516  (thumb)

int FUN_0c0a6516(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[0x10];
  if (((0x1b < param_1[1]) || (iVar3 == 0)) ||
     (iVar1 = (**(code **)(iVar3 + 0x10))
                        (param_1,param_1[0x1e],param_1[0x2a],*(code **)(iVar3 + 0x10),param_4),
     iVar1 == 0)) {
    if (*(char *)(*param_1 + 5) == '\x01') {
      if (param_1[0x10] == 0) {
        return 0;
      }
      *(int *)(iVar3 + 0x280) = *(int *)(iVar3 + 0x280) + 1;
      FUN_0c0a64d0(param_1,0);
      puVar2 = (undefined4 *)(iVar3 + 0x244);
      while ((undefined4 *)(iVar3 + 0x274) != puVar2 + 3) {
        puVar2[-3] = *puVar2;
        puVar2[-2] = puVar2[1];
        puVar2[-1] = puVar2[2];
        puVar2 = puVar2 + 3;
      }
      func_0x0c4349c0(iVar3 + 0x25c,0,0xc);
    }
    iVar1 = 0;
  }
  return iVar1;
}


