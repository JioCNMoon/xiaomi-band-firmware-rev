// FUN_0c6f4478 @ 0xc6f4478  (thumb)

void FUN_0c6f4478(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if ((puVar1 != (undefined4 *)0x0) && (iRam20109af8 != 0)) {
    (**(code **)(iRam20109af8 + 0x60))
              (iRam20109af8,*(code **)(iRam20109af8 + 0x60),*puVar1,puVar1[1],puVar1[2],0);
    return;
  }
  return;
}


