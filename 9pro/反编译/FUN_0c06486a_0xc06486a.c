// FUN_0c06486a @ 0xc06486a  (thumb)

undefined4 * FUN_0c06486a(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    if ((undefined4 *)*param_1 == puVar2) {
      puVar3 = (undefined4 *)0x0;
      *param_1 = 0;
    }
    else {
      do {
        puVar3 = puVar1;
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c06487e;
        puVar1 = (undefined4 *)*puVar3;
      } while ((undefined4 *)*puVar3 != puVar2);
      *puVar3 = 0;
    }
    param_1[1] = puVar3;
LAB_0c06487e:
    *puVar2 = 0;
  }
  return puVar2;
}


