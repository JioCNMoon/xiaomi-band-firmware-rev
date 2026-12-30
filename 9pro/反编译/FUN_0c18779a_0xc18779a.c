// FUN_0c18779a @ 0xc18779a  (thumb)

undefined4 FUN_0c18779a(undefined4 *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar1 = param_1 + 1;
  puVar2 = (undefined4 *)*puVar1;
  puVar7 = puVar1;
  while (puVar5 = puVar2, puVar5 != (undefined4 *)0x0) {
    if ((uint)puVar5[4] < *param_2) {
      puVar2 = (undefined4 *)puVar5[1];
    }
    else {
      puVar2 = (undefined4 *)*puVar5;
      puVar7 = puVar5;
    }
  }
  if ((puVar1 == puVar7) || (*param_2 < (uint)puVar7[4])) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)puVar7[1];
    puVar5 = puVar7;
    if ((undefined4 *)puVar7[1] == (undefined4 *)0x0) {
      do {
        puVar6 = (undefined4 *)puVar5[2];
        bVar8 = puVar5 != (undefined4 *)*puVar6;
        puVar5 = puVar6;
      } while (bVar8);
    }
    else {
      do {
        puVar6 = puVar2;
        puVar2 = (undefined4 *)*puVar6;
      } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
    }
    if (puVar7 == (undefined4 *)*param_1) {
      *param_1 = puVar6;
    }
    iVar4 = param_1[2];
    param_1[2] = iVar4 + -1;
    FUN_0c18761a((undefined4 *)*puVar1,puVar7,param_1,iVar4 + -1,param_4);
    FUN_0c4908d4(puVar7,0x14);
    uVar3 = 1;
  }
  return uVar3;
}


