//  @ 0xc3e6010  (thumb)

undefined4 FUN_0c3e6010(undefined4 param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  puVar1 = (undefined1 *)func_0x0c0fff38(param_1,1,0);
  piVar2 = (int *)func_0x0c10a58c(param_1,0xc,1);
  *(undefined1 *)(piVar2 + 2) = 0;
  if (puVar1 == (undefined1 *)0x0) {
    uVar6 = 0xb;
  }
  else {
    iVar3 = func_0x0c1d7db0(*puVar1);
    if (iVar3 == 0) {
      uVar6 = 3;
    }
    else if ((*(code **)(iVar3 + 4) == (code *)0x0) ||
            (iVar4 = (**(code **)(iVar3 + 4))(), iVar4 != 0)) {
      if (*(code **)(iVar3 + 0x20) == (code *)0x0) {
        uVar6 = 9;
      }
      else {
        if (puVar1[1] == ':') {
          puVar5 = puVar1 + 2;
        }
        else {
          puVar5 = puVar1 + 1;
        }
        iVar4 = (**(code **)(iVar3 + 0x20))(iVar3,puVar5);
        if (iVar4 - 1U < 0xfffffffd || iVar4 == -2) {
          *piVar2 = iVar4;
          piVar2[1] = iVar3;
          func_0x0c10889c(param_1,0xfff0b9d8,0x2c759679);
          func_0x0c476750(param_1,0xfffffffe);
          return 1;
        }
        uVar6 = 0xc;
      }
    }
    else {
      uVar6 = 1;
    }
  }
  func_0x0c106ea8(param_1);
  func_0x0c108702(param_1,0x2c759680,puVar1);
  func_0x0c107540(param_1,extraout_r1,uVar6,0);
  return 3;
}


