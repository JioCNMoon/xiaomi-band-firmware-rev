// media_data_get_song_memory @ 0xc9436ec  (FUN_0c3a2658)

undefined4 media_data_get_song_memory(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  
  if (uRam2013d920 != 0) {
    uVar6 = uRam2013d920 - 1;
    if ((uRam2013d920 & uVar6) == 0) {
      uVar7 = param_2 & uVar6;
    }
    else {
      uVar7 = param_2;
      if (uRam2013d920 <= param_2) {
        uVar7 = param_2 - uRam2013d920 * (param_2 / uRam2013d920);
      }
    }
    piVar4 = *(int **)(iRam2013d91c + uVar7 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d920 & uVar6) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) goto LAB_0c94374a;
          }
          else if (uVar7 != (uVar6 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar6 = piVar4[1];
        if (param_2 == uVar6) goto LAB_0c943740;
        while( true ) {
          if (uRam2013d920 <= uVar6) {
            uVar6 = uVar6 - uRam2013d920 * (uVar6 / uRam2013d920);
          }
          if (uVar7 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c943776;
            uVar6 = piVar4[1];
            if (param_2 != uVar6) break;
LAB_0c943740:
            if (param_2 == piVar4[2]) goto LAB_0c94374a;
          }
        }
      }
    }
  }
LAB_0c943776:
  uVar1 = func_0x0c8b16ac();
  return uVar1;
LAB_0c94374a:
  if ((int)((uint)*(byte *)(piVar4 + 7) << 0x1f) < 0) {
    uVar6 = piVar4[8];
  }
  else {
    uVar6 = (uint)(*(byte *)(piVar4 + 7) >> 1);
  }
  if (uVar6 != 0) {
    pcVar5 = (code *)piVar4[3];
    iVar2 = piVar4[4] >> 1;
    if (piVar4[4] << 0x1f < 0) {
      pcVar5 = *(code **)(pcVar5 + *(int *)(param_1 + iVar2));
    }
    if ((int)((uint)*(byte *)(piVar4 + 7) << 0x1f) < 0) {
      iVar3 = piVar4[9];
    }
    else {
      iVar3 = (int)piVar4 + 0x1d;
    }
    (*pcVar5)(param_1 + iVar2,iVar3);
    return 0;
  }
  goto LAB_0c943776;
}


