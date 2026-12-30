// FUN_0c0e1344 @ 0xc0e1344  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c0e1344(undefined1 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [260];
  
  if (param_1 != (undefined1 *)0x0) goto LAB_0c0e135a;
  uVar4 = 0x88;
  while( true ) {
    FUN_0c064b8a(0x2c63f379,uVar4,0);
LAB_0c0e135a:
    piVar1 = (int *)FUN_0c07110c(1,8);
    if (piVar1 != (int *)0x0) break;
    uVar4 = 0x8b;
  }
  if (param_2 == 0) {
    iVar2 = FUN_0c06e7a6(param_1,0);
    if (iVar2 == 0) {
      FUN_0c0e10e4(1,0x2c64165c,0x2c63f38b,param_1);
    }
    else {
      FUN_0c0e10e4(2,0x2c64165c,0x2c63f3a8,param_1);
      iVar2 = FUN_0c2fe248(param_1,0x1ff);
      if (iVar2 != 0) {
        FUN_0c0e10e4(3,0x2c64165c,0x2c63f3d0,param_1);
        goto LAB_0c0e1426;
      }
      FUN_0c0e10e4(1,0x2c64165c,0x2c652c73);
    }
    num_connects(auStack_118);
    puVar3 = (undefined4 *)FUN_0c0712b4(auStack_118);
    FUN_0c068350(auStack_158,0x40,_FUN_0c0e1460,puVar3[5] + 0x76c,puVar3[4],puVar3[3],puVar3[2],
                 puVar3[1],*puVar3);
    FUN_0c068350(auStack_118,0x100,0x2c63f406,param_1,auStack_158);
    uVar4 = 6;
    param_1 = auStack_118;
  }
  else {
    uVar4 = 1;
  }
  iVar2 = clearExcept(param_1,uVar4,0x1b6);
  if (-1 < iVar2) {
    *piVar1 = iVar2;
    *(char *)(piVar1 + 1) = (char)param_2;
    FUN_0c0e10e4(1,0x2c6416cf,0x2c63f414,param_1,iVar2,param_2);
    return piVar1;
  }
  puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  FUN_0c0e10e4(3,0x2c6416cf,0x2c6ea98f,param_1,*puVar3);
LAB_0c0e1426:
  FUN_0c070790(piVar1);
  return (int *)0x0;
}


