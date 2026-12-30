// FUN_0c03b538 @ 0xc03b538  (thumb)

undefined4 FUN_0c03b538(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined8 uVar7;
  
  uVar7 = CONCAT44(param_2,param_1);
  uVar4 = (uint)*(byte *)(param_1 + 0x10);
  if (uVar4 == 0) {
    uVar7 = FUN_0c064b8a(0x2c5d8d60,0x4a,0,param_4,param_4);
  }
  piVar3 = (int *)((ulonglong)uVar7 >> 0x20);
  piVar1 = (int *)uVar7;
  piVar6 = (int *)*piVar3;
  do {
    if (piVar6 == (int *)0x0) {
      puVar5 = (undefined4 *)piVar3[1];
      if (puVar5 == (undefined4 *)0x0) {
        *piVar1 = 0;
        piVar1[1] = 0;
        *piVar3 = (int)piVar1;
        piVar3[1] = (int)piVar1;
LAB_0c03b588:
        uVar2 = 1;
      }
      else {
        *piVar1 = 0;
        piVar1[1] = (int)puVar5;
        *puVar5 = piVar1;
        piVar3[1] = (int)piVar1;
LAB_0c03b56c:
        uVar2 = 0;
      }
      return uVar2;
    }
    if (*(byte *)(piVar6 + 4) < uVar4) {
      puVar5 = (undefined4 *)piVar6[1];
      if (puVar5 == (undefined4 *)0x0) {
        *piVar1 = (int)piVar6;
        piVar1[1] = 0;
        piVar6[1] = (int)piVar1;
        *piVar3 = (int)piVar1;
        goto LAB_0c03b588;
      }
      *piVar1 = (int)piVar6;
      piVar1[1] = (int)puVar5;
      *puVar5 = piVar1;
      piVar6[1] = (int)piVar1;
      goto LAB_0c03b56c;
    }
    piVar6 = (int *)*piVar6;
  } while( true );
}


