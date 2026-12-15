// FUN_0c983dbc @ 0xc983dbc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c983dbc(int param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uStack_18;
  
  if (param_3 < 8) {
    sVar2 = *(short *)(param_1 + *(char *)(param_3 * 6 + 0x2ce0f50c) * 2);
    cVar1 = *(char *)(param_3 * 6 + 0x2ce0f50f);
    if ((sVar2 == -0x8000) && (cVar1 == -1)) {
      sVar2 = 0x7fff;
    }
    else {
      sVar2 = sVar2 * cVar1;
    }
    cVar1 = *(char *)(param_3 * 6 + 0x2ce0f510);
    sVar3 = *(short *)(param_1 + *(char *)(param_3 * 6 + 0x2ce0f50d) * 2);
    if ((sVar3 == -0x8000) && (cVar1 == -1)) {
      sVar3 = 0x7fff;
    }
    else {
      sVar3 = sVar3 * cVar1;
    }
    uStack_18 = CONCAT22(sVar3,sVar2);
    sVar2 = *(short *)(param_1 + *(char *)(param_3 * 6 + 0x2ce0f50e) * 2);
    cVar1 = *(char *)(param_3 * 6 + 0x2ce0f511);
    if ((sVar2 == -0x8000) && (cVar1 == -1)) {
      sVar2 = 0x7fff;
    }
    else {
      sVar2 = sVar2 * cVar1;
    }
    *param_2 = uStack_18;
    *(short *)(param_2 + 1) = sVar2;
    return;
  }
  FUN_0ca3dfe4(0x2ccefb88,0xba,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


