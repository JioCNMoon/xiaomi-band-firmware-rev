//  @ 0xc0ec744  (thumb)

void FUN_0c0ec744(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 *param_5,ushort param_6,ushort param_7)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uStack_28;
  ushort *puStack_24;
  
  uVar5 = (uint)param_7;
  if (*param_4 == 0x10) {
    iVar1 = func_0x0c4e1ccc();
    param_5 = param_5 + param_6;
    if (iVar1 == 0) {
      func_0x0c0f14ac(param_5,uVar5);
    }
    else {
      func_0x0c06b0e8(6,0x2c643037,0x2c7439c5,0x2c646001,uVar5);
      if ((uVar5 != 0) && (param_5 != (undefined1 *)0x0)) {
        iVar1 = func_0x0c071170(0x200);
        if (iVar1 != 0) goto LAB_0c0ec7b8;
        uVar4 = 0x2e3;
        while( true ) {
          func_0x0c064b8a(0x2c64304b,uVar4,0);
LAB_0c0ec7b8:
          puVar2 = (ushort *)func_0x0c071170(uVar5 + 2);
          if (puVar2 != (ushort *)0x0) break;
          uVar4 = 0x2e5;
        }
        *puVar2 = param_7;
        func_0x0c4349f0(puVar2 + 1,param_5,uVar5);
        uStack_28 = 4;
        puStack_24 = puVar2;
        iVar3 = func_0x0c3b5020(7,9,&uStack_28,8,iVar1,0x200);
        func_0x0c070790(puVar2);
        if (iVar3 != 0) {
          func_0x0c454e8c(iVar1,iVar3);
        }
        func_0x0c070790(iVar1);
      }
    }
    func_0x0c0f0790(param_2,param_3,0);
  }
  else if (*param_4 == 0x11) {
    uStack_28 = 0;
    puStack_24 = (ushort *)((uint)puStack_24 & 0xffff0000);
    func_0x0c06b0e8(6,0x2c643062,0x2c7439c5,0x2c64640e);
    func_0x0c0f0790(param_2,param_3,0,0);
    func_0x0c4349f0(&uStack_28,param_2,6);
    iVar1 = func_0x0c4e1ccc();
    func_0x0c06b0e8(6,0x2c64307f,0x2c7439c5,0x2c64640e,iVar1,*param_5);
    if (iVar1 == 0) {
      func_0x0c454f2c(&uStack_28);
      uVar4 = 0x200ba476;
    }
    else {
      uVar4 = 0x200ba470;
    }
    func_0x0c4349f0(uVar4,param_2,6);
  }
  return;
}


