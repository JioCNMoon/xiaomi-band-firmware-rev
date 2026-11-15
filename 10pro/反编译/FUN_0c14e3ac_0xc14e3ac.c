// FUN_0c14e3ac @ 0xc14e3ac  (FUN_0c3a2658)

void FUN_0c14e3ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  int unaff_r5;
  
  piVar2 = (int *)func_0x0c151908(param_2,0x200f716c,param_3,param_2,param_4);
  *(int **)(param_1 + 0x24) = piVar2;
  uVar3 = (**(code **)(*piVar2 + 0x18))();
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(*(int **)(param_1 + 0x24));
  puVar4 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x35) = uVar1;
  if ((int)puVar4 < 9) {
    return;
  }
  func_0x0c151f2c(0x2cb2cb8c);
  *(char *)(unaff_r5 + 5) = (char)param_1;
  (**(code **)(iRam0000000f + 0x18))
            (0xf,extraout_r1,*puVar4,*(code **)(iRam0000000f + 0x18),param_1);
  piRam00000033 = (int *)func_0x0c151908(extraout_r1,0x200f716c);
  uRam0000003b = (**(code **)(*piRam00000033 + 0x1c))();
  return;
}


