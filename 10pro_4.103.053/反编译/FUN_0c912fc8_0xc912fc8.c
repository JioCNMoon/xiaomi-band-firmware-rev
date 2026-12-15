// FUN_0c912fc8 @ 0xc912fc8  (thumb)

void FUN_0c912fc8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 auStack_1c [3];
  
  param_1 = (undefined4 *)*param_1;
  iVar1 = FUN_0ca65968(*param_1,auStack_1c,0xc,0);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_0ca40254();
    if (*piVar2 != 0xb) {
      FUN_0ca4ef40(3,0,0x2ccda7d0,0x2cbccee0,0x2ce06964,*piVar2);
    }
  }
  else if ((code *)param_1[0x1a] == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccda7f0,0x2cbccee0,0x2ce06964);
    FUN_0ca57f88(auStack_1c[0]);
  }
  else {
    (*(code *)param_1[0x1a])(auStack_1c,param_1[0x1b]);
  }
  return;
}


