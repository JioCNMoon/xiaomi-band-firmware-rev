// FUN_0c214ad8 @ 0xc214ad8  (thumb)

void FUN_0c214ad8(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_2 + -8);
    do {
      while( true ) {
        puVar1 = puVar2 + 2;
        if (((uint)puVar2[3] < 0xfffffff5) ||
           (iVar4 = *(int *)*puVar1 + -1, *(int *)*puVar1 = iVar4, 0 < iVar4)) break;
        iVar3 = iVar3 + 1;
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
        puVar2 = puVar1;
        if (param_3 == iVar3) goto LAB_0c214b18;
      }
      iVar3 = iVar3 + 1;
      puVar2 = puVar1;
    } while (param_3 != iVar3);
  }
LAB_0c214b18:
                    /* WARNING: Could not recover jumptable at 0x0c214b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,param_2);
  return;
}


