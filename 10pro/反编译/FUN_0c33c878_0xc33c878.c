// FUN_0c33c878 @ 0xc33c878  (thumb)

undefined4 FUN_0c33c878(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uStack_21;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_20 = 0;
  uStack_21 = 2;
  uStack_1c = 0;
  FUN_0c33d31c(param_1,0x70,1,&uStack_21);
  FUN_0c33d3c8(param_1,0x75,4,&uStack_20);
  uStack_21 = 6;
  FUN_0c33d31c(param_1,0x70,1,&uStack_21);
  FUN_0c33d3c8(param_1,0x75,2,&uStack_1c);
  uVar1 = uStack_1c >> 8;
  uStack_20 = uStack_20 & 0x3fffffff;
  uStack_1c = uStack_1c & 0xffff01ff;
  uVar2 = FUN_0c33d5a8(&uStack_20,uStack_21);
  FUN_0c130d20(6,0x2cb6723c,0x2cd06628,uVar2,(uVar1 << 0x1b) >> 0x1c);
  return 0;
}


