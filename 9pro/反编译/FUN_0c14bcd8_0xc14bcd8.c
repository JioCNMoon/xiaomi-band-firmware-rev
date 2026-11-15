//  @ 0xc14bcd8  (thumb)

int FUN_0c14bcd8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    uVar3 = func_0x0c064b8a(0x2c65dea0,0x75f);
  }
  if (*(uint *)((int)uVar3 + 8) < (uint)(*(int *)((int)uVar3 + 4) + (int)((ulonglong)uVar3 >> 0x20))
     ) {
    iVar1 = 0;
  }
  else {
    iVar1 = func_0x0c071170(param_2);
    if (iVar1 != 0) {
      *param_1 = *param_1 + 1;
      iVar2 = func_0x0c06f768();
      param_1[1] = iVar2 + param_1[1];
    }
  }
  return iVar1;
}


