// FUN_0c8a7a94 @ 0xc8a7a94  (thumb)

void FUN_0c8a7a94(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  int iVar4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar3 = *param_1;
  if (iVar3 != 0) {
    for (piVar2 = (int *)func_0x0c597308(0x200eb274); piVar2 != (int *)0x0;
        piVar2 = (int *)func_0x0c597628(0x200eb274,piVar2)) {
      if (iVar3 == piVar2[1]) {
        iVar3 = *piVar2;
        FUN_0ca4ef40(6,0,0x2ccc479c,0x2cc8ce00,0x2cdfb960,iVar3);
        if (cRam20116ec1 != '\0') {
          FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00,0x2cdfb960,iVar3);
          return;
        }
        iVar4 = *piVar2;
        cRam20116ec1 = 1;
        piVar1 = (int *)func_0x0c597308(0x200eb274);
        while( true ) {
          if (piVar1 == (int *)0x0) {
            FUN_0ca4ef40(6,0,0x2ccc4720,0x2cc8ce00,0x2cdfb960,iVar3,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7);
            cRam20116ec1 = 0;
            return;
          }
          if (iVar4 == *piVar1) break;
          piVar1 = (int *)func_0x0c597628(0x200eb274);
        }
        if (*piVar2 == iRam20116ed8) {
          func_0x0c595e00(0x20116ed8,0,0x30);
          if (iRam20116ed4 != 0) {
            FUN_0c8f7404();
          }
          iRam20116ed4 = 0;
        }
        if (piVar2[0x67] != 0 || (uint)piVar2[0x67] < (uint)(5 < (uint)piVar2[0x66])) {
          FUN_0ca4ef40(6,0,0x2ccc44c0,0x2cc8ce00,0x2cdfb9a0,iVar3,unaff_r4,unaff_r5,unaff_r6,
                       unaff_r7);
          FUN_0c8edbd8(piVar2[0x66],piVar2[0x67]);
          piVar2[0x66] = 5;
          piVar2[0x67] = 0;
        }
        if (piVar2[1] != 0) {
          func_0x0c597748();
          piVar2[1] = 0;
        }
        func_0x0c597188(0x200eb274,piVar2);
        if (piVar2[9] != 0) {
          func_0x0c596b38();
          piVar2[9] = 0;
        }
        if (piVar2[10] != 0) {
          func_0x0c596b38();
          piVar2[10] = 0;
        }
        func_0x0c596b38(piVar2);
        FUN_0c8a75f0();
        iVar3 = func_0x0c597308(0x200eb280);
        if (iVar3 != 0) {
          iVar4 = 0;
          do {
            if (-1 < (int)((uint)*(byte *)(iVar3 + 0x3a) << 0x1e)) {
              iVar4 = iVar4 + 1;
            }
            iVar3 = func_0x0c597628(0x200eb280);
          } while (iVar3 != 0);
          if (iVar4 != 0) {
            cRam20116ec1 = 0;
            return;
          }
        }
        FUN_0ca4ef40(6,0,0x2ccc4740,0x2cc8ce00,0x2cdfb960);
        FUN_0c8abb6c();
        if (cRam20116f0a != '\0') {
          FUN_0c86fe98(0x2cc8ce00);
          FUN_0c870080(0x2cc8ce00);
          cRam20116f0a = '\0';
        }
        uRam20116f14 = 0;
        cRam20116ec1 = 0;
        return;
      }
    }
  }
  return;
}


