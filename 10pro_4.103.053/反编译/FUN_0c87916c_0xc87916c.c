// FUN_0c87916c @ 0xc87916c  (thumb)

void FUN_0c87916c(int param_1,int param_2,undefined4 param_3,uint param_4,byte param_5)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_4 < 0x11) {
    iVar1 = param_4 * 5;
    uVar2 = (undefined1)param_4;
  }
  else {
    uVar2 = 0x10;
    func_0x0c596c78(2,0x2ccc1538,0x213,0x2cdfa21c,0x2cbdb068,param_4,0x10);
    iVar1 = 0x50;
  }
  func_0x0c596958(param_2 + 0x19,param_3,iVar1);
  *(undefined1 *)(param_2 + 0x69) = uVar2;
  *(byte *)(param_2 + 0x6a) = *(byte *)(param_2 + 0x6a) & 0xf8 | param_5 & 7;
  if ((int)((uint)*(byte *)(param_1 + 0xcc) << 0x1f) < 0) {
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_38 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_50 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    iStack_4c = param_1;
    iStack_34 = param_1;
    func_0x0c596120(uRam20101458,&uStack_50);
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


