// FUN_0c083488 @ 0xc083488  (thumb)

undefined8 FUN_0c083488(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0xc) != '\b')) {
    uVar1 = 0;
    uVar2 = 0x7ff80000;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    uVar2 = *(undefined4 *)(param_1 + 0x24);
  }
  return CONCAT44(uVar2,uVar1);
}


