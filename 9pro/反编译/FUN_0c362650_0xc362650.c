// FUN_0c362650 @ 0xc362650  (thumb)

undefined8 FUN_0c362650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c152346(param_3,param_4,uRam200d59d8,0x200d59d8,param_4);
  if ((piVar1 != (int *)0x0) && (piVar1[4] != 0)) {
    FUN_0c36259a();
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return 0x100000001;
}


