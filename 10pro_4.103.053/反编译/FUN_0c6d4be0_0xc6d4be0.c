// FUN_0c6d4be0 @ 0xc6d4be0  (thumb)

int * FUN_0c6d4be0(int param_1,undefined1 param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_2c;
  
  piVar1 = (int *)FUN_0ca58054(200);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_0c6d367c();
    *(undefined2 *)(piVar1 + 0x2f) = 0xffff;
    *piVar1 = iVar2;
    piVar1[1] = param_1;
    *(undefined1 *)(piVar1 + 0x30) = param_2;
    *(undefined1 *)((int)piVar1 + 0xc1) = param_4;
    func_0x0c5975c0(param_1,0);
    func_0x0c595bc8(param_1,0);
    func_0x0c596568(param_1,0);
    func_0x0c595d88(param_1,0);
    func_0x0c5964b8(param_1,0x10);
    if (param_3 != 0) {
      func_0x0c596f60(param_1,0);
    }
    iVar2 = piVar1[1];
    uVar3 = FUN_0c909348(0x20119f8c);
    iVar2 = FUN_0c6d4210(iVar2,uVar3,0xff,0x28);
    piVar1[2] = iVar2;
    func_0x0c596670(iVar2,0x30);
    iVar2 = piVar1[1];
    uVar3 = FUN_0c909348(0x20119f74);
    iVar2 = FUN_0c6d4210(iVar2,uVar3,0x99,0x62);
    piVar1[3] = iVar2;
    func_0x0c596670(iVar2,0x2a);
    iVar2 = func_0x0c597170(piVar1[1]);
    piVar1[4] = iVar2;
    func_0x0c5964c0(iVar2,0x144);
    func_0x0c595b38(piVar1[4],2,0);
    func_0x0c5966a0(piVar1[4],0xffffff,0);
    iVar2 = piVar1[4];
    uVar3 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(iVar2,uVar3,0);
    func_0x0c597290(piVar1[4],2,0,0x28);
    func_0x0c596cf0(piVar1[4],1);
    iVar2 = func_0x0c5966b8(piVar1[1]);
    func_0x0c597410(iVar2,0x10e);
    func_0x0c596948(0,0x43b40000,iVar2);
    func_0x0c5969e0(iVar2,0,100);
    func_0x0c5971e8(iVar2,0);
    func_0x0c596248(iVar2,0x90);
    func_0x0c597290(iVar2,2,0,0xbc);
    func_0x0c597018(iVar2,0,0x30000);
    func_0x0c596888(iVar2,10,0);
    func_0x0c596888(iVar2,10,0x20000);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xf0000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0xffa9);
    func_0x0c596068(iVar2,uStack_2c,0x20000);
    func_0x0c596068(iVar2,0xffffff,0);
    func_0x0c597468(iVar2,0x19,0);
    func_0x0c5964b8(iVar2,2);
    piVar1[5] = iVar2;
    uVar3 = *(undefined4 *)(*piVar1 + 0xc);
    iVar2 = func_0x0c5965a8(piVar1[1]);
    func_0x0c5963e8(iVar2,0x2cc57300);
    func_0x0c597290(iVar2,2,0,0xdc);
    func_0x0c596cf0(iVar2,2);
    func_0x0c595e50(iVar2,0xc6d3e71,7,piVar1);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    piVar1[6] = iVar2;
    uVar3 = *(undefined4 *)(*piVar1 + 0x14);
    iVar2 = func_0x0c5965a8(piVar1[1]);
    func_0x0c5963e8(iVar2,0x2cc6e4a4);
    func_0x0c597290(iVar2,1,0xb,0xe4);
    func_0x0c596cf0(iVar2,2);
    func_0x0c595e50(iVar2,0xc6d3e71,7,piVar1);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    piVar1[7] = iVar2;
    uVar3 = *(undefined4 *)(*piVar1 + 0x10);
    iVar2 = func_0x0c5965a8(piVar1[1]);
    func_0x0c5963e8(iVar2,0x2cc6e4d4);
    func_0x0c597290(iVar2,3,0xfffffff6,0xe4);
    func_0x0c596cf0(iVar2,2);
    func_0x0c595e50(iVar2,0xc6d3e71,7,piVar1);
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    piVar1[8] = iVar2;
    iVar2 = func_0x0c5965a8(piVar1[1]);
    func_0x0c5963e8(iVar2,0x2cc573c0);
    func_0x0c597290(iVar2,5,0,0xffffffe2);
    func_0x0c596cf0(iVar2,2);
    func_0x0c595e50(iVar2,0xc6d3ce9,7,piVar1);
    piVar1[9] = iVar2;
    iVar2 = func_0x0c5965a8(piVar1[1]);
    func_0x0c5963e8(iVar2,0x2cc6e504);
    func_0x0c597290(iVar2,6,0xffffffe1,0xffffffe2);
    func_0x0c596cf0(iVar2,2);
    func_0x0c595e50(iVar2,0xc6d3e5d,7,piVar1);
    piVar1[10] = iVar2;
    func_0x0c596cf0(iVar2,1);
    uStack_34 = uStack_34 & 0xff000000;
    iVar2 = FUN_0c6d4800(piVar1[1],uStack_34);
    piVar1[0xb] = iVar2;
    iVar2 = FUN_0c6d4794();
    uVar3 = func_0x0c5965a8();
    func_0x0c5963e8(uVar3,0x2cc4cdd0);
    func_0x0c597290(uVar3,2,0,0);
    uVar4 = func_0x0c597170(iVar2);
    func_0x0c595c20(uVar4,0x2ccef414);
    func_0x0c596ca0(uVar4,0);
    func_0x0c5964c0(uVar4,0x130);
    func_0x0c596ac8(uVar4,uVar3,0xe,0,0x18);
    uVar3 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar4,uVar3,0);
    func_0x0c595b38(uVar4,2,0);
    iVar6 = piVar1[0xb];
    uVar3 = FUN_0ca41974(0x2cc6e3ac);
    iVar6 = FUN_0c6d3eb0(iVar6,uVar3,0xc6d4299,piVar1);
    if (((piVar1[0xb] != 0) && (iVar2 != 0)) && (iVar6 != 0)) {
      FUN_0c6d3fc0(piVar1[0xb],iVar2,iVar6);
    }
    uStack_38 = uStack_38 & 0xff000000;
    iVar2 = FUN_0c6d4800(piVar1[1],uStack_38);
    piVar1[0xc] = iVar2;
    iVar2 = FUN_0c6d4794();
    uVar3 = func_0x0c5965a8();
    func_0x0c5963e8(uVar3,0x2cc49884);
    func_0x0c597290(uVar3,2,0,0x34);
    uVar4 = FUN_0ca41974(0x2cc6e330);
    uVar5 = func_0x0c597170(iVar2);
    func_0x0c596ca0(uVar5,0);
    func_0x0c5964c0(uVar5,0x148);
    func_0x0c595c20(uVar5,uVar4);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar5,uVar4,0);
    func_0x0c5966a0(uVar5,0xffffff,0);
    func_0x0c595b38(uVar5,2,0);
    func_0x0c596ac8(uVar5,uVar3,0xe,0,0x18);
    uVar3 = FUN_0ca41974(0x2cc6e344);
    uVar4 = func_0x0c597170(iVar2);
    func_0x0c596ca0(uVar4,0);
    func_0x0c5964c0(uVar4,0x148);
    func_0x0c595c20(uVar4,uVar3);
    uVar3 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(uVar4,uVar3,0);
    func_0x0c5966a0(uVar4,0x999999,0);
    func_0x0c595b38(uVar4,2,0);
    func_0x0c596ac8(uVar4,uVar5,0xe,0,8);
    iVar6 = piVar1[0xc];
    uVar3 = FUN_0ca41974(0x2cc6e374);
    iVar6 = FUN_0c6d3eb0(iVar6,uVar3,0xc6d3d15,piVar1);
    if (((piVar1[0xc] != 0) && (iVar2 != 0)) && (iVar6 != 0)) {
      FUN_0c6d3fc0(piVar1[0xc],iVar2,iVar6);
    }
    iVar2 = *piVar1;
    (**(code **)(iVar2 + 0x48))(iVar2,0xc6d4879,piVar1[1],piVar1);
    (**(code **)(iVar2 + 0x58))(iVar2,0xc6d4611,piVar1[9],piVar1);
    (**(code **)(iVar2 + 0x4c))(iVar2,0xc6d465d,piVar1[2],piVar1);
    (**(code **)(iVar2 + 0x50))(iVar2,0xc6d4a71,piVar1[3],piVar1);
    (**(code **)(iVar2 + 0x54))(iVar2,0xc6d44fd,piVar1[5],piVar1);
    (**(code **)(iVar2 + 0x60))(iVar2,0xc6d3f61,piVar1[1],piVar1);
    (**(code **)(iVar2 + 0x78))(iVar2,0xc6d45ad,piVar1[10],piVar1);
    (**(code **)(iVar2 + 0x7c))(iVar2,0xc6d3f75,piVar1[10],piVar1);
    (**(code **)(iVar2 + 0x80))(iVar2,0xc6d444d,piVar1[1],piVar1);
    (**(code **)(iVar2 + 0x84))(iVar2,0xc6d4191,piVar1[1],piVar1);
    (**(code **)(iVar2 + 0x88))(iVar2,0xc6d49f9,piVar1[1],piVar1);
    return piVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc6e488,0x2cc6dd74,0x2cdd2844);
  return (int *)0x0;
}


