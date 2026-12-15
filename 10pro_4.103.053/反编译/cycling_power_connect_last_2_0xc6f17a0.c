// cycling_power_connect_last_2 @ 0xc6f17a0  (thumb)

int cycling_power_connect_last_2(void)

{
  int iVar1;
  
  if ((iRam20109ae8 != 0) && (*(undefined4 **)(iRam20109ae8 + 4) != (undefined4 *)0x0)) {
    iVar1 = (*(code *)**(undefined4 **)(iRam20109ae8 + 4))();
    return iVar1 + 2;
  }
  return 2;
}


