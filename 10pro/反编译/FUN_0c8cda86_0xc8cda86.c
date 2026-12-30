// FUN_0c8cda86 @ 0xc8cda86  (thumb)

void FUN_0c8cda86(uint param_1,uint param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  uint unaff_r9;
  
  do {
    uVar4 = param_4[1];
    if (uVar4 == param_2) {
      if (param_4[2] == 2 && param_4[3] == 0) {
        func_0x0ca01130();
        puVar1 = (undefined4 *)FUN_0c689664(0x1c);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar1[4] = 0;
          puVar1[5] = 0;
          puVar1[6] = 0;
          FUN_0c8cd700();
          unaff_r7[5] = 1;
          unaff_r7[7] = 1;
          pcVar3 = *(code **)(*unaff_r5 + 0x164);
          unaff_r7[4] = puVar1;
          unaff_r7[6] = puVar1;
          (*pcVar3)();
          *unaff_r7 = 2;
          unaff_r7[1] = 0;
          unaff_r7[2] = unaff_r7 + 4;
          pcVar3 = (code *)param_4[6];
          unaff_r7[3] = 0;
          (*pcVar3)();
          FUN_0c688864(puVar1,0x1c);
          return;
        }
        FUN_0c8cd700();
        iVar2 = *unaff_r5;
        unaff_r7[5] = 1;
        unaff_r7[7] = 1;
        unaff_r7[4] = 0;
        unaff_r7[6] = 0;
        (**(code **)(iVar2 + 0x164))();
        *unaff_r7 = 2;
        unaff_r7[1] = 0;
        unaff_r7[2] = unaff_r7 + 4;
        unaff_r7[3] = 0;
        (*(code *)param_4[6])();
        return;
      }
    }
    else {
      if (unaff_r9 <= uVar4) {
        uVar4 = uVar4 - unaff_r9 * (uVar4 / unaff_r9);
      }
      if (param_1 != uVar4) {
        return;
      }
    }
    param_4 = (int *)*param_4;
    if (param_4 == (int *)0x0) {
      return;
    }
  } while( true );
}


