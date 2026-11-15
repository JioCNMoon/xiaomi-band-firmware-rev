// media_data_check_add_song_md5 @ 0xc943930  (FUN_0c3a2658)

undefined4
media_data_check_add_song_md5(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar4 = (int *)0x2013d908;
  if (uRam2013d90c != 0) {
    uVar6 = uRam2013d90c - 1;
    if ((uRam2013d90c & uVar6) == 0) {
      uVar5 = param_2 & uVar6;
    }
    else {
      uVar5 = param_2;
      if (uRam2013d90c <= param_2) {
        uVar5 = param_2 - uRam2013d90c * (param_2 / uRam2013d90c);
      }
    }
    piVar4 = *(int **)(iRam2013d908 + uVar5 * 4);
    if ((piVar4 != (int *)0x0) && (piVar4 = (int *)*piVar4, piVar4 != (int *)0x0)) {
      if ((uRam2013d90c & uVar6) == 0) {
        do {
          if (param_2 == piVar4[1]) {
            if (piVar4[2] == param_2) {
LAB_0c94399e:
              pcVar3 = (code *)piVar4[5];
              iVar1 = piVar4[6] >> 1;
              if (piVar4[6] << 0x1f < 0) {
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
        if (param_2 == uVar6) goto LAB_0c943994;
        while( true ) {
          if (uRam2013d90c <= uVar6) {
            uVar6 = uVar6 - uRam2013d90c * (uVar6 / uRam2013d90c);
          }
          if (uVar5 != uVar6) break;
          while( true ) {
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) goto LAB_0c94393e;
            uVar6 = piVar4[1];
            if (param_2 != uVar6) break;
LAB_0c943994:
            if (param_2 == piVar4[2]) goto LAB_0c94399e;
          }
        }
      }
    }
  }
LAB_0c94393e:
  uVar2 = FUN_unresolved(param_1,param_2,param_3,piVar4,param_4);
  return uVar2;
}


