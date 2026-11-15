// media_data_mount_song_memory @ 0xc943630  (FUN_0c3a2658)

undefined4
media_data_mount_song_memory(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar4 = (int *)0x2013d91c;
  if (uRam2013d920 != 0) {
    uVar6 = uRam2013d920 - 1;
    if ((uRam2013d920 & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d920 <= param_2) {
        uVar5 = param_2 - uRam2013d920 * (param_2 / uRam2013d920);
      }
    }
    piVar4 = *(int **)(iRam2013d91c + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d920 & uVar6) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c94369e:
              pcVar3 = (code *)piVar4[3];
              iVar1 = piVar4[4] >> 1;
              if (piVar4[4] << 0x1f < 0) {
                pcVar3 = *(code **)(pcVar3 + *(int *)(param_1 + iVar1));
              }
              (*pcVar3)(param_1 + iVar1);
              return 0;
            }
          }
          else if (uVar5 != (uVar6 & piVar4[1])) break;
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)0x0);
      }
      else {
        uVar6 = piVar4[1];
        if (param_2 == uVar6) goto LAB_0c943694;
        while( true ) {
          if (uRam2013d920 <= uVar6) {
            uVar6 = uVar6 - uRam2013d920 * (uVar6 / uRam2013d920);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c94363e;
            uVar6 = piVar4[1];
            if (param_2 != uVar6) break;
LAB_0c943694:
            if (param_2 == piVar4[2]) goto LAB_0c94369e;
          }
        }
      }
    }
  }
LAB_0c94363e:
  uVar2 = func_0x0c8b15ec(param_1,param_2,param_3,piVar4,param_4);
  return uVar2;
}


