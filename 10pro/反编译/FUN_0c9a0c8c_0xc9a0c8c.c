// FUN_0c9a0c8c @ 0xc9a0c8c  (thumb)

void FUN_0c9a0c8c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x78) < 1) {
    return;
  }
  iVar6 = 0;
  do {
    iVar1 = func_0x0ca00838(param_1);
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar5 = 0;
      while (iVar3 = func_0x0ca00260(param_1,iVar4), iVar3 != 0) {
        iVar2 = func_0x0ca00c10(iVar3,0x2cdba720);
        iVar4 = iVar4 + 1;
        if (iVar2 != 0) {
          if (iVar6 == iVar5) {
            iVar1 = *(int *)(iVar3 + 0x34);
            if (((iVar1 != 0) && (*(int *)(iVar1 + 0x28) != 0)) &&
               (*(code **)(iVar1 + 0xc) != (code *)0x0)) {
              (**(code **)(iVar1 + 0xc))(*(int *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x24));
            }
            goto LAB_0c9a0ce8;
          }
          iVar5 = iVar5 + 1;
        }
        if (iVar1 == iVar4) break;
      }
    }
    func_0x0ca00ac0(3,0x2ccab34c,0x34d,0x2cdba56c,0x2ccb5fe8);
LAB_0c9a0ce8:
    iVar6 = iVar6 + 1;
    if (*(int *)(param_1 + 0x78) <= iVar6) {
      return;
    }
  } while( true );
}


