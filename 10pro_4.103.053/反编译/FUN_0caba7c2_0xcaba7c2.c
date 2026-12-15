// FUN_0caba7c2 @ 0xcaba7c2  (thumb)

void FUN_0caba7c2(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar4 = param_1 + param_2 * 0x74;
    func_0x0cbbb510(iVar4,0,0x74,param_4,param_4);
    *(int *)(iVar4 + 0x70) = param_1;
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x50) = 1;
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0xc4) = 2;
    }
    iVar3 = param_2 * 0x74 + param_1;
    if (*(int *)(iVar3 + 0x34) != 0) {
      FUN_0c1e7398();
      *(undefined4 *)(iVar3 + 0x34) = 0;
    }
    iVar3 = param_1 + param_2 * 0x74;
    uVar5 = *(undefined4 *)(iVar3 + 0x70);
    uVar1 = *(undefined1 *)(iVar3 + 0x50);
    func_0x0cbbb510(iVar4,0);
    iVar4 = param_2 * 0x74 + 100 + param_1;
    *(undefined4 *)(iVar3 + 0x70) = uVar5;
    *(undefined1 *)(iVar3 + 0x50) = uVar1;
    *(undefined4 *)(param_1 + param_2 * 0x74) = 0xffffffff;
    *(undefined4 *)(iVar3 + 4) = 0xffffffff;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    uVar2 = FUN_0caaf2b4(0x2cd0bc7c);
    if (3 < uVar2) {
      uVar5 = 0x2cd0bcc8;
FUN_0c1e805c:
      FUN_0ca4ef74(6,uVar5);
      return;
    }
  }
  else {
    iVar4 = FUN_0caaf2b4(0x2cd0bc7c);
    if (iVar4 != 0) {
      uVar5 = 0x2cd0bcfc;
      goto FUN_0c1e805c;
    }
  }
  return;
}


