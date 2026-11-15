// right_btn @ 0xc33ced4  (FUN_0c3a2658)

void right_btn(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uStack_1c;
  byte bStack_1a;
  
  func_0x0c33cbf8();
  *(undefined4 *)(param_1 + 0x430) = 0x9c4;
  func_0x0c33d46c(param_1,5,8);
  func_0x0c33d2b8(param_1,0);
  uStack_1c._0_1_ = 0;
  func_0x0c130d20(6,0x2cb67124,0x2cd0654c,0,0);
  func_0x0c33d31c(param_1,0x79,1,&uStack_1c);
  func_0x0c33d46c(param_1,0xc,1,0);
  func_0x0c130d20(6,0x2cb67470,0x2cd06534,4);
  *(undefined1 *)(param_1 + 0x3f8) = 4;
  uStack_1c = (ushort)uStack_1c._1_1_ << 8;
  func_0x0c33d3c8(param_1,2,1,&uStack_1c);
  uVar1 = *(undefined1 *)(param_1 + 0x3f8);
  func_0x0c130d20(6,0x2cb67344,0x2cd064ec,uVar1);
  switch(uVar1) {
  case 1:
  case 5:
  case 6:
    func_0x0c33d46c(param_1,0xf,1);
    break;
  case 2:
    func_0x0c33d46c(param_1,0xf,2);
    break;
  default:
    func_0x0c130d20(3,0x2cb67360,0x2cd064ec,*(undefined1 *)(param_1 + 0x3f8));
    break;
  case 4:
    func_0x0c33d46c(param_1,0xf,4);
  }
  func_0x0c141fe0(1,param_1 + 0x78);
  cVar2 = -0x38;
  do {
    uStack_1c = uStack_1c & 0xff00;
    func_0x0c33d3c8(param_1,0xe,1,&uStack_1c);
    if ((int)((uint)(byte)uStack_1c << 0x1f) < 0) break;
    func_0x0c135d0c(2000);
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  uStack_1c = 0;
  bStack_1a = 0;
  func_0x0c33d3c8(param_1,0xda,3,&uStack_1c);
  uVar3 = (uint)bStack_1a;
  uVar5 = (uint)uStack_1c._1_1_;
  uVar4 = uVar3 << 0x10 | uVar5 << 8 | (uint)(byte)uStack_1c;
  func_0x0c130d20(6,0x2cb674b4,0x2cd0663c,(uint)(byte)uStack_1c,uVar5,uVar3);
  if (uVar4 == 0) {
    uVar4 = 0x9c4;
  }
  else {
    uVar4 = 0x75300000 / uVar4;
  }
  *(uint *)(param_1 + 0x430) = uVar4;
  func_0x0c130d20(6,0x2cb674f8,0x2cd06658,uVar4,uVar5,uVar3);
  return;
}


