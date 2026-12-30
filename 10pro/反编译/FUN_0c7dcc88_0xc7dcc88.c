// FUN_0c7dcc88 @ 0xc7dcc88  (thumb)

undefined8 FUN_0c7dcc88(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *in_stack_00000004;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)uRam2013cea0;
  uVar4 = execute_scene();
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  puVar1 = (undefined4 *)uVar4;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[0x24] != 0) {
      iVar2 = FUN_0c2239dc(puVar1 + 2);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cc965b4,0xd8,iVar2,uVar5);
        return 0x600000000;
      }
      FUN_0c7e12f0(puVar1 + 0x24);
      FUN_0c130d20(6,0x2cc965dc,0xdc);
      uVar3 = extraout_r1;
    }
    FUN_0c7e0f74(param_1,uVar3,*in_stack_00000004,in_stack_00000004[1],puVar1 + 0x24);
    *puVar1 = 0;
    iVar2 = FUN_0c223b84(puVar1 + 2,&UNK_0c89cf3d,0,0,10000);
    if (-1 < iVar2) {
      FUN_0c130d20(7,0x2cc9664c,0xe6);
      return 0x100000001;
    }
    FUN_0c130d20(3,0x2cc96628,0xe3);
  }
  return 0x600000000;
}


