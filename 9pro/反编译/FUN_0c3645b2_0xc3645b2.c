// FUN_0c3645b2 @ 0xc3645b2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c3645b2(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [4];
  char cStack_64;
  undefined4 auStack_48 [2];
  undefined1 auStack_40 [36];
  
  param_1[1] = param_4;
  param_1[2] = param_4;
  *param_1 = (int)(param_1 + 1);
  FUN_0c36d574();
  iVar4 = *(int *)(param_2 + 0x54);
  if ((iVar4 == 0) || (*(char *)(iVar4 + 4) != '\a')) {
    FUN_0c35e5e0(2,0x2c7117ff,_FUN_0c3646b8,0x6b);
    return param_1;
  }
  FUN_0c0781a8(auStack_48,0x2c711821,8);
  iVar1 = FUN_0c36de42(iVar4,auStack_48);
  FUN_0c0761d8(auStack_48);
  uVar2 = func_0x0c434888(param_3);
  FUN_0c0781a8(auStack_48,param_3,uVar2);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  setAttrIteration(auStack_68,param_2,auStack_48,iVar1);
  FUN_0c0761d8(auStack_48);
  if (cStack_64 == '\0') {
    uVar2 = func_0x0c434888(param_3);
    FUN_0c0781a8(auStack_48,param_3,uVar2);
    puVar3 = (undefined1 *)FUN_0c36de42(iVar4,auStack_48);
    FUN_0c0761d8(auStack_48);
    if (puVar3 == (undefined1 *)0x0) goto LAB_0c364682;
    if ((puVar3[4] == '\b') && (*(int *)(param_2 + 0x30) != 0)) {
      FUN_0c35e5e0(3,0x2c71182a,_FUN_0c3646b8,0x79);
      goto LAB_0c364682;
    }
  }
  else {
    puVar3 = auStack_68;
  }
  auStack_48[0] = param_3;
  FUN_0c4695f0(auStack_40,puVar3);
  FUN_0c3700f4(auStack_70,param_1,auStack_48);
  FUN_0c36de14(auStack_40);
LAB_0c364682:
  FUN_0c36de14(auStack_68);
  return param_1;
}


