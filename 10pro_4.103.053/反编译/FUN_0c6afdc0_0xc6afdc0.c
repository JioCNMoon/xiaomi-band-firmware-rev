// FUN_0c6afdc0 @ 0xc6afdc0  (thumb)

void FUN_0c6afdc0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    uVar1 = func_0x0c595bb0();
    FUN_0c909258();
    func_0x0c596f60(uVar1,0);
    func_0x0c5964b8(uVar1,0x10);
    func_0x0c596248(uVar1,0x150,0x1e0);
    func_0x0c596f60(uVar1,0);
    if (((*(char *)(param_2 + 0x2d) == '\x02') || (*(char *)(param_2 + 0x2d) == '\x04')) &&
       (*(code **)(param_2 + 0x54) != (code *)0x0)) {
      (**(code **)(param_2 + 0x54))(param_2,uVar1,0);
      *(undefined1 *)(param_2 + 0x2d) = 5;
      iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
      if (((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x44), iVar2 != 0)) &&
         (*(int *)(iVar2 + 0x24) == 0)) {
        iRam200eb6b0 = func_0x0c595bb0(param_1);
        *(int *)(iVar2 + 0x24) = iRam200eb6b0;
        if (iRam200eb6b0 != 0) {
          func_0x0c597388();
          func_0x0c596248(iRam200eb6b0,0x200007d1);
          func_0x0c597290(iRam200eb6b0,2,0);
          func_0x0c5963f0(uRam200eb6b8,iRam200eb6b0);
          puVar3 = (undefined4 *)ps_record_2(1,0x18);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[2] = &UNK_0c90ea41;
            *puVar3 = 0x20117cac;
            puVar3[1] = puRam20117cb0;
            *puRam20117cb0 = puVar3;
            puRam20117cb0 = puVar3;
          }
          return;
        }
        return;
      }
    }
  }
  return;
}


