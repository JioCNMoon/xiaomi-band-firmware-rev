// FUN_0c81233c @ 0xc81233c  (thumb)

void FUN_0c81233c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *puVar4;
  int *unaff_r5;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *param_1 = unaff_r10;
    param_1[1] = 0;
    param_1[2] = *unaff_r5;
    *unaff_r5 = (int)param_1;
    puVar4 = (undefined4 *)(param_3 + param_1[1] + 0xc);
    *(int *)(param_3 + 4) = param_1[1] + unaff_r4;
    unaff_r6[-2] = puVar4;
    if (unaff_r9 != unaff_r6) {
      puVar5 = unaff_r6;
      if (unaff_r6 == puVar4) goto LAB_0c812382;
      while( true ) {
        uVar1 = puVar5[1];
        uVar2 = puVar5[2];
        uVar3 = puVar5[3];
        puVar6 = puVar5 + 4;
        *puVar4 = *puVar5;
        puVar4[1] = uVar1;
        puVar4[2] = uVar2;
        puVar4[3] = uVar3;
        *(undefined2 *)((int)puVar5 + 0xe) = 0;
        puVar4 = puVar4 + 4;
        if (unaff_r9 == puVar6) break;
        puVar5 = puVar6;
        if (puVar6 == puVar4) {
LAB_0c812382:
          FUN_0c124180(0x2cc8eadc,0x2f5,0);
          unaff_r6[-2] = puVar4;
          if (unaff_r9 == unaff_r6) break;
LAB_0c812398:
          puVar4 = (undefined4 *)0x0;
          puVar5 = unaff_r6;
        }
      }
    }
  }
  else {
    unaff_r6[-2] = param_1;
    if (unaff_r9 != unaff_r6) goto LAB_0c812398;
  }
  unaff_r6[-4] = unaff_r8;
  unaff_r6[-3] = unaff_r8;
  return;
}


