// FUN_0c090890 @ 0xc090890  (thumb)

undefined4 FUN_0c090890(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    FUN_0c138714(*(undefined4 *)(param_1 + 0x18),0x3c);
    FUN_0c138714(*(undefined4 *)(param_1 + 0x18),0x271f,param_2);
    uVar1 = 0;
  }
  return uVar1;
}


