//  @ 0xc4529e4  (thumb)

undefined4 * FUN_0c4529e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_3c = 0x2312dead;
  puVar1 = (undefined4 *)func_0x0c071170(0x251);
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = puVar1 + 2;
    func_0x0c4349c0(puVar1,0,0x24c);
    iVar2 = func_0x0c064614(puVar6,4,0);
    if ((iVar2 != 4) && (iVar2 = func_0x0c064614(puVar6,4,2), iVar2 != 4)) {
      func_0x0c4349f0(puVar6,&uStack_3c,4);
    }
    puVar1[0x91] = 6;
    *puVar1 = param_1;
    func_0x0c4349f0(puVar1 + 0x92,param_2);
    iVar2 = func_0x0c2ff13c(2,0x80002,0);
    puVar1[1] = iVar2;
    if (-1 < iVar2) {
      uStack_28 = 0x44000002;
      uStack_24 = 0;
      iVar2 = func_0x0c2f046c(puVar1[1],&uStack_28,0x10);
      if (-1 < iVar2) {
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 200000;
        iVar2 = func_0x0c2f08d0(puVar1[1],1,10,&uStack_38,0x10);
        if (-1 < iVar2) {
          uVar4 = *puVar1;
          uVar5 = puVar1[1];
          uVar3 = func_0x0c434888(uVar4);
          iVar2 = func_0x0c2f08d0(uVar5,1,0x11,uVar4,uVar3);
          if (-1 < iVar2) {
            return puVar1;
          }
        }
      }
      func_0x0c2fdba4(puVar1[1]);
    }
    func_0x0c070790(puVar1);
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


