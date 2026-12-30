// FUN_0c32aa70 @ 0xc32aa70  (thumb)

void FUN_0c32aa70(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (param_1 == 0) {
    FUN_0c070790(param_3);
  }
  else {
    uVar2 = 0;
    if ((*(byte *)(param_3 + 0x11) & 1) == 0) {
      iVar3 = 0x82;
    }
    else {
      iVar3 = 2;
    }
    if (iVar3 == 0x82) {
      uVar5 = 0x40;
      uVar4 = 0x40;
    }
    else {
      uVar5 = 0xfa;
      uVar4 = 0x1f2;
    }
    for (; (uVar2 & 0xff) < (uint)*(byte *)(param_3 + 0x10); uVar2 = uVar2 + 1) {
      iVar1 = FUN_0c32a98c(param_3 + 0x18,iVar3);
      *(undefined2 *)(iVar1 + 0xc) = *(undefined2 *)(param_3 + (uVar2 & 0xff) * 2 + 6);
      *(undefined2 *)(param_3 + 0x20) = uVar4;
      *(undefined2 *)(param_3 + 0x22) = 1;
      *(undefined2 *)(param_3 + 0x24) = uVar5;
    }
    *(undefined2 *)(param_3 + 2) = 0;
    FUN_0c30ef08(uRam200d4e88,&UNK_0c399871,&UNK_0c38e351,param_3,1);
  }
  return;
}


