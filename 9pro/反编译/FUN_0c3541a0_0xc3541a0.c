//  @ 0xc3541a0  (thumb)

void FUN_0c3541a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  puVar1 = (undefined4 *)func_0x0c152346(param_3,param_4,uRam200d59c4);
  if (puVar1 != (undefined4 *)0x0) {
    if ((0xfffffff4 < (uint)puVar1[1]) &&
       (iVar2 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar2, iVar2 < 1)) {
      func_0x0c14c02c(param_1);
    }
    puVar3 = (undefined4 *)puVar1[2];
    while (puVar3 != puVar1 + 3) {
      for (puVar5 = (undefined4 *)puVar3[5]; (undefined4 *)puVar3[6] != puVar5; puVar5 = puVar5 + 2)
      {
        (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5,param_1,puVar1);
      }
      func_0x0c14aeac(param_1,puVar3[4]);
      puVar5 = (undefined4 *)puVar3[1];
      puVar4 = puVar3;
      if ((undefined4 *)puVar3[1] == (undefined4 *)0x0) {
        do {
          puVar3 = (undefined4 *)puVar4[2];
          bVar6 = puVar4 != (undefined4 *)*puVar3;
          puVar4 = puVar3;
        } while (bVar6);
      }
      else {
        do {
          puVar3 = puVar5;
          puVar5 = (undefined4 *)*puVar3;
        } while ((undefined4 *)*puVar3 != (undefined4 *)0x0);
      }
    }
    func_0x0c4727b8(puVar1[3]);
    func_0x0c4908d4(puVar1,0x18);
  }
  return;
}


