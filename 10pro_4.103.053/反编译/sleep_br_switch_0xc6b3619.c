// sleep_br_switch @ 0xc6b3619  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sleep_br_switch(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_3 != 0) {
    puVar2 = (undefined2 *)func_0x0c597308(param_3 + 4);
    while (puVar2 != (undefined2 *)0x0) {
      if (param_2 == 0) {
        iVar1 = (**(code **)(*(int *)(_DAT_0c6b3738 + 0x1c) + 4))(*puVar2);
        if (iVar1 != 0) {
          if (*(short *)(iVar1 + 0x14) == 1) {
            uVar5 = _DAT_0c6b373c;
          }
          else {
            uVar5 = *(undefined4 *)(iVar1 + 0x10);
          }
          iVar3 = func_0x0c6b9d64(param_1,uVar5,0);
          if (*(int *)(iVar3 + 0x18) != 0) {
            func_0x0c596b38();
          }
          puVar4 = (ushort *)func_0x0c596660(0xc);
          uVar5 = _DAT_0c6b3740;
          if (puVar4 != (ushort *)0x0) {
            *(uint *)(puVar4 + 2) = (uint)*(ushort *)(iVar1 + 0x14);
            *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_3 + 0x28);
            *puVar4 = (ushort)*(byte *)(param_3 + 0x15);
            puVar4[1] = (ushort)*(byte *)(param_3 + 0x14);
            *(ushort **)(iVar3 + 0x18) = puVar4;
            func_0x0c5964a8(iVar3,uVar5);
            func_0x0c595e50(iVar3,_DAT_0c6b3740,7,param_3);
            func_0x0c595e50(iVar3,_DAT_0c6b3744,0x27,0);
          }
          uVar5 = func_0x0c597210(iVar3,1);
          if (*(short *)(iVar1 + 0x14) == 1) {
            uVar6 = func_0x0ca41974(*_DAT_0c6b374c);
            func_0x0c595c20(uVar5,uVar6);
            return iVar3;
          }
          if ((*(code **)(iVar1 + 0x24) == (code *)0x0) ||
             (iVar1 = (**(code **)(iVar1 + 0x24))(iVar1), iVar1 == 0)) {
            iVar1 = _DAT_0c6b3748;
          }
          func_0x0c595c20(uVar5,iVar1);
          func_0x0c89d674(uVar5);
          return iVar3;
        }
        uVar5 = _DAT_0c6b3750;
        goto LAB_0c6b3646;
      }
      puVar2 = (undefined2 *)func_0x0c597628(param_3 + 4);
      param_2 = param_2 + -1;
    }
    uVar5 = _DAT_0c6b3728;
LAB_0c6b3646:
    func_0x0ca4ef40(3,0,_DAT_0c6b3734,_DAT_0c6b3730,_DAT_0c6b372c,uVar5);
  }
                    /* WARNING: Could not recover jumptable at 0x0c595bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*_DAT_0c595bb4)(param_1);
  return iVar1;
}


