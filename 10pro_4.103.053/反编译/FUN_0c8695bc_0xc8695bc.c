// FUN_0c8695bc @ 0xc8695bc  (thumb)

void FUN_0c8695bc(undefined2 param_1,int *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  short sStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  uVar3 = 0;
  uStack_2a = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  sStack_24 = (short)param_2[1];
  uStack_1c = (undefined2)param_3;
  uStack_1a = (undefined2)((uint)param_3 >> 0x10);
  uStack_28 = (undefined2)*(undefined4 *)(*param_2 + 0xc);
  uStack_26 = (undefined2)((uint)*(undefined4 *)(*param_2 + 0xc) >> 0x10);
  uStack_22 = 0;
  uStack_2c = param_1;
  if (sStack_24 != 0) {
    uVar1 = ps_record_2(sStack_24,4);
    uStack_20 = (undefined2)uVar1;
    uStack_1e = (undefined2)((uint)uVar1 >> 0x10);
    piVar2 = (int *)func_0x0c597308(param_2 + 3);
    for (; (piVar2 != (int *)0x0 && ((uVar3 & 0xffff) < (uint)*(ushort *)(param_2 + 1)));
        uVar3 = uVar3 + 1) {
      *(undefined4 *)(CONCAT22(uStack_1e,uStack_20) + (uVar3 & 0xffff) * 4) =
           *(undefined4 *)(*piVar2 + 0x10);
      piVar2 = (int *)func_0x0c597628(param_2 + 3);
    }
  }
  FUN_0c8f7474(0x2e,&uStack_2c,1);
  if (CONCAT22(uStack_1e,uStack_20) != 0) {
    FUN_0ca57f88();
  }
  return;
}


