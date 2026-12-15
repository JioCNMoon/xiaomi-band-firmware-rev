// FUN_0c42b278 @ 0xc42b278  (thumb)

undefined4 *
FUN_0c42b278(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar4 = (uint *)param_1[0x30];
  *param_1 = 0x2cdacba4;
  if (puVar4 != (uint *)0x0) {
    puVar3 = (uint *)param_1[0x31];
    if (puVar4 != puVar3) {
      do {
        while( true ) {
          puVar1 = puVar3 + -7;
          iVar2 = (uint)(byte)*puVar1 << 0x1f;
          if (iVar2 < 0) break;
          puVar3 = puVar1;
          if (puVar4 == puVar1) goto LAB_0c42b29c;
        }
        FUN_0c9c1eac(puVar3[-5],*puVar1 & 0xfffffffe,param_3,iVar2,param_4);
        puVar3 = puVar1;
      } while (puVar4 != puVar1);
LAB_0c42b29c:
      puVar3 = (uint *)param_1[0x30];
    }
    param_1[0x31] = puVar4;
    FUN_0c9c1eac(puVar3,param_1[0x32] - (int)puVar3);
  }
  FUN_0c447cf0(param_1);
  FUN_0c9c1eac(param_1,0xe0);
  return param_1;
}


