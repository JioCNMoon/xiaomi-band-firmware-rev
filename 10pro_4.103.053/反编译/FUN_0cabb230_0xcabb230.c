// FUN_0cabb230 @ 0xcabb230  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0cabb230(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  char cStack_2c;
  undefined1 uStack_2b;
  undefined4 uStack_28;
  
  iVar2 = *(int *)(unaff_r6 + 0x60);
  *param_2 = param_4;
  param_2[1] = unaff_r4;
  param_2[2] = unaff_r6;
  param_2[3] = param_3;
  param_2[4] = unaff_r4;
  param_2[5] = unaff_r5;
  param_2[6] = unaff_r6;
  uStack_28 = *(undefined4 *)(unaff_r5 + 0x68);
  param_2[7] = param_3;
  param_2[8] = param_4;
  param_2[9] = unaff_r5;
  param_2[10] = unaff_r7;
  iVar2 = *(int *)(iVar2 + 0x274);
  if ((*(char *)(iVar2 + 0x17) != '\0') &&
     (iVar3 = FUN_0ca4ed90(iVar2 + 0x11,param_2 + 0xb,6), iVar3 == 0)) {
    cStack_2c = '\x03' - (char)param_3;
    uStack_2b = 2;
    if ((code *)*_FUN_0cabb2c8 != (code *)0x0) {
      (*(code *)*_FUN_0cabb2c8)(*(undefined2 *)(iVar2 + 0x48),&cStack_2c);
      cVar1 = *(char *)(iVar2 + 0x2f);
      goto joined_r0x0cabb294;
    }
  }
  cVar1 = *(char *)(iVar2 + 0x2f);
joined_r0x0cabb294:
  if ((cVar1 != '\0') && (iVar3 = FUN_0ca4ed90(iVar2 + 0x29,param_2 + 0xb,6), iVar3 == 0)) {
    cStack_2c = '\x03' - (char)param_3;
    uStack_2b = 3;
    if ((code *)*_FUN_0cabb2c8 != (code *)0x0) {
      (*(code *)*_FUN_0cabb2c8)(*(undefined2 *)(iVar2 + 0x48),&cStack_2c);
      return;
    }
  }
  return;
}


