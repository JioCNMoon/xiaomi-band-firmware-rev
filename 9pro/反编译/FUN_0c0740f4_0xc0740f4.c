// FUN_0c0740f4 @ 0xc0740f4  (thumb)

undefined4 FUN_0c0740f4(undefined4 param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)(param_2 + 0x1c);
  FUN_0c076d6a();
  piVar2 = (int *)FUN_0c0735ec(&uStack_1c,0x200b7928);
  (**(code **)(*piVar2 + 0x20))(piVar2,0x2c5e6724,0x2c5e673e,param_3);
  piVar2 = (int *)FUN_0c0735ec(&uStack_1c,0x200b793c);
  uVar1 = (**(code **)(*piVar2 + 0x10))();
  *param_4 = uVar1;
  (**(code **)(*piVar2 + 0x14))(param_1,piVar2);
  FUN_0c06f082(&uStack_1c);
  return param_1;
}


