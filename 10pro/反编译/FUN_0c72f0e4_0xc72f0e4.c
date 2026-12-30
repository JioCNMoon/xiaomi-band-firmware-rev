// FUN_0c72f0e4 @ 0xc72f0e4  (thumb)

void FUN_0c72f0e4(int param_1,undefined4 param_2,undefined1 *param_3,uint param_4,ushort param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  
  iVar1 = func_0x0c4c85b0();
  uVar4 = (uint)param_5;
  FUN_0c12a83c(iVar1 + param_1,0x2cc2bd58,param_2,param_4);
  if ((param_4 != 0) && (iVar1 = func_0x0c4c85b0(param_1), uVar4 != 0)) {
    if (param_4 <= uVar4) {
      uVar4 = param_4;
    }
    puVar2 = param_3 + 1;
    FUN_0c12a83c(iVar1 + param_1,0x2cc2bd64,*param_3);
    if (puVar2 < param_3 + uVar4) {
      do {
        iVar1 = func_0x0c4c85b0(param_1);
        puVar3 = puVar2 + 1;
        FUN_0c12a83c(iVar1 + param_1,0x2cc2bac0,*puVar2);
        puVar2 = puVar3;
      } while (param_3 + uVar4 != puVar3);
    }
    iVar1 = func_0x0c4c85b0(param_1);
    if (uVar4 < param_4) {
      *(undefined4 *)(param_1 + iVar1) = uRam2cb6519c;
    }
  }
  iVar1 = func_0x0c4c85b0(param_1);
  *(undefined2 *)(param_1 + iVar1) = uRam2cb484ac;
  return;
}


