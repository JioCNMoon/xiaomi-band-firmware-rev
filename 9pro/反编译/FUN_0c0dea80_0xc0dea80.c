// FUN_0c0dea80 @ 0xc0dea80  (thumb)

void FUN_0c0dea80(int *param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  
  if (*param_2 == 0) {
    uVar3 = param_4;
    iVar1 = FUN_0c0dea68();
    *param_2 = iVar1;
    func_0x0c4349f0(iVar1,param_3,0x11);
    pbVar2 = param_3 + 0x10;
    iVar1 = 0;
    do {
      param_3 = param_3 + 1;
      iVar1 = iVar1 + (uint)*param_3;
    } while (pbVar2 != param_3);
    if (0xff < iVar1 - 1U) {
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    func_0x0c4349f0(*param_2 + 0x11,param_4,iVar1);
    func_0x0c4349c0(*param_2 + iVar1 + 0x11,0,0x100 - iVar1,iVar1 + 0x11,uVar3);
    *(undefined4 *)(*param_2 + 0x114) = 0;
  }
  return;
}


