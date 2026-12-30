// FUN_0c074a5c @ 0xc074a5c  (thumb)

undefined4
FUN_0c074a5c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  uStack_1c = *(undefined4 *)(param_2 + 0x1c);
  FUN_0c076d6a();
  piVar1 = (int *)FUN_0c0735ec(&uStack_1c,0x200b7930);
  (**(code **)(*piVar1 + 0x30))(piVar1,0x2c5e6724,0x2c5e6744,param_3);
  piVar1 = (int *)FUN_0c0735ec(&uStack_1c,0x200b7944);
  uVar2 = (**(code **)(*piVar1 + 0xc))();
  *param_4 = uVar2;
  uVar2 = (**(code **)(*piVar1 + 0x10))(piVar1);
  *param_5 = uVar2;
  (**(code **)(*piVar1 + 0x14))(param_1,piVar1);
  FUN_0c06f082(&uStack_1c);
  return param_1;
}


