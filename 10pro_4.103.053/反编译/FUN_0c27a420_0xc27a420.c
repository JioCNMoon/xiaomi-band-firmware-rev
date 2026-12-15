// FUN_0c27a420 @ 0xc27a420  (thumb)

int FUN_0c27a420(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 1;
  uStack_24 = 0;
  uStack_20 = 0xffffffff;
  uStack_1c = 0;
  if ((param_2 < *(uint *)(param_1 + 0x3c)) &&
     (*(int *)(param_1 + 0x38) + param_2 * 8 != *(int *)(*(int *)(param_1 + 0x38) + param_2 * 8))) {
LAB_0c27a44e:
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0ca27048(*(undefined4 *)(param_1 + 0x24),1,param_2,&uStack_28);
    if ((iVar1 != 0) && (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0x11)) goto LAB_0c27a48a;
    do {
      iVar1 = FUN_0ca27048(*(undefined4 *)(param_1 + 0x24),2,param_2,&uStack_28);
      if (iVar1 == 0) goto LAB_0c27a44e;
      FUN_0ca3dfe4(0x2cbe50b4,0x2f5,0);
LAB_0c27a48a:
      piVar2 = (int *)FUN_0ca40254();
    } while (*piVar2 == 0);
    iVar1 = -*piVar2;
  }
  return iVar1;
}


