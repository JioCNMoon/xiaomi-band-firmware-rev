// FUN_0c96b5e0 @ 0xc96b5e0  (thumb)

void FUN_0c96b5e0(int param_1,int param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 != 0) {
    if ((((*(int *)(param_2 + 0x34) != 0) && (*(int *)(param_2 + 0x38) != 0)) && (param_3 != 0xff))
       && (param_4 < 7)) {
      uVar1 = *(undefined1 *)(*(int *)(param_2 + 0x38) + param_4);
      uVar2 = *(undefined2 *)(*(int *)(param_2 + 0x34) + param_4 * 2);
      uVar3 = param_3 * 0x1c + 0x110U & 0xffff;
      FUN_0c9712e4(uVar3,0,3,uVar1);
      FUN_0c96f4e4(param_3,uVar2);
      uVar4 = **(undefined4 **)**(undefined4 **)(param_1 + 0x70);
      iVar5 = (param_3 + 0xf6) * 2;
      FUN_0c970064(uVar4,uVar3,0,3,uVar1);
      FUN_0c970064(uVar4,iVar5,0,0xf,uVar2);
      FUN_0c96b58c(0x2ccedc00,param_3,param_4,uVar3,uVar1,iVar5,uVar2);
    }
    return;
  }
  return;
}


