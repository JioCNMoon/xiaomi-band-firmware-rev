//  @ 0xc0f1e4c  (thumb)

undefined4 FUN_0c0f1e4c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  fail_quit_timer_cb();
  uVar1 = func_0x0c3451e0(*(undefined4 *)(param_1 + 0x2c));
  func_0x0c06b0e8(6,0x2c647b9c,0x2c7439c5,0x2c649aa3,uVar1);
  uVar4 = *(undefined4 *)(param_1 + 0x2c);
  if (iRam200bad98 == 0) {
    uVar1 = 0x2c641b8f;
    func_0x0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c649863,0x2c641b8f);
  }
  else {
    uStack_28 = 0;
    uStack_24 = 0;
    iVar2 = func_0x0c06674e(uVar4,&uStack_28,6);
    if (iVar2 != 0) {
      iVar2 = FUN_0c0f1b90(uVar4,0);
      if (iVar2 == 0) {
LAB_0c0f1f04:
        *(undefined1 *)(param_1 + 9) = 0;
        return 0;
      }
      piVar3 = (int *)func_0x0c071170(0x18);
      if (piVar3 != (int *)0x0) {
        func_0x0c4349f0(piVar3 + 3,uVar4,6);
        piVar3[2] = 0;
        piVar3[5] = 0x200a15bc;
        iVar2 = (**(code **)(iRam200bad98 + 4))(piVar3 + 2,uVar4,0x200a15e0);
        *piVar3 = (int)piRam200a1604;
        piVar3[1] = 0x200a1604;
        piRam200a1604[1] = (int)piVar3;
        piRam200a1604 = piVar3;
        if (iVar2 == 0) goto LAB_0c0f1f04;
      }
    }
  }
  func_0x0c06b0e8(3,0x2c6409ff,0x2c7439c5,0x2c649aa3,uVar1);
  return 0xffffffff;
}


