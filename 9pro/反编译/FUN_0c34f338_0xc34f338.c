// FUN_0c34f338 @ 0xc34f338  (thumb)

void FUN_0c34f338(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = param_2;
  piVar4 = param_4;
  if (puVar5 != (undefined4 *)0x0) goto LAB_0c34f36c;
  piVar4 = (int *)0xdd;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c707101,0xdd,0x2c707152,0x2c70710b,0x2c5e8ede,0x2c706f29);
  uVar1 = 0xdd;
  piVar3 = (int *)0x0;
  while( true ) {
    FUN_0c064b8a(0x2c706f9f,uVar1,piVar3);
    iVar2 = extraout_r1;
LAB_0c34f36c:
    if (piVar4 != (int *)0x0) break;
    piVar4 = (int *)0xde;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c707101,0xde,0x2c707173,0x2c70710b,0x2c5e8ede,0x2c707165);
    uVar1 = 0xde;
    piVar3 = param_4;
  }
  uStack_20 = 0;
  uStack_1c = 3;
  FUN_0c35e5e0(1,0x2c707186,0x2c707101,0xe9,iVar2);
  if (param_2 != 0) {
    param_2 = 1;
  }
  resource_manager_process_filerecord(*param_4,param_2,&uStack_20);
  if (*param_4 != 0) {
    FUN_0c070790();
  }
  FUN_0c14ad84(*puVar5,param_4);
  return;
}


