// FUN_0c4c37fc @ 0xc4c37fc  (thumb)

void FUN_0c4c37fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_0c4c1a00(param_3,param_4,uRam20103ee0);
  puVar1 = (undefined4 *)uVar6;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c4c1ab4(param_1,(int)((ulonglong)uVar6 >> 0x20),*puVar1,puVar1[1],param_5);
  }
  puVar4 = (undefined4 *)puVar1[2];
  do {
    while( true ) {
      if (puVar1 + 3 == puVar4) {
        return;
      }
      puVar3 = (undefined4 *)puVar4[5];
      if ((undefined4 *)puVar4[5] != (undefined4 *)puVar4[6]) {
        do {
          puVar2 = puVar3 + 2;
          (**(code **)(*(int *)*puVar3 + 0xc))((int *)*puVar3,param_1,param_5);
          puVar3 = puVar2;
        } while (puVar2 != (undefined4 *)puVar4[6]);
      }
      puVar3 = (undefined4 *)puVar4[1];
      if ((undefined4 *)puVar4[1] == (undefined4 *)0x0) break;
      do {
        puVar4 = puVar3;
        puVar3 = (undefined4 *)*puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
    do {
      puVar3 = (undefined4 *)puVar4[2];
      bVar5 = puVar4 == (undefined4 *)*puVar3;
      puVar4 = puVar3;
      if (bVar5) break;
      puVar4 = (undefined4 *)puVar3[2];
    } while (puVar3 != (undefined4 *)*puVar4);
  } while( true );
}


