// FUN_0c281018 @ 0xc281018  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c281018(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  int aiStack_24 [4];
  
  uStack_28 = param_3;
  aiStack_24[0] = param_2;
  iVar1 = FUN_0ca5d560(param_1,1,5,aiStack_24,4);
  if (iVar1 != 0) {
LAB_0c28105e:
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  if (aiStack_24[0] != 0) {
    aiStack_24[1] = 1;
    aiStack_24[2] = 10;
    iVar1 = FUN_0ca5d560(param_1,6,0xd,&uStack_28,4);
    if (((iVar1 != 0) || (iVar1 = FUN_0ca5d560(param_1,6,0xe,aiStack_24 + 1,4), iVar1 != 0)) ||
       (iVar1 = FUN_0ca5d560(param_1,6,0xf,aiStack_24 + 2,4), iVar1 != 0)) goto LAB_0c28105e;
  }
  return 0;
}


