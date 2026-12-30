// FUN_0c06ec7c @ 0xc06ec7c  (thumb)

undefined8 FUN_0c06ec7c(int param_1,int param_2)

{
  int iVar1;
  
  if (iRam200afb14 == 0) {
    iVar1 = 2;
    param_2 = param_2 + 0x8c;
    software_interrupt(0);
  }
  else {
    *(int *)(param_2 + 0x8c) = iRam200afb14;
    iVar1 = iRam200afb14;
    iRam200afb14 = *(int *)(param_1 + 0x8c);
  }
  return CONCAT44(param_2,iVar1);
}


