// FUN_0c1b17d0 @ 0xc1b17d0  (thumb)

void FUN_0c1b17d0(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uStack_20;
  int iStack_1c;
  
  puVar1 = (undefined4 *)(param_1 + 0x18);
  puVar2 = puVar1;
  puVar3 = (undefined4 *)*puVar1;
  do {
    while( true ) {
      if (puVar3 == (undefined4 *)0x0) {
        if (puVar1 != puVar2) {
          bVar4 = param_2 < (uint)puVar2[4];
          if (param_2 == puVar2[4]) {
            if (param_3 < (int)puVar2[5]) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
          }
          if (!bVar4) {
            uStack_20 = param_2;
            iStack_1c = param_3;
            puVar1 = (undefined4 *)FUN_0c1b1730(param_1 + 0x14,&uStack_20);
            (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1,param_2,param_3,param_4,param_5);
          }
        }
        return;
      }
      if (param_2 != puVar3[4]) break;
      if ((int)puVar3[5] < param_3) goto LAB_0c1b183e;
LAB_0c1b1836:
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    }
    if (param_2 <= (uint)puVar3[4]) goto LAB_0c1b1836;
LAB_0c1b183e:
    puVar3 = (undefined4 *)puVar3[1];
  } while( true );
}


