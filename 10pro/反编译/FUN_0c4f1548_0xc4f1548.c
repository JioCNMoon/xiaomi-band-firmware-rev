// FUN_0c4f1548 @ 0xc4f1548  (thumb)

undefined4 FUN_0c4f1548(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined3 uStack_14;
  
  uVar1 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar1,0x2cbbd328);
  uStack_14 = 0xffffff;
  switch(param_2) {
  case 0x16:
  case 0x17:
  case 0x21:
    uStack_14 = 0xe52c20;
  default:
    uVar2 = 0;
    goto LAB_0c4f159c;
  case 0x1c:
  case 0x1d:
  case 0x2f:
    uVar2 = 0x28;
    uStack_14 = 0xe52c20;
    goto LAB_0c4f159c;
  case 0x1e:
    uStack_14 = 0xe909;
    break;
  case 0x32:
    uStack_14 = 0xe52c20;
  }
  uVar2 = 0xc;
LAB_0c4f159c:
  func_0x0c4c85c8(uVar1,uStack_14,0);
  func_0x0c4c7d08(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,2,0,uVar2);
  return uVar1;
}


