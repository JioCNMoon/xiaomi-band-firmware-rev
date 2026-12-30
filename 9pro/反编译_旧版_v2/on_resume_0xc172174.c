// on_resume @ 0xc172174  (thumb)

int on_resume(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if (param_4 == -1) {
    uVar4 = 0xc9;
    uVar3 = func_0x0c14ec14();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    iVar1 = -1;
    if (iVar2 != 6) {
      if (iVar2 == 3) {
        if (*(short *)(param_3 + 6) == 0x12) {
          iVar1 = param_3 + 0x28;
        }
        else {
          iVar1 = 0;
        }
        if (iVar1 != 0) {
          iVar1 = 1;
        }
      }
      else {
        iVar1 = func_0x0c152500(param_1,iVar2,(int)uVar3,iVar2,uVar4);
      }
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


