// FUN_0c643c54 @ 0xc643c54  (thumb)

void FUN_0c643c54(int param_1,uint param_2,int param_3)

{
  char cVar1;
  undefined8 uVar2;
  uint uStack_18;
  int iStack_14;
  
  if (((param_3 == 0) && ((param_2 & 0xff) - 1 < 3)) && (*(code **)(param_1 + 0x90) != (code *)0x0))
  {
    cVar1 = (**(code **)(param_1 + 0x90))();
    if (cVar1 == '\0') {
      param_3 = 1;
    }
    else {
      param_3 = 2;
    }
  }
  uStack_18 = param_2;
  iStack_14 = param_3;
  uVar2 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x12,0,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_18,2);
  return;
}


