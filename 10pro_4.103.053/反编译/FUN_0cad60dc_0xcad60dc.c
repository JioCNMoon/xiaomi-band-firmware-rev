// FUN_0cad60dc @ 0xcad60dc  (thumb)

void FUN_0cad60dc(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || (param_3 < 4)) {
    FUN_0c561638(4,0x2ce19a02,0x2ce19a8b,(int)cRam2ce47c6c,0x2ce19a02,param_2);
  }
  else {
    iVar3 = 0;
    piVar4 = (int *)(param_1 + 0x7c);
    do {
      piVar4 = piVar4 + 1;
      iVar2 = *(int *)(*piVar4 + 4);
      iVar3 = iVar3 + 1;
      if ((int)(uint)*(byte *)(param_1 + 0x20) < iVar2) {
        iVar1 = (iVar2 - (uint)*(byte *)(param_1 + 0x20)) + -1;
      }
      else {
        iVar1 = 0;
      }
      uVar5 = FUN_0caccba4(*piVar4,iVar1,iVar2 + -1);
      *param_2 = uVar5;
      param_2 = param_2 + 1;
    } while (param_3 != iVar3);
  }
  return;
}


