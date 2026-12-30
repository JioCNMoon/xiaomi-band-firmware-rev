// FUN_0c63b6e8 @ 0xc63b6e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c63b6e8(undefined4 *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  undefined1 uStack_20;
  
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    iVar2 = FUN_0c63b168(param_1,0xffffffff,param_2);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e408,*puVar3);
    }
    uStack_28 = FUN_0c22987c();
    uStack_20 = 1;
    if (param_2 < 100) {
      FUN_0c130d20(6,0x2cc0e42c,100);
    }
    else {
      FUN_0c2297a0(param_1[5],&uStack_28,uRam2ccdb904);
      FUN_0c223b84(param_1 + 6,_FUN_0c63b7c4,param_2,0,0);
    }
    bVar1 = *(byte *)(param_1 + 2);
    iVar4 = (uint)((ulonglong)bVar1 * 0x202020204000 >> 0x27) + 0x3fff;
    uStack_30 = 0xe;
    iStack_2c = iVar4;
    iVar2 = FUN_0c112640(*param_1,&uStack_30,8);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cc0e3c4,*puVar3);
      return iVar2;
    }
    *(short *)((int)param_1 + 6) = (short)iVar4;
    *(byte *)(param_1 + 2) = bVar1;
  }
  else {
    iVar2 = -0x8a;
  }
  return iVar2;
}


