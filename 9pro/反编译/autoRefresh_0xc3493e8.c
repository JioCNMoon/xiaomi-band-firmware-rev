// autoRefresh @ 0xc3493e8  (thumb)

undefined4 autoRefresh(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  uint uStack_28;
  int iStack_24;
  
  if (1 < param_2) {
    uVar1 = func_0x0c065b16(*param_3);
    uVar2 = func_0x0c065b16(param_3[1]);
    iVar3 = FUN_0c343640(uVar1);
    if (iVar3 != 0) {
      if (cRam200d5699 == '\0') {
        cRam200d5699 = '\x02';
        uRam200d569c = uVar2 & 0xffff;
        iRam200d56a4 = uRam200d569c * 0x3de;
        uRam200d56a0 = 0x3de;
        func_0x0c4349c0(0x200d5634,0,100);
        func_0x0c068300(0x200d5634,0x2c7034a3,iRam200d56a4);
        iVar4 = FUN_0c3413d0(7);
        if (iVar4 != 0) {
          func_0x0c06b0e8(7,0x2c70355d,iRam200d56a4);
        }
        uVar6 = *(undefined4 *)(iVar3 + 8);
        uVar5 = func_0x0c434888(0x200d5634);
        func_0x0c3399c8(uVar6,0x200d5634,uVar5,0);
        func_0x0c03b094(0,&uStack_28);
        bVar7 = 0xfffffffd < uStack_28;
        uStack_28 = uStack_28 + 2;
        iStack_24 = iStack_24 + (uint)bVar7;
        iVar4 = func_0x0c03d81e(0x200d5628,&uStack_28);
        if (-1 < iVar4) {
          uVar5 = func_0x0c071170(uRam200d56a0);
          func_0x0c4349c0(uVar5,0xa5,uRam200d56a0);
          uVar8 = FUN_0c34923c();
          uRam200d56b0 = func_0x0c486a24((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000,0);
          func_0x0c3399c8(*(undefined4 *)(iVar3 + 8),uVar5,uRam200d56a0,&UNK_0c3c12dd);
          return 0;
        }
        FUN_0c3412c8();
      }
      else {
        iVar3 = FUN_0c3413d0(7);
        if (iVar3 != 0) {
          func_0x0c06b0e8(7,0x2c703532);
        }
      }
    }
  }
  return 0xffffffff;
}


