// FUN_0c806d60 @ 0xc806d60  (thumb)

undefined4 FUN_0c806d60(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int aiStack_48 [3];
  int aiStack_3c [8];
  int *piVar3;
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if (puRam2011415c != (undefined4 *)0x0) {
    iVar1 = *param_2;
    if (iVar1 == 0x1000004) {
      iRam200e7e80 = iRam200e7e80 + 1;
    }
    else {
      if (iVar1 != 0x2000004) {
        if (iVar1 == 0x1000006) {
          (*pcRam200eaea0)(1);
          return 1;
        }
        return 0;
      }
      iRam200e7e80 = iRam200e7e80 + -1;
    }
    aiStack_3c[3] = 0;
    aiStack_3c[4] = 0;
    aiStack_3c[5] = 0;
    aiStack_3c[6] = 0;
    aiStack_3c[2] = 7;
    aiStack_3c[0] = 0;
    aiStack_3c[1] = 0;
    switch(iRam200e7e80) {
    case 0:
      uRam20114158 = *puRam2011415c;
      uRam20114154 = 1;
      FUN_0c86ef00();
      aiStack_3c[3] = 0;
      FUN_0c806c68(aiStack_3c);
      break;
    case 1:
      uRam20114158 = puRam2011415c[1];
      uRam20114154 = 1;
      FUN_0c86ef00();
      aiStack_3c[3] = 1;
      FUN_0c806c68(aiStack_3c);
      break;
    case 2:
      uRam20114158 = puRam2011415c[2];
      uRam20114154 = 1;
      FUN_0c86ef00();
      aiStack_3c[3] = 2;
      FUN_0c806c68(aiStack_3c);
      break;
    case 3:
      uRam20114158 = puRam2011415c[6];
      FUN_0c86ef00();
      if (puRam2011415c != (undefined4 *)0x0) {
        aiStack_48[1] = puRam2011415c[4];
        aiStack_48[2] = puRam2011415c[5];
        aiStack_48[0] = puRam2011415c[3];
        piVar2 = aiStack_48;
        do {
          piVar3 = piVar2 + 1;
          if (*piVar2 != 0) {
            func_0x0c5966a0(*piVar2,0xffffff,0);
          }
          piVar2 = piVar3;
        } while (aiStack_3c != piVar3);
        aiStack_48[0] = CONCAT13(aiStack_48[0]._3_1_,0xffffff);
        func_0x0c5966a0(*puRam2011415c,aiStack_48[0],0);
        func_0x0c5966a0(puRam2011415c[1],0xffffff,0);
        func_0x0c5966a0(puRam2011415c[2],0xffffff,0);
        FUN_0c8a1904(*puRam2011415c);
        FUN_0c8a1904(puRam2011415c[1]);
        FUN_0c8a1904(puRam2011415c[2]);
        iRam200e7e80 = 3;
        FUN_0c806b9c();
      }
      break;
    case 4:
      FUN_0c806960(0);
      iRam200e7e80 = 3;
      break;
    case -1:
      FUN_0c8abc38();
      break;
    default:
      iRam200e7e80 = 3;
      uRam20114158 = 0;
    }
    return 1;
  }
  return 0;
}


