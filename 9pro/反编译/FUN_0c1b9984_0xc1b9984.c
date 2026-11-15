//  @ 0xc1b9984  (thumb)

undefined4 FUN_0c1b9984(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar3 = func_0x0c18c7c4();
    uVar1 = func_0x0c06a0ec(iVar2,0x2c67c05a,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_2 + 8)
    ;
  }
  return uVar1;
}


