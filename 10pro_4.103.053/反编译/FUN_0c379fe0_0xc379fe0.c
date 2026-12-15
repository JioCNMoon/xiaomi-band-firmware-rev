// FUN_0c379fe0 @ 0xc379fe0  (thumb)

undefined4 *
FUN_0c379fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7,int param_8)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[7] = param_3;
    if (param_8 != 0) {
      iVar2 = FUN_0ca4e878(param_8);
      puVar1[6] = iVar2;
      if (iVar2 == 0) {
        FUN_0ca57f88(puVar1);
        return (undefined4 *)0x0;
      }
    }
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    if (param_5 != 0) {
      iVar2 = 0;
      do {
        while( true ) {
          puVar3 = (undefined4 *)ps_record_2(1,0x10);
          if (puVar3 == (undefined4 *)0x0) goto LAB_0c37a0ea;
          uVar4 = func_0x0c5975d8(param_4);
          func_0x0c595e30(puVar3 + 1,param_4,uVar4);
          iVar5 = puVar1[2];
          *puVar3 = 0;
          if (iVar5 == 0) break;
          iVar2 = iVar2 + 1;
          *(undefined4 **)puVar1[3] = puVar3;
          param_4 = param_4 + 0xc;
          puVar1[3] = puVar3;
          if (param_5 == iVar2) goto LAB_0c37a072;
        }
        iVar2 = iVar2 + 1;
        puVar1[2] = puVar3;
        puVar1[3] = puVar3;
        param_4 = param_4 + 0xc;
      } while (iVar2 != param_5);
    }
LAB_0c37a072:
    if (param_7 == 0) {
      return puVar1;
    }
    iVar2 = 0;
    while (puVar3 = (undefined4 *)ps_record_2(1,0x10), puVar3 != (undefined4 *)0x0) {
      uVar4 = func_0x0c5975d8(param_6);
      func_0x0c595e30(puVar3 + 1,param_6,uVar4);
      iVar5 = puVar1[4];
      *puVar3 = 0;
      if (iVar5 == 0) {
        iVar2 = iVar2 + 1;
        puVar1[4] = puVar3;
        puVar1[5] = puVar3;
        param_6 = param_6 + 0xc;
        if (iVar2 == param_7) {
          return puVar1;
        }
      }
      else {
        iVar2 = iVar2 + 1;
        *(undefined4 **)puVar1[5] = puVar3;
        param_6 = param_6 + 0xc;
        puVar1[5] = puVar3;
        if (param_7 == iVar2) {
          return puVar1;
        }
      }
    }
LAB_0c37a0ea:
    FUN_0c379f1c(puVar1);
  }
  return (undefined4 *)0x0;
}


