// FUN_0c03dfd8 @ 0xc03dfd8  (thumb)

undefined4 FUN_0c03dfd8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char cVar2;
  
  if ((param_1 != 0) && (param_4 = *(int *)(param_1 + 0x1c), param_4 != 0)) goto LAB_0c03dfec;
  uVar1 = 0xaa;
  while( true ) {
    FUN_0c064b8a(0x2c5d91ab,uVar1,0);
LAB_0c03dfec:
    cVar2 = *(char *)(param_4 + 6) + '\x01';
    *(char *)(param_4 + 6) = cVar2;
    if (cVar2 != '\0') break;
    uVar1 = 0xb0;
  }
  return 0;
}


