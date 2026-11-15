//  @ 0xc302f8a  (thumb)

undefined4 FUN_0c302f8a(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x104);
  FUN_0c3029d4();
  pbVar1 = (byte *)func_0x0c30771c(uVar3);
  iVar2 = func_0x0c307754(uVar3);
  if ((pbVar1 == (byte *)0x0) || (iVar2 == 0)) {
    uVar3 = 0xfffffff7;
  }
  else {
    if ((int)((uint)*pbVar1 << 0x1d) < 0) {
      if (*(int *)(*(int *)(iVar2 + 8) + 0xe8) != 0) {
        uVar3 = 0xffffffe2;
        goto LAB_0c302fb6;
      }
      if (param_4 < 8) {
        iVar2 = func_0x0c30bfe8(iVar2,(uint)*pbVar1 << 0x1d,param_3,param_4);
        FUN_0c302580();
        if (iVar2 != 0) {
          return 0;
        }
        goto LAB_0c302fbe;
      }
    }
    uVar3 = 0xffffffea;
  }
LAB_0c302fb6:
  FUN_0c2ff1ae(uVar3);
  FUN_0c302580();
LAB_0c302fbe:
  uVar3 = FUN_0c2ff1be();
  return uVar3;
}


