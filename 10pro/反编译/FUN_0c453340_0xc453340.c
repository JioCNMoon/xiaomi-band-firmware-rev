// FUN_0c453340 @ 0xc453340  (thumb)

undefined4 FUN_0c453340(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = func_0x0c4c8df0();
  if (iVar1 != 0) {
    iVar4 = iVar1 * 0x8c + 4;
    piVar2 = (int *)screen_init(iVar4);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
      iVar1 = func_0x0c4c9050(param_1);
      if (iVar1 != 0) {
        iVar6 = 0;
        piVar7 = piVar2 + 1;
        do {
          iVar3 = (**(code **)(iRam200eb658 + 0xc))(iVar1);
          if (iVar3 == 0) {
            FUN_0c130d20(4,0x2cb99c9c,0x2cb999d0,0x2cd1fe5c,iVar1);
            goto LAB_0c4533dc;
          }
          FUN_0c130bd8(piVar7,*(undefined4 *)(iVar3 + 8),0x80);
          *(byte *)(piVar2 + iVar6 * 0x23 + 0x21) =
               *(byte *)(piVar2 + iVar6 * 0x23 + 0x21) & 0xfe | *(byte *)(iVar1 + 0x80) & 1;
          iVar1 = func_0x0c4c8810(param_1,iVar1);
          iVar6 = iVar6 + 1;
          piVar7 = piVar7 + 0x23;
        } while (iVar1 != 0);
      }
      iVar1 = FUN_0c9fe7ac(0x2cb99cb8,0x2cb9695c,piVar2,iVar4);
      if (iVar1 == iVar4) {
        uVar5 = 1;
      }
      else {
        FUN_0c130d20(3,0x2cb969c0,0x2cb999d0,0x2cd1fe5c);
LAB_0c4533dc:
        uVar5 = 0;
      }
      aod_alarm_cb(piVar2);
      return uVar5;
    }
    FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fe5c);
  }
  return 0;
}


