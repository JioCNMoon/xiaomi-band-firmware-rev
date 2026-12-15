// FUN_0c6f44a4 @ 0xc6f44a4  (thumb)

void FUN_0c6f44a4(int param_1)

{
  undefined4 *puVar1;
  
  if (((param_1 != 0) && (puVar1 = *(undefined4 **)(param_1 + 0xc), puVar1 != (undefined4 *)0x0)) &&
     (iRam20109af8 != 0)) {
    (**(code **)(iRam20109af8 + 0x40))
              (iRam20109af8,*(code **)(iRam20109af8 + 0x40),*puVar1,puVar1[1],puVar1[2]);
    return;
  }
  return;
}


