//  @ 0xc25bb58  (thumb)

void FUN_0c25bb58(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  
  func_0x0c06b0e8(6,0x2c6b1bb8,0x2c6bf31a,0x2c6b439a,param_2,param_1);
  uVar3 = func_0x0c2606ac(0xc);
  uVar1 = func_0x0c2606ac(1);
  uVar2 = func_0x0c2606ac(2);
  uVar5 = func_0x0c2606ac(3);
  if (param_1 == 6) {
    if (param_2 == 0) {
      func_0x0c266e8c();
      return;
    }
    uVar4 = 3;
  }
  else {
    if (param_1 != 7) {
      if (param_1 != 5) {
        return;
      }
      if (param_2 == 0) {
        if (*(char *)(param_3 + 8) != '\0') {
          FUN_0c25a608(param_3 + 0x10);
        }
        if (*(short *)(param_3 + 0x10) != 0) {
          func_0x0c266d44(*(short *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x54),
                          *(undefined1 *)(param_3 + 0x48),uStack_2c,*(undefined4 *)(param_3 + 0x50),
                          *(undefined4 *)(param_3 + 0x54),4);
          func_0x0c3e39a8(0x430006);
          return;
        }
        func_0x0c06b0e8(4,0x2c6b1be0,0x2c6bf31a,0x2c6b439a);
      }
      else {
        func_0x0c266104(0x10,0,uVar2,uStack_2c,uVar5,4);
      }
      func_0x0c3b466c(0xf0018,param_2,0);
      return;
    }
    if (param_2 == 0) {
      func_0x0c26700c();
      return;
    }
    uVar4 = 2;
  }
  func_0x0c266104(uVar4,uVar3,uVar2,uStack_2c,uVar5,uVar1);
  return;
}


