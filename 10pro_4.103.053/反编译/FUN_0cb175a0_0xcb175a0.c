// FUN_0cb175a0 @ 0xcb175a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb15508) */

float FUN_0cb175a0(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float extraout_s15;
  
  if ((param_1 == 0) || (param_2 < 7)) {
    fVar3 = 0.0;
  }
  else {
    if (param_2 == 7) {
      if (param_1 == 0) {
        fVar3 = 0.0;
      }
      else {
        FUN_0cb15330(param_1,0,6,7);
        fVar3 = (float)(longlong)(int)(uint)*(ushort *)(param_1 + 6) +
                (float)(longlong)
                       (int)((uint)*(ushort *)(param_1 + 8) - (uint)*(ushort *)(param_1 + 6)) *
                (extraout_s15 - 3.0);
      }
      return fVar3;
    }
    if (param_2 < 0x16) {
      if (param_3 < 7) {
        fVar3 = 0.0;
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        fVar3 = 0.0;
        do {
          uVar2 = uVar1 & 0xff;
          fVar4 = (float)FUN_0cb1755c(param_1,param_2,param_3,uVar2);
          fVar3 = fVar3 + fVar4;
          if (uVar1 == 4) goto LAB_0cb17658;
          uVar1 = uVar1 + 1;
        } while (uVar1 != param_3 - 6U);
        uVar1 = uVar2 + 1 & 0xff;
      }
    }
    else if ((int)param_2 < param_3) {
      fVar3 = 0.0;
      for (uVar1 = 0; uVar1 != 5; uVar1 = uVar1 + 1 & 0xff) {
        fVar4 = (float)FUN_0cb1755c(param_1,param_2,param_3,uVar1);
        fVar3 = fVar3 + fVar4;
LAB_0cb17668:
      }
    }
    else {
      uVar2 = 0;
      fVar3 = 0.0;
      while( true ) {
        uVar1 = uVar2 & 0xff;
        fVar4 = (float)FUN_0cb1755c(param_1,param_2,param_3,uVar1);
        fVar3 = fVar3 + fVar4;
        if (uVar2 == 4) break;
        uVar2 = uVar2 + 1;
        if ((int)param_2 < (int)(param_3 + uVar2)) goto LAB_0cb17668;
      }
LAB_0cb17658:
      uVar1 = 5;
    }
    fVar3 = fVar3 / (float)(longlong)(int)uVar1;
  }
  return fVar3;
}


