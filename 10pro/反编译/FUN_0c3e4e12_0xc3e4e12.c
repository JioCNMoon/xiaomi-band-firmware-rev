// FUN_0c3e4e12 @ 0xc3e4e12  (thumb)

void FUN_0c3e4e12(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  int unaff_r6;
  undefined4 *puVar5;
  int *piVar6;
  
  uVar2 = param_4 + param_1;
  iVar1 = -param_4;
  while ((iVar3 = unaff_r6, uVar2 <= param_2 || (iVar3 = param_4, param_2 + iVar1 != -1))) {
    param_4 = iVar3 + 1;
    uVar2 = param_4 + param_1;
    unaff_r4[0xc] = param_4;
    iVar1 = -param_4;
  }
  FUN_0c688860(unaff_r4[9]);
  puVar4 = (undefined4 *)unaff_r4[5];
  *unaff_r4 = 0x2cd12e64;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0c3e4458(*puVar4);
    puVar5 = (undefined4 *)puVar4[1];
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = (int *)*puVar5;
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar6[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar6,0x18);
      }
      piVar6 = (int *)puVar5[1];
      if (piVar6 != (int *)0x0) {
        if (*piVar6 != 0) {
          FUN_0c3e42c8();
        }
        if (piVar6[1] != 0) {
          FUN_0c3e42c8();
        }
        FUN_0c688864(piVar6,0x18);
      }
      FUN_0c688864(puVar5,0x18);
    }
    FUN_0c688864(puVar4,0x18);
  }
  FUN_0c688864();
  return;
}


