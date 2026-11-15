// miwear_media_session_player_control @ 0xc37e178  (thumb)

int * miwear_media_session_player_control(int *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = param_1[1];
  if (uVar4 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    uVar6 = uVar4 - 1;
    uVar2 = *param_2;
    if ((uVar6 & uVar4) == 0) {
      uVar5 = uVar6 & uVar2;
    }
    else {
      uVar5 = uVar2;
      if (uVar4 <= uVar2) {
        uVar5 = uVar2 - uVar4 * (uVar2 / uVar4);
      }
    }
    piVar1 = *(int **)(*param_1 + uVar5 * 4);
    if (piVar1 != (int *)0x0) {
      do {
        while( true ) {
          piVar1 = (int *)*piVar1;
          if (piVar1 == (int *)0x0) {
            return (int *)0x0;
          }
          uVar3 = piVar1[1];
          if (uVar2 == uVar3) break;
          if ((uVar6 & uVar4) == 0) {
            uVar3 = uVar3 & uVar6;
          }
          else if (uVar4 <= uVar3) {
            uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
          }
          if (uVar5 != uVar3) {
            return (int *)0x0;
          }
        }
      } while (uVar2 != piVar1[2]);
    }
  }
  return piVar1;
}


