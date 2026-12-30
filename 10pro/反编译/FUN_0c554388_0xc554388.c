// FUN_0c554388 @ 0xc554388  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c554388(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  
  iVar3 = _FUN_0c554630;
  piVar2 = _FUN_0c5545f0;
  piVar1 = ___miwear_connect;
  if (*(char *)(param_1 + 8) == '?') {
    uRam2011c684 = *(uint *)(param_1 + 4);
    uVar7 = (uint)bRam2011cb70;
    if ((uVar7 == 0) && (uRam2011c684 != 0)) {
      FUN_0c130d20(6,0x2cbd42f0,0x2cbd4ddc,0x2cd36504);
      piVar2 = _FUN_0c5545f0;
      uRam2011c688 = 0x24;
      FUN_0c9a8fc8(0x2011c680);
      piVar1 = ___miwear_connect;
      iVar3 = *piVar2;
      uRam2011c684 = uVar7;
      if (iVar3 != 0) {
        piVar6 = _event_get;
        if (*___miwear_connect != 0) {
          FUN_0c130d20(6,0x2cbd4310);
          piVar6 = _event_get;
          FUN_0c9a9780(&uStack_118,*piVar2,_FUN_0c554630,0x50,*piVar1);
          FUN_0c12b54c(uStack_118,1,uStack_114,*piVar6);
          iVar3 = *piVar2;
          *piVar1 = 0;
        }
        FUN_0c9a95c8(iVar3);
        iVar3 = *piVar6;
        *piVar2 = 0;
        FUN_0c12aea0(iVar3);
        *piVar6 = 0;
      }
    }
    else if (*(uint *)(param_1 + 0x14) < 0x51) {
      iVar4 = *___miwear_connect;
      func_0x0c4c8db0(_FUN_0c554630 + iVar4 * 0x50,*(undefined4 *)(param_1 + 0x10));
      iVar5 = *piVar2;
      iVar4 = iVar4 + 1;
      *piVar1 = iVar4;
      if ((iVar5 != 0) && (iVar4 == 0x32)) {
        FUN_0c130d20(6,0x2cbd4310);
        FUN_0c9a9780(&uStack_118,*piVar2,iVar3,0x50,*piVar1);
        if (*_event_get != 0) {
          FUN_0c12b54c(uStack_118,1,uStack_114);
          iVar3 = iRam2011cb28 + 1;
          iRam2011cb28 = iVar3;
          *piVar1 = 0;
          FUN_0c130d20(6,0x2cbd434c,0x2cbd4ddc,0x2cd36504,iVar3);
          FUN_0c55b058();
        }
      }
    }
    else {
      FUN_0c130d20(3,0x2cbd4320,0x2cbd4ddc,0x2cd36504);
    }
  }
  else if (*(char *)(param_1 + 8) == '>') {
    FUN_0c130d20(6,0x2cbd4364,0x2cbd4ddc,0x2cd36504);
    if (bRam2011cb70 == 0) {
      FUN_0c130d20(6,0x2cbd4398,0x2cbd4ddc,0x2cd36504);
      uRam2011c684 = *(undefined4 *)(param_1 + 4);
      uRam2011c688 = 0x24;
      FUN_0c9a8fc8(0x2011c680);
      uRam2011c684 = 0;
    }
    else if (*(int *)(param_1 + 0xc) == 0) {
      uRam2011c684 = *(uint *)(param_1 + 4);
      uRam2011c688 = 0x25;
      FUN_0c130d20(6,0x2cbd43dc,0x2cbd4ddc,0x2cd36504);
      FUN_0c9a8fc8(0x2011c680);
      iVar3 = FUN_0c31afe0(0x2cbd4428,0);
      piVar1 = _event_get;
      func_0x0c4c8980(&uStack_118,0,0x100);
      FUN_0c12a8bc(&uStack_118,0xff,0x2011cb30,iVar3);
      if (*piVar1 != 0) {
        FUN_0c130d20(6,0x2cbd4438,0x2cbd4ddc,0x2cd36504);
        FUN_0c12aea0(*piVar1);
        *piVar1 = 0;
      }
      iVar4 = aKz(&uStack_118,0x2cb2cb70);
      *piVar1 = iVar4;
      if (iVar4 == 0) {
        FUN_0c130d20(6,0x2cbd4458,&uStack_118);
      }
      else {
        iVar4 = FUN_0c55b21c();
        if (iVar4 == 2) {
          FUN_0c130d20(3,0x2cbd446c,0x2cbd4ddc,0x2cd36504);
        }
        else {
          FUN_0c130d20(6,0x2cbd4490,&uStack_118);
          FUN_0c31af80(0x2cbd4428,iVar3 + 1);
          *___miwear_connect = 0;
          iVar3 = FUN_0c9a9574(0x50,0x32);
          piVar2 = _FUN_0c5545f0;
          *_FUN_0c5545f0 = iVar3;
          if (iVar3 != 0) {
            FUN_0c130d20(6,0x2cbd44a4,0x2cbd4ddc,0x2cd36504);
            FUN_0c9a95fc(&uStack_120,*piVar2);
            FUN_0c12b54c(uStack_120,1,uStack_11c,*piVar1);
          }
        }
      }
    }
    else {
      FUN_0c130d20(6,0x2cbd43bc,0x2cbd4ddc,0x2cd36504);
    }
  }
  return;
}


