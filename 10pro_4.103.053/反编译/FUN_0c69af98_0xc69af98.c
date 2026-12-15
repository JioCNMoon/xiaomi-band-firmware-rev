// FUN_0c69af98 @ 0xc69af98  (thumb)

void FUN_0c69af98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_24;
  
  iStack_24 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 200) + 0x54))(param_2,&iStack_24);
  if (0 < iVar1) {
    if (iStack_24 != 0) {
      if (iVar1 < 4) {
        iVar2 = iVar1 * 0x1fc;
        iVar3 = iVar1;
      }
      else {
        iVar3 = 3;
        FUN_0ca4ef40(4,0,0x2cc64e70,0x2cc65e90,0x2cdcf144,param_3,iVar1,3);
        iVar2 = 0x5f4;
      }
      FUN_0ca4ef40(6,0,0x2cc64ebc,0x2cc65e90,0x2cdcf15c,param_3,iStack_24,
                   *(undefined4 *)(iStack_24 + 0x18),iVar3);
      param_1 = param_7 * 0x5f4 + param_1;
      iVar1 = param_1 + 0x4f0;
      func_0x0c595e30(iVar1,iStack_24,iVar2);
      func_0x0c596140(param_4,iVar1);
      func_0x0c596508(param_5,*(undefined4 *)(param_1 + 0x508));
      func_0x0c596508(param_6,iVar3);
      return;
    }
    FUN_0ca4ef40(4,0,0x2cc64e40,0x2cc65e90,0x2cdcf144,param_3,iVar1);
  }
  func_0x0c5966c8(param_5);
  return;
}


