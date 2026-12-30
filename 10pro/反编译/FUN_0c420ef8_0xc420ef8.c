// FUN_0c420ef8 @ 0xc420ef8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c420ef8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_28;
  
  FUN_0c130d20(4,_FUN_0c4210a4,0x2cb91c34,0x2cd1d560);
  if (param_2 != 0) {
    iRam2010e9ac = param_2;
    uVar1 = reminder_life_update_tray(param_2);
    func_0x0c4c8a30();
    uVar2 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c9188(uVar2,2,0,0x5e);
    func_0x0c4c8420(uVar2,0x130);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8830(uVar2,2,0);
    uVar3 = FUN_0c125c38(_FUN_0c4210b0);
    func_0x0c4c9490(uVar2,uVar3);
    uVar3 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar3,0x144,0x58);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
    FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
    FUN_0c9885b4(uVar3,0xffffff);
    uStack_28 = CONCAT13(uStack_28._3_1_,0x70000);
    uStack_28 = CONCAT22(uStack_28._2_2_,0xc160);
    FUN_0c988510(uVar3,uStack_28);
    uVar2 = FUN_0c125c38(0x2cb923c8);
    FUN_0c988688(uVar3,uVar2);
    func_0x0c4c8960(uVar3,2);
    func_0x0c4c83f0(uVar3,&UNK_0c4e1109,7,uVar1);
    uVar2 = FUN_0c988474(uVar1);
    func_0x0c4c8628(uVar2,0x144,0x58);
    FUN_0c988510(uVar2,0x222222);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,4);
    FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
    uVar3 = FUN_0c125c38(_FUN_0c4210bc);
    FUN_0c988688(uVar2,uVar3);
    FUN_0c9885b4(uVar2,0xffffff);
    func_0x0c4c8960(uVar2,2);
    func_0x0c4c83f0(uVar2,&UNK_0c4e10cd,7,0);
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8628(uVar1,1,0x1e);
    func_0x0c4c9490(uVar1,0x2cb31d9c);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cb92380,0x2cb91c34,0x2cd1d560);
  return;
}


