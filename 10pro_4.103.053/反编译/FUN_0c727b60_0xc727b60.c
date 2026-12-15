// FUN_0c727b60 @ 0xc727b60  (thumb)

void FUN_0c727b60(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_58 [64];
  
  if (param_2 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x114);
    func_0x0c596e18(auStack_58,0,0x40);
    uVar4 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0x10));
    uVar5 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 0xc));
    uVar6 = FUN_0ca9d35c(*(undefined4 *)(iVar3 + 8));
    FUN_0ca46938(auStack_58,0x40,0x2cc81344);
    func_0x0c595c20(param_2[3],auStack_58);
    iVar1 = *param_2;
    *param_2 = iVar1 + 1;
    if (((0x32 < iVar1 + 1) && ((char)param_2[1] == '\0')) &&
       ((*(float *)(iVar3 + 8) != 0.0 ||
        ((*(float *)(iVar3 + 0xc) != 0.0 || (*(float *)(iVar3 + 0x10) != 0.0)))))) {
      *(undefined1 *)(param_2 + 1) = 1;
      pcVar2 = *(code **)(param_2[5] + 0xc);
      (*pcVar2)(param_2[5],0x107,1,pcVar2,uVar6,uVar5,uVar4);
      FUN_0c72c460(10);
    }
    return;
  }
  return;
}


