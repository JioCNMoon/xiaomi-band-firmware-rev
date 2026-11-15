//  @ 0xc33fdcc  (thumb)

undefined4 FUN_0c33fdcc(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [2];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 auStack_33 [23];
  
  if (cRam200d54a8 == '\0') {
    return 0xffffffff;
  }
  auStack_38[0] = 0;
  uStack_36 = (undefined2)param_4;
  func_0x0c341310(auStack_38,&uStack_34);
  func_0x0c06b56e(0x200d54c4);
  if (param_3 == -1) {
    param_3 = 0;
  }
  if (param_1 != 0) {
    param_1 = *(int *)(param_1 + 4);
  }
  iVar1 = func_0x0c339340(param_2,param_3,param_4,0,param_1);
  if (iVar1 != 0) {
    uVar3 = (uint)*(ushort *)(iVar1 + 0x26);
    if ((((param_2 != 0) && (-1 < (int)(uVar3 << 0x1f))) && ((uVar3 << 0x1a) >> 0x1b != 0x1f)) &&
       (iVar2 = func_0x0c32416e(param_2,auStack_33,uVar3,1,&UNK_0c3a6d11), iVar2 == 0)) {
      *param_5 = *(undefined2 *)(iVar1 + 0x28);
      *(undefined1 *)(iVar1 + 0x54) = 1;
      uVar4 = 0;
      goto LAB_0c33fe58;
    }
    FUN_0c33f4d8(iVar1);
  }
  uVar4 = 0xffffffff;
LAB_0c33fe58:
  func_0x0c03cc28(0x200d54c4);
  return uVar4;
}


