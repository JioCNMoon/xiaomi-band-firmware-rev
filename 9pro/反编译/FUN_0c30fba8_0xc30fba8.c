// FUN_0c30fba8 @ 0xc30fba8  (thumb)

void FUN_0c30fba8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  
  uVar3 = 0;
  puVar2 = *(undefined4 **)(*piRam200d4e84 + 0x18);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c070790(param_3);
      return;
    }
    puVar4 = (ushort *)*puVar2;
    puVar1 = puVar4 + (puVar2[1] + 0x1fffffff) * 4;
    for (; puVar4 <= puVar1; puVar4 = puVar4 + 4) {
      if (((uint)*puVar4 == (param_5 & 0xffff)) ||
         ((param_5 >> 0x10 != 0 && (param_5 >> 0x10 == (uint)*puVar4)))) {
        if (*(undefined4 **)(*piRam200d4e84 + 0x18) == puVar2) {
          (**(code **)(puVar4 + 2))(param_1,param_3);
        }
        else {
          if (param_3 != 0) {
            uVar3 = FUN_0c071170(param_4);
            func_0x0c4349f0(uVar3,param_3,param_4);
          }
          (**(code **)(puVar4 + 2))(param_4 << 0x10,param_2,uVar3,param_5);
        }
        break;
      }
    }
    puVar2 = (undefined4 *)puVar2[-2];
  } while( true );
}


