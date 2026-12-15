// FUN_0c903ce8 @ 0xc903ce8  (thumb)

void FUN_0c903ce8(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) && (param_4 != (undefined4 *)0x0)) {
    *(undefined **)(param_2 + 0x14) = &UNK_0c87229d;
    *(undefined4 **)(param_2 + 0x18) = param_3;
    *(undefined **)(param_2 + 0x20) = &UNK_0c872429;
    *(undefined4 **)(param_2 + 0x24) = param_4;
    if (param_5 != '\0') {
      FUN_0c870834(param_3);
      FUN_0c870834(param_4);
    }
    if (param_1 == 0) {
      uVar4 = 0x42;
      iVar2 = 0;
      iVar3 = 0;
      iVar1 = 0;
      iVar5 = 0;
    }
    else {
      iVar1 = func_0x0c596de8(param_1);
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar2 = *(int *)(param_1 + 0x20);
      if (iVar1 < 1) {
        uVar4 = 0x42;
        iVar5 = -iVar3;
        iVar1 = -iVar2;
      }
      else {
        iVar5 = -iVar3;
        uVar4 = (uint)(iVar1 << 8) / 0x150;
        iVar1 = -iVar2;
      }
    }
    param_3[2] = uVar4;
    param_3[9] = 0;
    param_3[10] = 0;
    *param_3 = 0;
    param_3[1] = 0xff;
    param_3[0xb] = 300;
    param_3[0xc] = 0;
    param_3[4] = iVar3;
    param_3[6] = iVar2;
    param_3[3] = 0x100;
    param_3[5] = 0;
    param_3[7] = 0;
    param_4[9] = iVar3;
    param_4[10] = iVar2;
    *param_4 = 0xff;
    param_4[1] = 0xff;
    param_4[2] = 0x100;
    param_4[3] = 0x100;
    param_4[5] = iVar5;
    param_4[7] = iVar1;
    param_4[0xb] = 300;
    param_4[4] = 0;
    param_4[6] = 0;
    param_4[0xc] = 0;
    FUN_0c870878(0x3f547ae1,0x3e4ccccd,0x41580000,0x3c23d70a,param_4);
    if (param_3 != (undefined4 *)0x0) {
      param_3[0x17] = 0x3f547ae1;
      param_3[0x18] = 0x3e4ccccd;
      param_3[0x19] = 0x41580000;
      param_3[0x1a] = 0x3c23d70a;
      *(undefined1 *)(param_3 + 0x16) = 1;
    }
    return;
  }
  return;
}


