// FUN_0c64a144 @ 0xc64a144  (thumb)

undefined4 FUN_0c64a144(undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [6];
  char cStack_2a;
  
  cStack_2a = param_3;
  FUN_0c2e9048(auStack_30,param_1);
  if (iRam200df400 != 0x200df3fc) {
    iVar6 = 0;
    iVar5 = iRam200df400;
    do {
      iVar2 = FUN_0c2e8f5c(iVar5 + 8,auStack_30);
      if ((iVar2 == 0) && (*(char *)(iVar5 + 0x5a) == cStack_2a)) {
        iVar6 = iVar5;
      }
      iVar5 = *(int *)(iVar5 + 4);
    } while (iVar5 != 0x200df3fc);
    if (iVar6 != 0) {
      return 0;
    }
  }
  piVar3 = (int *)async_complete_screen_state_change(0x80,1);
  if (piVar3 == (int *)0x0) {
    FUN_0c124180(0x2cc13f5c,0xb0,0);
  }
  else {
    FUN_0c2e9048(piVar3 + 2,param_1);
    FUN_0c2e9048((int)piVar3 + 0xe,param_2);
    *(char *)((int)piVar3 + 0x5a) = param_3;
    uVar1 = uRam200df3f8;
    *(undefined1 *)(piVar3 + 0x19) = param_4;
    uRam200df3f8 = uRam200df3f8 + 1;
    if (0xfff0 < uRam200df3f8) {
      uRam200df3f8 = 1;
    }
    *(ushort *)(piVar3 + 0x15) = uVar1;
    *(undefined2 *)(piVar3 + 0x16) = 0x17;
    piVar3[0x18] = -1;
    FUN_0c141fe0(4,piVar3 + 0x1c);
    iVar5 = async_complete_screen_state_change(0x90,1);
    piVar3[0x1a] = iVar5;
    if (iVar5 != 0) {
      uVar4 = FUN_0c641480();
      FUN_0c223994(uVar4,piVar3[0x1a]);
      *piVar3 = (int)piRam200df3fc;
      piVar3[1] = 0x200df3fc;
      *(int **)((int)piRam200df3fc + 4) = piVar3;
      iVar2 = piVar3[0x15];
      piRam200df3fc = piVar3;
      uVar4 = FUN_0c2e8f98(param_1);
      iVar5 = 0;
      for (iVar6 = iRam200df400; iVar6 != 0x200df3fc; iVar6 = *(int *)(iVar6 + 4)) {
        iVar5 = iVar5 + 1;
      }
      FUN_0c130d20(6,0x2cc13f90,0x2cb9da58,0x2cd4a730,(short)iVar2,uVar4,iVar5);
      uVar4 = FUN_0c2e8f98(param_2);
      FUN_0c130d20(6,0x2cc13fd0,0x2cb9da58,0x2cd4a730,uVar4);
      return 1;
    }
  }
  aod_alarm_cb(piVar3);
  return 0;
}


