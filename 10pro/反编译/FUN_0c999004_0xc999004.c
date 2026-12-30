// FUN_0c999004 @ 0xc999004  (thumb)

void FUN_0c999004(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar3 = 0x7f5;
    uVar5 = 0x2cb34990;
  }
  else {
    if (param_2 != 0) {
      func_0x0ca01028();
      func_0x0ca00da8(param_2);
      iVar7 = *(int *)(param_1 + 4);
      iVar1 = func_0x0ca00e20(param_1);
      iVar6 = (iVar1 + 1) * 4;
      for (; iVar2 = func_0x0ca00838(iVar7), iVar1 < iVar2 + -1; iVar1 = iVar1 + 1) {
        puVar4 = (undefined4 *)(**(int **)(iVar7 + 8) + iVar6);
        iVar6 = iVar6 + 4;
        *(undefined4 *)(**(int **)(iVar7 + 8) + iVar1 * 4) = *puVar4;
      }
      *(short *)(*(int *)(iVar7 + 8) + 0x30) = *(short *)(*(int *)(iVar7 + 8) + 0x30) + -1;
      puVar4 = *(undefined4 **)(iVar7 + 8);
      if (*(ushort *)(puVar4 + 0xc) == 0) {
        func_0x0ca008d0();
        **(undefined4 **)(iVar7 + 8) = 0;
      }
      else {
        uVar3 = func_0x0ca00f98(*puVar4,(uint)*(ushort *)(puVar4 + 0xc) << 2);
        *puVar4 = uVar3;
      }
      *(short *)(*(int *)(param_2 + 8) + 0x30) = *(short *)(*(int *)(param_2 + 8) + 0x30) + 1;
      puVar4 = *(undefined4 **)(param_2 + 8);
      uVar3 = func_0x0ca00f98(*puVar4,(uint)*(ushort *)(puVar4 + 0xc) << 2);
      *puVar4 = uVar3;
      iVar6 = **(int **)(param_2 + 8);
      iVar1 = func_0x0ca00838(param_2);
      *(int *)(iVar6 + (iVar1 + 0x3fffffff) * 4) = param_1;
      *(int *)(param_1 + 4) = param_2;
      func_0x0ca00b48(iVar7);
      func_0x0ca010e8(iVar7,0x25,param_1);
      func_0x0ca010e8(iVar7,0x27,0);
      func_0x0ca010e8(param_2,0x25,param_1);
      func_0x0ca010e8(param_2,0x26,0);
      func_0x0ca00b20(param_1);
      func_0x0ca01028(param_1);
      return;
    }
    uVar3 = 0x7fa;
    uVar5 = 0x2cb349b4;
  }
  func_0x0ca00ac0(2,0x2ccab1a8,uVar3,0x2cdba278,uVar5);
  return;
}


