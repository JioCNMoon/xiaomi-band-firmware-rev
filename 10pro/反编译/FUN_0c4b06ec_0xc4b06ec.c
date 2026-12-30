// FUN_0c4b06ec @ 0xc4b06ec  (thumb)

void FUN_0c4b06ec(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r5 = param_1;
  func_0x0c4c8960();
  func_0x0c4c91b0(*unaff_r5,1);
  uVar1 = defineProperties(*unaff_r5,0x200d3f68);
  func_0x0c4c8980(unaff_r7 + 1,0,0x24);
  unaff_r7[5] = &UNK_0c5716e9;
  *unaff_r7 = &UNK_0c57110d;
  uVar2 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar1,uVar2,0x90000);
  uVar2 = FUN_0c125c38(0x2cbaee68);
  FUN_0c40a130(uVar1,5,0,uVar2);
  return;
}


