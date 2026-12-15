// index_start @ 0xc6e8a75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void index_start(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined1 auStack_29 [5];
  
  piVar1 = _DAT_0c6e8b54;
  if ((param_2 != 2) || (param_3 != 5)) {
    return;
  }
  iVar7 = *_DAT_0c6e8b54;
  iVar6 = _DAT_0c6e8b54[1];
  iVar3 = hal_uart_irq_set_mask();
  iVar4 = func_0x0c6e7e94();
  pcVar2 = _DAT_0c6e8b58;
  func_0x0ca4ef40(6,0,_DAT_0c6e8b4c,_DAT_0c6e8b48,_DAT_0c6e8b44,iVar3,iVar7 != 0 || iVar6 != 0,
                  *_DAT_0c6e8b58,iVar4,param_1 == 1);
  if ((((iVar4 != 0) && (iVar3 != 0)) && (iVar7 != 0 || iVar6 != 0)) && (param_1 != 1)) {
    if (*pcVar2 != '\0') {
      uVar5 = *_DAT_0c6e8b50;
      iVar4 = _DAT_0c6e8b50[1] + (uint)(0xfffffff5 < uVar5);
      uVar9 = func_0x0ca4fa14(0);
      iVar3 = (int)((ulonglong)uVar9 >> 0x20);
      bVar8 = uVar5 + 10 < (uint)uVar9;
      if ((int)((iVar4 - iVar3) - (uint)bVar8) < 0 ==
          (SBORROW4(iVar4,iVar3) != SBORROW4(iVar4 - iVar3,(uint)bVar8))) {
        iVar3 = func_0x0c8a2ff8(*piVar1,piVar1[1],0);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x67) != '\0')) {
          iVar4 = func_0x0c6ee008();
          (**(code **)(iVar4 + 0xc))(3,iVar3,0);
        }
        *pcVar2 = '\0';
        return;
      }
    }
    auStack_29[0] = 1;
    func_0x0c6ee7cc(2,auStack_29);
  }
  return;
}


