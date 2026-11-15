// alipay_pay_help @ 0xc333154  (FUN_0c3a2658)

undefined4 alipay_pay_help(undefined4 *param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uStack_1c;
  ushort auStack_1a [3];
  
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == (undefined2 *)0x0)) {
    func_0x0c130d20(3,0x2cb628c4,0x2cb62860);
  }
  else {
    func_0x0c333468();
    uStack_1c = 0;
    auStack_1a[0] = 0;
    func_0x0c333600(0x80000008,&uStack_1c);
    func_0x0c333600(0x8000000c,auStack_1a);
    uVar3 = (uint)auStack_1a[0];
    func_0x0c130d20(6,0x2cb628f0,0x2cb62860,uStack_1c,uVar3);
    *param_3 = uStack_1c;
    param_3[1] = auStack_1a[0];
    iVar1 = func_0x0c333810();
    if (iVar1 == 0) {
      func_0x0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62918,uVar3);
    }
    else {
      func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62918,uVar3);
      iVar1 = func_0x0c333824(param_2,*param_1,param_1[1],param_1[2]);
      if (iVar1 == 0) {
        func_0x0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62950,uVar3);
      }
      else {
        func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62950,uVar3);
        iVar1 = func_0x0c333a40(param_1[1]);
        if (iVar1 != 0) {
          func_0x0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62964);
          uVar2 = func_0x0c333b74(*(undefined1 *)(param_2 + 0x10),param_3);
          func_0x0c130d20(1,0x2cb62978,0x2cb62860);
          func_0x0c130d20(1,0x2cb629b0,0x2cb62860,*param_3,param_3[1],param_3[2],param_3[3],
                          param_3[4],*(undefined4 *)(param_3 + 6),*(undefined4 *)(param_3 + 8));
          func_0x0c130d20(1,0x2cb62978,0x2cb62860);
          return uVar2;
        }
        func_0x0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62964);
      }
    }
  }
  return 0;
}


