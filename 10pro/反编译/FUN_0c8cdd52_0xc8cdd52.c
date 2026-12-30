// FUN_0c8cdd52 @ 0xc8cdd52  (thumb)

void FUN_0c8cdd52(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  uint unaff_r9;
  
  do {
    if (param_4 == (undefined4 *)0x0) {
      return;
    }
    uVar4 = param_4[1];
    if (uVar4 == param_2) {
      if (param_4[2] == 4 && param_4[3] == 0) {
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
          pcVar2 = *(code **)(*unaff_r5 + 0x16c);
          unaff_r7[7] = 1;
          unaff_r7[5] = 0;
          unaff_r7[6] = puVar1;
          unaff_r7[4] = 0;
          (*pcVar2)();
          *unaff_r7 = 4;
          unaff_r7[1] = 0;
          unaff_r7[2] = unaff_r7 + 4;
          pcVar2 = (code *)param_4[6];
          unaff_r7[3] = 0;
          (*pcVar2)();
          FUN_0c688864(puVar1,0x1c);
          return;
        }
        FUN_0c8cd700();
        iVar3 = *unaff_r5;
        unaff_r7[6] = 0;
        unaff_r7[7] = 1;
        unaff_r7[4] = 0;
        unaff_r7[5] = 0;
        (**(code **)(iVar3 + 0x16c))();
        *unaff_r7 = 4;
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
    param_4 = (undefined4 *)*param_4;
  } while( true );
}


