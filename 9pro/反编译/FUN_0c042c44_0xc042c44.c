// FUN_0c042c44 @ 0xc042c44  (thumb)

void FUN_0c042c44(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  
  if ((int)(uint)*(byte *)(param_1 * 0x100 + 0x20096698) < param_2) {
    iVar2 = 0;
    iVar1 = iRam20096690;
    while ((iVar1 != 0 && (iVar2 == 0))) {
      pcVar3 = *(code **)(iVar1 + 8);
      if (pcVar3 != (code *)0x0) {
        iVar2 = (*pcVar3)(iVar1,param_1,param_2,pcVar3,param_4);
      }
      iVar1 = *(int *)(iVar1 + 4);
    }
  }
  else {
    iVar1 = 0;
    piVar4 = (int *)iRam2009668c;
    while ((piVar4 != (int *)0x0 && (iVar1 == 0))) {
      if ((code *)piVar4[2] != (code *)0x0) {
        iVar1 = (*(code *)piVar4[2])(piVar4,param_1,param_2);
      }
      piVar4 = (int *)*piVar4;
    }
  }
  return;
}


