// FUN_0c4a6704 @ 0xc4a6704  (thumb)

void FUN_0c4a6704(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000144;
  int in_stack_00000268;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  
  uStack_18 = param_1 & 0xffffff;
  uStack_14 = 0;
  uStack_10 = param_3;
  switch(param_1) {
  case 0:
    break;
  case 1:
    uVar7 = 0x197;
    uVar6 = 0x155;
    goto LAB_0c4a672c;
  case 2:
    uVar7 = 0x198;
    uVar6 = 0x156;
    goto LAB_0c4a672c;
  case 3:
    uVar7 = 0x199;
    uVar6 = 0x157;
    goto LAB_0c4a672c;
  default:
    func_0x0c434630(0x11,0x2c7a98bb);
    uVar4 = 0x476;
    uVar5 = 0x2c6797c4;
    uVar2 = 0x2c7a992a;
    goto LAB_0c4a6768;
  }
code_r0x0c4a676c:
  uVar7 = 0x196;
  uVar6 = 0x154;
LAB_0c4a672c:
  iVar1 = FUN_0c4a65d0(param_2,&uStack_14,(int)&uStack_14 + 2,(int)&uStack_18 + 3);
  if (iVar1 == 0) goto LAB_0c4a6780;
  func_0x0c434630(0x10,0x2c7a98d6);
  uVar4 = 0x4cf;
  uVar5 = 0x2c7a98f6;
  uVar2 = 0x2c7a993f;
LAB_0c4a6768:
  param_2 = FUN_0c064b8a(uVar2,uVar4,uVar5);
  goto code_r0x0c4a676c;
LAB_0c4a6780:
  func_0x0c434ca0(uVar6 | 0x2000,uStack_14 & 0xffff);
  func_0x0c434ca0(uVar7 | 0x2000,uStack_14._2_2_);
  uStack_18 = uStack_18 >> 0x18;
  uStack_14 = uVar6;
  uStack_10 = uVar7;
  if (uStack_18 == 2) {
    func_0x0c434750(uVar6 | 0x2000,(int)&uStack_14 + 2);
    uVar3 = uStack_14._2_2_ & 0x3fff | 0x8000;
  }
  else {
    if (uStack_18 != 4) {
      if (uStack_18 != 1) {
        func_0x0c434630(0x10,0x2c7a98a0);
        uVar2 = 0xc4a64cd;
        FUN_0c064b8a(0x2c7a9957,0x48c,0x2c6797c4);
        uStack_24 = in_stack_00000144 & 0xffff;
        uStack_20 = uVar7;
        uStack_1c = uVar2;
        func_0x0c434750(0x2527,(int)&uStack_24 + 2);
        if (in_stack_00000268 == 0) {
          uVar3 = uStack_24._2_2_ | 0x1500;
        }
        else {
          uVar3 = uStack_24._2_2_ & 0xeaff;
        }
        uStack_24 = CONCAT22(uVar3,(undefined2)uStack_24);
        func_0x0c434ca0(0x2527);
        return;
      }
      func_0x0c434750(uVar6 | 0x2000,(int)&uStack_14 + 2);
      uStack_14 = uStack_14 & 0x3fffffff | 0x80000000;
      func_0x0c434ca0(uVar6 | 0x2000);
      func_0x0c434750(uVar7 | 0x2000,(int)&uStack_14 + 2);
      uVar3 = uStack_14._2_2_ | 0x4000;
      goto LAB_0c4a6450;
    }
    func_0x0c434750(uVar6 | 0x2000,(int)&uStack_14 + 2);
    uVar3 = uStack_14._2_2_ & 0x3fff | 0x4000;
  }
  uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
  func_0x0c434ca0(uVar6 | 0x2000);
  func_0x0c434750(uVar7 | 0x2000,(int)&uStack_14 + 2);
  uVar3 = uStack_14._2_2_ & 0xbfff;
LAB_0c4a6450:
  uStack_14 = CONCAT22(uVar3,(undefined2)uStack_14);
  func_0x0c434ca0(uVar7 | 0x2000);
  return;
}


