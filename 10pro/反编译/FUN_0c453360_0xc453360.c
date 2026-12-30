// FUN_0c453360 @ 0xc453360  (thumb)

undefined4 FUN_0c453360(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int unaff_r7;
  int unaff_r10;
  
  iVar3 = unaff_r10 * param_1 + 4;
  *(int *)(unaff_r7 + 4) = iVar3;
  piVar1 = (int *)screen_init(iVar3);
  if (piVar1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fe5c);
    return 0;
  }
  *piVar1 = param_1;
  iVar3 = func_0x0c4c9050();
  if (iVar3 != 0) {
    iVar5 = 0;
    piVar6 = piVar1 + 1;
    do {
      iVar2 = (**(code **)(iRam200eb658 + 0xc))(iVar3);
      if (iVar2 == 0) {
        FUN_0c130d20(4,0x2cb99c9c,0x2cb999d0,0x2cd1fe5c);
        goto LAB_0c4533dc;
      }
      FUN_0c130bd8(piVar6,*(undefined4 *)(iVar2 + 8),0x80);
      *(byte *)((int)piVar1 + unaff_r10 * iVar5 + 0x84) =
           *(byte *)((int)piVar1 + unaff_r10 * iVar5 + 0x84) & 0xfe | *(byte *)(iVar3 + 0x80) & 1;
      iVar3 = func_0x0c4c8810();
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 0x23;
    } while (iVar3 != 0);
  }
  iVar5 = *(int *)(unaff_r7 + 4);
  iVar3 = FUN_0c9fe7ac(0x2cb99cb8,0x2cb9695c,piVar1,iVar5);
  if (iVar3 == iVar5) {
    uVar4 = 1;
  }
  else {
    FUN_0c130d20(3,0x2cb969c0,0x2cb999d0,0x2cd1fe5c);
LAB_0c4533dc:
    uVar4 = 0;
  }
  aod_alarm_cb(piVar1);
  return uVar4;
}


