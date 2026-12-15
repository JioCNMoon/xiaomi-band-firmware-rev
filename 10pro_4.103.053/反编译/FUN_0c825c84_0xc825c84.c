// FUN_0c825c84 @ 0xc825c84  (thumb)

undefined4 FUN_0c825c84(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfff18);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc602c,0x2cc66bd0,0x2cdfc1d4);
  }
  else {
    iVar5 = iRam20116fbc + 0x70;
    for (piVar4 = *(int **)(iRam20116fbc + 0x70); (int *)iVar5 != piVar4; piVar4 = (int *)*piVar4) {
      iVar2 = func_0x0c597140(piVar4 + 2,param_2);
      if (iVar2 == 0) {
        cVar1 = *(char *)(piVar4 + 0x22);
        if (cVar1 == '\x03') {
          return 0xffffffff;
        }
        piVar4 = *(int **)(iRam20116fbc + 0x70);
        iVar5 = iRam20116fbc + 0x70;
        while( true ) {
          if ((int *)iVar5 == piVar4) {
            FUN_0ca4ef40(3,0,0x2ccc73b0,0x2cc66bd0,0x2cdfc1d4);
            return 0xffffffff;
          }
          iVar3 = func_0x0c597140(piVar4 + 2,param_2);
          iVar2 = iRam20116fbc;
          if (iVar3 == 0) break;
          piVar4 = (int *)*piVar4;
        }
        if (*(char *)(piVar4 + 0x24) == '\0') {
          *(undefined1 *)(piVar4 + 0x24) = 1;
          if (cVar1 == '\x02') {
            if (*(int *)(iVar2 + 0x4c) != 0) {
              *(undefined1 *)(*(int *)(iVar2 + 0x4c) + 0x90) = 0;
            }
            *(int **)(iVar2 + 0x4c) = piVar4;
          }
          else {
            if (*(int *)(iVar2 + 0x48) != 0) {
              *(undefined1 *)(*(int *)(iVar2 + 0x48) + 0x90) = 0;
            }
            *(int **)(iVar2 + 0x48) = piVar4;
            FUN_0ca4ef40(6,0,0x2ccc7390,0x2cc66bd0,0x2cdfc1d4,piVar4 + 2);
            FUN_0c8b2fb4(piVar4,0,1);
            iVar2 = iRam20116fbc;
          }
          FUN_0c8b5638(uRam20116fb0,iVar2,iVar5);
        }
        if (piVar4 != (int *)*(int *)(iRam20116fbc + 0x48)) {
          return 0;
        }
        if (cRam20116fb4 == '\0') {
          return 0;
        }
        if (iRam20116fb8 != 0) {
          FUN_0c8af53c();
          return 0;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


