// FUN_0c30aeb8 @ 0xc30aeb8  (thumb)

int FUN_0c30aeb8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c30ad68();
    while (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x78) != 2) {
        return iVar1;
      }
      uVar3 = FUN_0c306f78(**(undefined1 **)(iVar1 + 0x80));
      if ((int)uVar3 == 0) {
        uVar2 = *(undefined4 *)(iVar1 + 0x1c);
      }
      else {
        uVar2 = 0;
      }
      iVar1 = FUN_0c30ae50(uVar2,(int)((ulonglong)uVar3 >> 0x20),param_2,1,0,0,param_3);
      param_2 = param_2 + 1;
    }
  }
  return 0;
}


