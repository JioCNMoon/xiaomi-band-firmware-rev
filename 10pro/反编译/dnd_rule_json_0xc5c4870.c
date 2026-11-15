// dnd_rule_json @ 0xc5c4870  (FUN_0c3a2658)

void dnd_rule_json(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint auStack_20 [3];
  
  iVar2 = (**(code **)(iRam200eb658 + 8))(0x3c);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cb92d94,0x2cb92d88,0x2cd40918);
    return;
  }
  uVar3 = *param_1;
  func_0x0c130d20(6,0x2cbf1088,0x2cb92d88,0x2cd40850,uVar3);
  uVar4 = func_0x0c9da774(0x3c,0,0);
  func_0x0c9dabbc((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3);
  func_0x0c130d20(4,0x2cbf10c4,0x2cb92d88,0x2cd40918,*param_1);
  func_0x0c4c9520(0x201203a8,0,0x58);
  uVar4 = func_0x0c9da774(0x3c,0,0);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  func_0x0c9da790(0x201203a8,uVar3,(int)uVar4,uVar3);
  func_0x0c9da7a0(0x201203a8,*param_1);
  func_0x0c9da7d0(0x201203a8,param_1[6]);
  func_0x0c3fed68(auStack_20,10);
  iRam20120374 = iVar2;
  iRam20120378 = iVar2;
  iRam2012037c = iVar2;
  iRam20120380 = iVar2;
  iRam20120384 = iVar2;
  iRam20120388 = iVar2;
  if ((auStack_20[0] & 0xff) == 1) {
    bVar1 = *(byte *)((int)param_1 + 0x4e);
    if (bVar1 < 0xd) {
      if (bVar1 == 0xc) {
        uVar3 = 0x2cbf0a50;
      }
      else {
        uVar3 = 0x2cbf0a68;
        if (bVar1 == 0) {
          uVar3 = func_0x0c125c38(0x2cbf0a68);
          func_0x0c12a8bc(0x20120374,0x18,uVar3,*(byte *)((int)param_1 + 0x4e) + 0xc,
                          *(undefined1 *)((int)param_1 + 0x4f));
          goto LAB_0c5c493c;
        }
      }
      uVar3 = func_0x0c125c38(uVar3);
      func_0x0c12a8bc(0x20120374,0x18,uVar3,*(undefined1 *)((int)param_1 + 0x4e),
                      *(undefined1 *)((int)param_1 + 0x4f));
    }
    else {
      uVar3 = func_0x0c125c38(0x2cbf0a50);
      func_0x0c12a8bc(0x20120374,0x18,uVar3,*(byte *)((int)param_1 + 0x4e) - 0xc,
                      *(undefined1 *)((int)param_1 + 0x4f));
    }
  }
  else {
    iVar2 = func_0x0c3fb834();
    if (iVar2 == 0) {
      func_0x0c12a8bc(0x20120374,0x18,0x2cbe5ea4,*(undefined1 *)((int)param_1 + 0x4e),
                      *(undefined1 *)((int)param_1 + 0x4f));
    }
    else {
      func_0x0c12a8bc(0x20120374,0x18,0x2cbe5ea4,*(undefined1 *)((int)param_1 + 0x4f),
                      *(undefined1 *)((int)param_1 + 0x4e));
    }
  }
LAB_0c5c493c:
  func_0x0c9da7c0(0x201203a8,0x20120374);
  uVar3 = func_0x0c125c38(0x2cbf10e0);
  func_0x0c9da7b0(0x201203a8,uVar3);
  func_0x0c9da7f0(0x201203a8,0x2cbf10fc);
  auStack_20[0] = CONCAT13(auStack_20[0]._3_1_,0x999999);
  func_0x0c9da840(0x201203a8,auStack_20[0]);
  func_0x0c9da810(0x201203a8,0);
  func_0x0c9da858(0x201203a8,param_1);
  func_0x0c9da878(0x201203a8,&UNK_0c6846c5);
  func_0x0c9da888(0x201203a8,&UNK_0c683d75);
  func_0x0c9da7e0(0x201203a8,0x2cbf1124);
  func_0x0c9da820(0x201203a8,1);
  func_0x0c9da898(0x201203a8);
  return;
}


