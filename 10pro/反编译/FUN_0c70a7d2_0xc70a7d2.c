// FUN_0c70a7d2 @ 0xc70a7d2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c70a7d2(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined1 *puVar4;
  
  if (param_3 == 0) {
    *(char *)(unaff_r7 + 6) = (char)param_4;
    puVar4 = (undefined1 *)register0x00000054;
    uVar3 = 0xcaa04e98;
    while( true ) {
      while( true ) {
        while (uVar3 == 0x705d1d08) {
          unaff_r8 = (undefined4 *)(puVar4 + -8);
          unaff_r5 = (undefined4 *)(puVar4 + -0x10);
          *(undefined4 *)(puVar4 + -8) = param_1;
          iVar1 = FUN_0c70a760(param_1);
          *(int *)(puVar4 + -0x10) = iVar1;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          *(char *)(unaff_r7 + 5) = (char)iVar1;
          puVar4 = puVar4 + -0x10;
          uVar3 = 0x5c2848ba;
        }
        if (0x705d1d08 < uVar3) break;
        if (uVar3 == 0x5611f59c) {
          *(undefined4 *)(puVar4 + -8) = param_1;
          uVar2 = FUN_0c70a760(param_1);
          uVar3 = 0x705d1d08;
          *(undefined4 *)(puVar4 + -0x10) = uVar2;
          puVar4 = puVar4 + -0x10;
        }
        else if (uVar3 == 0x5c2848ba) {
          uVar3 = 0xb6b304b;
          if ((*(byte *)(unaff_r7 + 5) & 1) == 0) {
            uVar3 = 0x8521cd4c;
          }
        }
        else if (uVar3 == 0xb6b304b) {
          func_0x0c4c8980(*unaff_r5,0,*unaff_r8);
          uVar3 = 0x8521cd4c;
        }
      }
      if (uVar3 == 0x8521cd4c) break;
      if ((uVar3 == 0xcaa04e98) &&
         (uVar3 = 0x5611f59c, ((*(byte *)(unaff_r7 + 7) | *(byte *)(unaff_r7 + 6)) & 1) != 0)) {
        uVar3 = 0x705d1d08;
      }
    }
    return *unaff_r5;
  }
  *param_4 = param_1;
  param_4[1] = param_2;
  param_4[2] = param_3;
  param_4[3] = unaff_r4;
  param_4[4] = unaff_r5;
  param_4[5] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


