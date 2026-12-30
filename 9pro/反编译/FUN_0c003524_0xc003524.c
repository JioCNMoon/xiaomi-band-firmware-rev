// FUN_0c003524 @ 0xc003524  (thumb)

undefined4
FUN_0c003524(uint param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  if (param_1 < 2) goto LAB_0c00353e;
  BreamLtoData_Init(0x10,0x2007fa28,param_3,param_4,param_4);
  uVar2 = 0xe1;
  param_3 = (int *)0x2007fa3a;
  while( true ) {
    uVar5 = func_0x0c00b744(0x2007fb25,uVar2);
LAB_0c00353e:
    puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
    iVar1 = (int)uVar5;
    if (*(char *)(iVar1 * 0x18 + 0x20081958) != '\0') break;
    BreamLtoData_Init(0x10,0x2007fa50);
    uVar2 = 0xe2;
    param_3 = (int *)0x2007fa64;
  }
  if (iVar1 == 0) {
    if ((uRam20081968 & 8) == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
  }
  else {
    iVar4 = 1;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(iVar1 * 0x18 + 0x20081960);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 << 0xf;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = iVar4 << 0xc;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = *(undefined4 *)(iVar1 * 0x18 + 0x20081964);
  }
  return 0;
}


